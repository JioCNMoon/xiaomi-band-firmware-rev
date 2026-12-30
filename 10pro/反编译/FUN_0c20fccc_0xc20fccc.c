// FUN_0c20fccc @ 0xc20fccc  (thumb)

undefined8 FUN_0c20fccc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ulonglong uVar5;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  iStack00000014 = unaff_r7 + 8;
  uStack00000010 = param_3;
  uStack00000018 = param_2;
  uVar5 = FUN_0c1bf0a8();
  iVar1 = (int)(uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if ((uVar5 < 0xfffffff500000000) || (iVar3 = *piVar2, *piVar2 = iVar3 + -1, 0 < iVar3 + -1)) {
    piVar2 = *(int **)(unaff_r7 + 8);
    uVar4 = *(uint *)(unaff_r7 + 0xc);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar1,piVar2,iVar1);
    piVar2 = *(int **)(unaff_r7 + 8);
    uVar4 = *(uint *)(unaff_r7 + 0xc);
    iVar1 = extraout_r1_00;
  }
  if (0xfffffff4 < uVar4) {
    iVar1 = *piVar2 + -1;
    *piVar2 = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
      iVar1 = extraout_r1;
    }
  }
  if (unaff_r6 != 0) {
    iVar3 = *(int *)(unaff_r6 + -0x10) + -1;
    *(int *)(unaff_r6 + -0x10) = iVar3;
    if (iVar3 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar1,unaff_r6 + -0x10,0xfffffff9);
    }
  }
  return 0x300000000;
}


