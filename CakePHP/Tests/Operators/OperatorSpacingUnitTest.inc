<?php

namespace CakePHP\Tests\Operators;

class OperatorSpacing
{
    public function test(): void
    {
        try {
            foo();
        } catch (FirstException|SecondException $exception) {
            bar();
        }

        try {
            foo();
        } catch (FirstException | SecondException $exception) {
            bar();
        }

        try {
            foo();
        } catch (FirstException&SecondException $exception) {
            bar();
        }

        try {
            foo();
        } catch (FirstException & SecondException $exception) {
            bar();
        }

        $a = 1|2;
        $b = 1 |2;
        $c = 1| 2;
        $d = 1 & 2;
        $e = 1&2;
        $f = 1 &2;
    }
}
