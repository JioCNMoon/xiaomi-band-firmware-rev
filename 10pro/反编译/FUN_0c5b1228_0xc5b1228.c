// FUN_0c5b1228 @ 0xc5b1228  (thumb)

undefined4 FUN_0c5b1228(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c135784(0x2cbebe5c,0);
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cbebe78,0x2cbe9948,0x2cd3f650);
  }
  else {
    iVar1 = aKz(0x2cbebe5c,0x2cbebea0);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f650,0x2cbebea4);
    }
    else {
      FUN_0c12b198(iVar1,0,2);
      iVar2 = location(iVar1);
      if (-1 < iVar2) {
        FUN_0c12b198(iVar1,0);
        iVar3 = FUN_0c176b10(iVar2 + 1);
        FUN_0c12afd0(iVar3,iVar2,1,iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        iVar2 = FUN_0c175e18(iVar3);
        *param_1 = iVar2;
        if (iVar2 == 0) {
          FUN_0c130d20(4,0x2cbebeb4,0x2cbe9948,0x2cd3f650);
        }
        if (iVar3 != 0) {
          FUN_0c176b20(iVar3);
        }
        FUN_0c12aea0(iVar1);
        return 0;
      }
      FUN_0c12aea0(iVar1);
    }
  }
  return 0xffffffff;
}


