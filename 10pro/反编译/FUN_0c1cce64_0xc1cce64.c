// FUN_0c1cce64 @ 0xc1cce64  (thumb)

undefined8 FUN_0c1cce64(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    uVar4 = 0;
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
    if (*(char *)((int)unaff_r5 + 7) < '\0') {
      uVar4 = (uint)*(ushort *)((int)unaff_r5 + (param_3 + 8) * 2);
    }
    else {
      uVar4 = (uint)*(byte *)((int)unaff_r5 + param_3 + 0x10);
    }
  }
  if ((0xfffffff4 < unaff_r4) && (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
    return CONCAT44(*(undefined4 *)(unaff_r7 + 4),uVar4);
  }
  return CONCAT44(uVar2,uVar4);
}


