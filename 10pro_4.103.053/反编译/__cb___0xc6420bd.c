// __cb__ @ 0xc6420bd  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9145f6) */
/* WARNING: Removing unreachable block (ram,0x0c914622) */
/* WARNING: Removing unreachable block (ram,0x0c91462c) */
/* WARNING: Removing unreachable block (ram,0x0c91460a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cb__(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_28 [4];
  
  uVar5 = _DAT_0c64217c;
  uVar4 = _DAT_0c642178;
  uVar3 = _DAT_0c642174;
  pcVar11 = (char *)(param_1 + 0x1c);
  iVar9 = 0x12;
  bVar2 = false;
  pcVar10 = pcVar11;
  do {
    while (*pcVar10 != '\0') {
      if ((param_2 != (int *)0x0) && (param_1 = *param_2, param_1 != 0)) {
        iVar7 = 0;
        piVar8 = param_2;
        do {
          piVar1 = piVar8 + 1;
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 4;
          if (*piVar1 == iVar9) goto LAB_0c6420fe;
        } while (iVar7 != param_1);
      }
      func_0x0ca4ef40(4,0,uVar5,uVar4,uVar3,iVar9 + -0x12);
      if (pcVar10[0xc1] != '\0') {
        func_0x0ca2a488(pcVar10 + 0xc1);
      }
      iVar9 = iVar9 + 1;
      param_1 = func_0x0c596e18(pcVar10,0,0x141);
      bVar2 = true;
      pcVar10 = pcVar10 + 0x141;
      if (iVar9 == 0x16) goto LAB_0c642108;
    }
LAB_0c6420fe:
    iVar9 = iVar9 + 1;
    pcVar10 = pcVar10 + 0x141;
  } while (iVar9 != 0x16);
LAB_0c642108:
  iVar7 = _DAT_0c642170;
  iVar9 = _DAT_0c64216c;
  if (!bVar2) {
    return param_1;
  }
  if ((((_DAT_0c642170 != 0) && (_DAT_0c64216c != 0)) && (pcVar11 != (char *)0x0)) &&
     (iVar6 = func_0x0c9136f0(), iVar6 != 0)) {
    iVar6 = func_0x0c91398c(iVar7);
    if (iVar6 != 0) {
      func_0x0ca4584c(_DAT_0c914660);
      func_0x0c913f88(iVar7,iVar9,pcVar11,0x504,0);
      func_0x0ca458a8(_DAT_0c914660);
      func_0x0ca4584c(iVar6);
      iVar9 = func_0x0c33a100(auStack_28 + 4,iVar7,6);
      if (iVar9 == 0) {
        *(undefined1 *)(iVar6 + 0x1c) = 0;
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c914674,_DAT_0c914668,_DAT_0c914670,iVar9,iVar7,6);
      }
      func_0x0ca458a8(iVar6);
      return 0;
    }
    func_0x0ca4ef40(3,0,_DAT_0c91466c,_DAT_0c914668,_DAT_0c914664);
  }
  return 0;
}


