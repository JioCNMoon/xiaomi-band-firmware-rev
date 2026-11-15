/* runpos @ 0xc32460a */

void runpos(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x83,0xc324644);
  (*pcVar1)();
}

