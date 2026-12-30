// FUN_0c1bdd26 @ 0xc1bdd26  (thumb)

int * FUN_0c1bdd26(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar5;
  undefined4 uStack00000000;
  
  piVar4 = param_1;
  if (param_2 != 6) {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar5 = FUN_0c1bdc28();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    piVar4 = (int *)uVar5;
    if ((0xfffffff4 < param_2) && (iVar3 = *param_1, *param_1 = iVar3 + -1, iVar3 + -1 < 1)) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      FUN_0c1b81e0(uVar1,uVar2,param_1,param_2);
    }
  }
  return piVar4;
}


