// FUN_0c100ca4 @ 0xc100ca4  (thumb)

void FUN_0c100ca4(void)

{
  code *pcVar1;
  
  software_bkpt(0x4d);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe3,0xc100ca8);
  (*pcVar1)();
}


