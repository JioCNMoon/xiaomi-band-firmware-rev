/* AUTHENTICATE @ 0xc7b8ea0 */

void AUTHENTICATE(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x83,0xc7b8ea8);
  (*pcVar1)();
}

