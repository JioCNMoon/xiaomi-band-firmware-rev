// FUN_0c45202c @ 0xc45202c  (thumb)

void FUN_0c45202c(int param_1,byte *param_2,undefined1 *param_3)

{
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    *param_3 = *(undefined1 *)(unaff_r6 + (uint)*unaff_r4);
    in_ZR = param_2 == unaff_r4 + 1;
    param_3 = param_3 + 1;
    unaff_r4 = unaff_r4 + 1;
  }
  FUN_0c13665c(param_1 + unaff_r5,7,0x2c75c928);
  return;
}


