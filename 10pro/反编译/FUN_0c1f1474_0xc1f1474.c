// FUN_0c1f1474 @ 0xc1f1474  (thumb)

undefined4 FUN_0c1f1474(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((in_ZR == '\0') && (uVar4 = CONCAT44(param_2,param_1), param_2 != 0xffffffff)) {
    if ((0xfffffff4 < param_2) && (iVar3 = *param_1, *param_1 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_1,param_2);
    }
    uVar4 = ActResBP();
  }
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((0xfffffff4 < unaff_r9) && (iVar3 = *unaff_r10, *unaff_r10 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < unaff_r6) && (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
  }
  return (int)uVar4;
}


