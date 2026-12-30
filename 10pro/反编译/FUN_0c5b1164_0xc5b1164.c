// FUN_0c5b1164 @ 0xc5b1164  (thumb)

undefined4 FUN_0c5b1164(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c135784(0x2cbebe5c,0);
  if (iVar1 == -1) {
    FUN_0c130d20(4,0x2cbebe78,0x2cbe9948,0x2cd3f638);
  }
  else {
    if (param_1 == 0) {
      uVar3 = 0x2cbebe98;
    }
    else {
      iVar1 = aKz(0x2cbebe5c,0x2cbebea0);
      if (iVar1 != 0) {
        iVar2 = FUN_0c175efc(param_1);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f638,0x2cbebea8);
          uVar3 = 0xffffffff;
        }
        else {
          FUN_0c12b198(iVar1,0);
          uVar3 = func_0x0c4c85b0(iVar2);
          FUN_0c12b54c(iVar2,uVar3,1,iVar1);
          FUN_0c176b20(iVar2);
          uVar3 = 0;
        }
        FUN_0c12aea0(iVar1);
        return uVar3;
      }
      uVar3 = 0x2cbebea4;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f638,uVar3);
  }
  return 0xffffffff;
}


