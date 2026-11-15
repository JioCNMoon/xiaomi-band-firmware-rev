/* scrollRight @ 0xc9cc7e6 */

void scrollRight(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x90,0xc9cc7e8);
  (*pcVar1)();
}

