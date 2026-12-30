// FUN_0c639170 @ 0xc639170  (thumb)

int FUN_0c639170(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c313318(param_1,0x2cc87dd4);
  if (iVar1 == 0) {
    FUN_0c12ab30(0x2cc0d2b4);
    iVar1 = -0x16;
  }
  else {
    auStack_1c[0] = 0;
    iVar2 = FUN_0c31642c(iVar1,auStack_1c);
    if (iVar2 < 0) {
      FUN_0c12a810(0x2cc0d2e0,iVar1,iVar2);
      return iVar2;
    }
    FUN_0c12a810(0x2cc0d308,auStack_1c[0],iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


