// FUN_0c1bdd14 @ 0xc1bdd14  (thumb)

int * FUN_0c1bdd14(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r7;
  int unaff_r8;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 uStack00000000;
  
  *param_3 = *param_3 + 1;
  uStack00000000 = 0;
  uVar7 = FUN_0c1c4db8();
  iVar3 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  piVar6 = piVar1;
  if (iVar3 != 6) {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar8 = FUN_0c1bdc28();
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    piVar6 = (int *)uVar8;
    if ((0xfffffff4ffffffff < uVar7) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      uVar2 = *(undefined4 *)(unaff_r8 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      FUN_0c1b81e0(uVar2,uVar4,piVar1,iVar3);
    }
  }
  return piVar6;
}


