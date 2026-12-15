// FUN_0c7f5960 @ 0xc7f5960  (thumb)

int FUN_0c7f5960(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_1,0x2cc79558);
  if (iVar1 == 0) {
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      uVar3 = FUN_0c7f4ba0();
      FUN_0c1ffa50(iVar1,0x2cbc45a8,uVar3);
      return iVar1;
    }
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc6cd44);
    if (iVar1 == 0) {
      if (((param_2 == 0) || (iVar1 = FUN_0c1ff808(param_2,0x2cce25c4), iVar1 == 0)) ||
         (iVar2 = FUN_0c2002b4(), iVar2 == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_0c20010c();
      if (iVar1 != 0) {
        iVar2 = FUN_0c7f010c();
        uVar3 = (**(code **)(iVar2 + 0x10))(uVar3);
        FUN_0c1ffa50(iVar1,0x2cbeab10,uVar3);
        return iVar1;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


