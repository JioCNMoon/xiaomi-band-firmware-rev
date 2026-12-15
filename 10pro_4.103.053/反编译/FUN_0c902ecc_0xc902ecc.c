// FUN_0c902ecc @ 0xc902ecc  (thumb)

int FUN_0c902ecc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if ((param_1 == 0) || (param_2 < 1)) {
    iVar6 = -0x16;
  }
  else {
    iVar1 = FUN_0c901640(0x2ccd754c);
    if (iVar1 == 0) {
      iVar6 = -2;
    }
    else {
      iVar2 = FUN_0c1ff7bc();
      iVar6 = 0;
      iVar7 = iVar6;
      if (0 < iVar2) {
        while (iVar4 = FUN_0c1ff7dc(iVar1,iVar7), iVar6 = iVar7, iVar4 != 0) {
          iVar6 = FUN_0c1ff808(iVar4,0x2cbd5034);
          if ((iVar6 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(iVar6 + 0x18);
          }
          *(undefined4 *)(param_1 + iVar7 * 8) = uVar5;
          iVar6 = FUN_0c1ff808(iVar4,0x2cc3c42c);
          if ((iVar6 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
            *(undefined1 *)(param_1 + 4 + iVar7 * 8) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 4 + iVar7 * 8) = *(undefined1 *)(iVar6 + 0x18);
          }
          iVar6 = iVar7 + 1;
          if (((iVar2 == iVar6) || (iVar6 = iVar7 + 1, param_2 == iVar6)) ||
             (iVar7 = iVar6, iVar6 == 8)) break;
        }
      }
      FUN_0c1feff0(iVar1);
    }
  }
  return iVar6;
}


