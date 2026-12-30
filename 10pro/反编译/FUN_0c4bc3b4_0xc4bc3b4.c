// FUN_0c4bc3b4 @ 0xc4bc3b4  (thumb)

void FUN_0c4bc3b4(void)

{
  code *pcVar1;
  
  uRam0000000a = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc4bc3b8);
  (*pcVar1)();
}


