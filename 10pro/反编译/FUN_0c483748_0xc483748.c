// FUN_0c483748 @ 0xc483748  (thumb)

int FUN_0c483748(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb37f3c;
  }
  else {
    iVar1 = func_0x0c4c8f30();
    if (iVar1 == 0) {
      uVar2 = 0x2cba5cec;
    }
    else {
      FUN_0c3ff898(iVar1,0x2010ce68,0xe5,0);
      func_0x0c4c8bf8(iVar1,0);
      func_0x0c4c8420(iVar1,0x130);
      if (param_2 != 0) {
        func_0x0c4c9490(iVar1,param_2);
        return iVar1;
      }
      uVar2 = 0x2cc940dc;
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23838,uVar2);
  return 0;
}


