// FUN_0c1cd194 @ 0xc1cd194  (thumb)

undefined8 FUN_0c1cd194(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar2;
  
  *param_3 = param_2;
  if (in_ZR || in_NG != in_OV) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  if (unaff_r4 == unaff_r6) {
    return 0x300000000;
  }
  FUN_0c1b4970(*(int *)(unaff_r5 + 0x10),unaff_r7 + 8,
               *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x44) + 0x1b4));
  uVar2 = ActResBP();
  return uVar2;
}


