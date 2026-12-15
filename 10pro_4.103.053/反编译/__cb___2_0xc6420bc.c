// __cb___2 @ 0xc6420bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9145f6) */
/* WARNING: Removing unreachable block (ram,0x0c914622) */
/* WARNING: Removing unreachable block (ram,0x0c91462c) */
/* WARNING: Removing unreachable block (ram,0x0c91460a) */

int __cb___2(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = (char *)(param_1 + 0x1c);
  iVar5 = 0x12;
  bVar2 = false;
  pcVar6 = pcVar7;
  do {
    while (*pcVar6 != '\0') {
      if ((param_2 != (int *)0x0) && (param_1 = *param_2, param_1 != 0)) {
        iVar3 = 0;
        piVar4 = param_2;
        do {
          piVar1 = piVar4 + 1;
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 4;
          if (*piVar1 == iVar5) goto LAB_0c6420fe;
        } while (iVar3 != param_1);
      }
      FUN_0ca4ef40(4,0,0x2cc52668,0x2cc5265c,0x2cdc97f8,iVar5 + -0x12);
      if (pcVar6[0xc1] != '\0') {
        FUN_0ca2a488(pcVar6 + 0xc1);
      }
      iVar5 = iVar5 + 1;
      param_1 = func_0x0c596e18(pcVar6,0,0x141);
      bVar2 = true;
      pcVar6 = pcVar6 + 0x141;
      if (iVar5 == 0x16) goto LAB_0c642108;
    }
LAB_0c6420fe:
    iVar5 = iVar5 + 1;
    pcVar6 = pcVar6 + 0x141;
  } while (iVar5 != 0x16);
LAB_0c642108:
  if (!bVar2) {
    return param_1;
  }
  if ((pcVar7 != (char *)0x0) && (iVar5 = FUN_0c9136f0(), iVar5 != 0)) {
    iVar5 = FUN_0c91398c(0x2cc526a8);
    if (iVar5 != 0) {
      FUN_0ca4584c(0x200eb85c);
      FUN_0c913f88(0x2cc526a8,0x2cc52694,pcVar7,0x504,0);
      FUN_0ca458a8(0x200eb85c);
      FUN_0ca4584c(iVar5);
      iVar3 = FUN_0c33a100(&stack0xffffffdc,0x2cc526a8,6);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar5 + 0x1c) = 0;
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3,0x2cc526a8,6);
      }
      FUN_0ca458a8(iVar5);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07cbc);
  }
  return 0;
}


