// FUN_0c5412c4 @ 0xc5412c4  (thumb)

void FUN_0c5412c4(void)

{
  code *pcVar1;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(3,0x2cbcdd9c,0x2cb8629c,0x2cd350cc);
  func_0x0c4c8980(unaff_r7 + 6,0,0x20);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  FUN_0c131664();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc5412f2);
  (*pcVar1)();
}


