// FUN_0c4c53f8 @ 0xc4c53f8  (thumb)

void FUN_0c4c53f8(void)

{
  code *pcVar1;
  int unaff_r4;
  undefined4 in_cr15;
  
  if (unaff_r4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x68,0xc4c5400);
    (*pcVar1)();
  }
  coprocessor_storelong(4,in_cr15,0);
  FUN_0c4033fc(0x70);
  return;
}


