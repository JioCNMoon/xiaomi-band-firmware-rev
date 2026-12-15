// bes_nand_markbad @ 0xc6ca6f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bes_nand_markbad(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (*(char *)((int)_DAT_0c6ca780 + 0x35) != '\0') {
    iVar6 = _DAT_0c6ca780[3];
    iVar7 = *_DAT_0c6ca780;
    if (iVar6 != 0) goto LAB_0c6ca708;
  }
  iVar6 = (**(code **)(*(int *)(_DAT_0c6ca784 + 4) + 0x68))(1);
  if (iVar6 == 0) {
    return 0;
  }
  piVar5 = *(int **)(iVar6 + 0x44);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (*(short *)(iVar6 + 0x14) != 0) {
    return 0;
  }
  iVar6 = piVar5[2];
  iVar7 = *piVar5;
  if (iVar6 == 0) {
    return 0;
  }
LAB_0c6ca708:
  if ((iVar7 == 0) || (iVar1 = func_0x0c6cf5b0(iVar6), iVar1 == 0)) {
    return 0;
  }
  iVar2 = func_0x0c596478(iVar6);
  if ((iVar2 != 0) && (iVar3 = func_0x0c596660(iVar2 << 1), iVar3 != 0)) {
    uVar4 = func_0x0c6ca50c(iVar6,iVar3,iVar2);
    (**(code **)(iVar7 + 0x28))(iVar7,iVar3,uVar4);
    func_0x0c596b38(iVar3);
  }
  func_0x0c6cf500(iVar6);
  return iVar1;
}


