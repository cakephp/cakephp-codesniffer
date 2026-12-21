<?php

namespace CakePHP\Tests\Operators;

use PHP_CodeSniffer\Tests\Standards\AbstractSniffTestCase;

class OperatorSpacingUnitTest extends AbstractSniffTestCase
{
    /**
     * @inheritDoc
     */
    public function getErrorList()
    {
        return [
            17 => 2,
            29 => 2,
            33 => 2,
            34 => 1,
            35 => 1,
            37 => 2,
            38 => 1,
        ];
    }

    /**
     * @inheritDoc
     */
    public function getWarningList()
    {
        return [];
    }
}
