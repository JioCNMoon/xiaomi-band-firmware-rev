// FUN_0c5f71ac @ 0xc5f71ac  (thumb)

undefined4 FUN_0c5f71ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c12bcd8();
  if (3 < uVar1) {
    FUN_0c5ed29c(0x2cbffbc8);
    return 1;
  }
  if (uVar1 == 0) {
    FUN_0c5ed29c(0x2cbffbe4);
    if (-1 < iRam200de740) goto LAB_0c5f722e;
    iRam200de740 = FUN_0c2297ac(0x2ccf2fc4,0,param_3,iRam200de740,param_4);
    iVar3 = iRam200de740;
  }
  else if (uVar1 == 1) {
    FUN_0c5ed29c(0x2cbffc18);
    if (-1 < iRam200de744) goto LAB_0c5f722e;
    iRam200de744 = FUN_0c2297ac(0x2ccf2fc4,1,param_3,iRam200de744,param_4);
    iVar3 = iRam200de744;
  }
  else {
    if (uVar1 != 2) {
      iVar3 = 0;
      FUN_0c5ed29c(0x2cbffc38);
      uVar5 = 0;
      piVar4 = (int *)0x200de740;
      do {
        if (*piVar4 < 0) {
          iVar2 = FUN_0c2297ac(0x2ccf2fc4);
          *piVar4 = iVar2;
          if (iVar2 < 0) {
            FUN_0c5ed29c(0x2cbffb04);
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          FUN_0c5ed29c(0x2cbffbf8,iVar3);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 != 3);
      return uVar5;
    }
    FUN_0c5ed29c(0x2cbffc28);
    if (-1 < iRam200de748) {
LAB_0c5f722e:
      FUN_0c5ed29c(0x2cbffbf8,uVar1);
      return 0;
    }
    iRam200de748 = FUN_0c2297ac(0x2ccf2fc4,2,param_3,iRam200de748,param_4);
    iVar3 = iRam200de748;
  }
  if (iVar3 < 0) {
    FUN_0c5ed29c(0x2cbffb04);
    return 0;
  }
  return 1;
}


