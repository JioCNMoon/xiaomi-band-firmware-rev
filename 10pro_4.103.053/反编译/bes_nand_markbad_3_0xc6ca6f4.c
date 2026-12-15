// bes_nand_markbad_3 @ 0xc6ca6f4  (thumb)

int bes_nand_markbad_3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  if ((cRam20108efd == '\0') || (iVar2 = iRam20108ed4, iVar7 = iRam20108ec8, iRam20108ed4 == 0)) {
    iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (iVar2 == 0) {
      return 0;
    }
    piVar6 = *(int **)(iVar2 + 0x44);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    if (*(short *)(iVar2 + 0x14) != 0) {
      return 0;
    }
    iVar2 = piVar6[2];
    iVar7 = *piVar6;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((iVar7 != 0) && (iVar1 = FUN_0c6cf5b0(iVar2), iVar1 != 0)) {
    iVar3 = func_0x0c596478(iVar2);
    if ((iVar3 != 0) && (iVar4 = func_0x0c596660(iVar3 << 1), iVar4 != 0)) {
      uVar5 = FUN_0c6ca50c(iVar2,iVar4,iVar3);
      (**(code **)(iVar7 + 0x28))(iVar7,iVar4,uVar5);
      func_0x0c596b38(iVar4);
    }
    FUN_0c6cf500(iVar2);
    return iVar1;
  }
  return 0;
}


