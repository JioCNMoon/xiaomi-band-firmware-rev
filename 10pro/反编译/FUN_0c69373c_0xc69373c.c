// FUN_0c69373c @ 0xc69373c  (thumb)

undefined4 FUN_0c69373c(int param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined1 unaff_r6;
  short unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    param_4 = param_4 + unaff_r7;
  }
  if (in_ZR != '\0') {
    *(short *)(param_1 + 0x4e) = param_4;
  }
  FUN_0c692d2c();
  iVar1 = FUN_0c693780(unaff_r4 + 0x1f8,(int)*(short *)(unaff_r4 + 0x4e),
                       (int)*(short *)(unaff_r4 + 0x50),(int)*(char *)(unaff_r4 + 0x52));
  if (iVar1 == -1) {
    uVar2 = 0xffffff23;
  }
  else {
    uVar2 = 0;
    *(short *)(unaff_r4 + 0x36) = unaff_r7;
    *(undefined1 *)(unaff_r4 + 0x38) = unaff_r6;
    *(undefined2 *)(unaff_r4 + 0x34) = unaff_r5;
  }
  return uVar2;
}


