// FUN_0ca58d7c @ 0xca58d7c  (thumb)

void FUN_0ca58d7c(void)

{
  code *pcVar1;
  int unaff_r4;
  
  FUN_0ca3dfe4(0x2ccfdef4,0x88d,0);
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xf4,0xca58d90);
  (*pcVar1)();
}


