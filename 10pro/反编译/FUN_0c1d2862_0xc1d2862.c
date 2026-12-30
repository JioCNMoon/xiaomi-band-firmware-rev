// FUN_0c1d2862 @ 0xc1d2862  (thumb)

undefined4 FUN_0c1d2862(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar4;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  uVar4 = FUN_0c1bdc28();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if ((0xfffffff4 < (uint)unaff_r7[1]) &&
     (iVar2 = *(int *)*unaff_r7 + -1, *(int *)*unaff_r7 = iVar2, iVar2 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if (iVar3 != 6) {
    if (((unaff_r10 != -7) || ((unaff_r9[1] & 0x7fffffffU) != 0)) &&
       ((iVar3 != -7 || ((*(uint *)((int)uVar4 + 4) & 0x7fffffff) != 0)))) {
      FUN_0c1d2620();
    }
    uVar1 = FUN_0c1beb58();
    return uVar1;
  }
  if ((0xfffffff4 < unaff_r11) && (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0;
}


