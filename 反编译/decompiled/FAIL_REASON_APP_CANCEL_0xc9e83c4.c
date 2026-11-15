/* FAIL_REASON_APP_CANCEL @ 0xc9e83c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FAIL_REASON_APP_CANCEL(void)

{
  code *pcVar1;
  
  func_0x0c60b8b8();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e83d0);
  (*pcVar1)();
}

