// FUN_0c2249a4 @ 0xc2249a4  (FUN_0c3a2658)

int FUN_0c2249a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_114;
  undefined1 auStack_110 [256];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c224b44(0,0x2cb3ed5c,auStack_110,0,0,0);
    if (0 < iVar1) {
      puStack_114 = auStack_110;
      iVar2 = func_0x0c1309f4(&puStack_114,0x2cb77530);
      if (iVar2 != 0) {
        vE(param_1,10,0x2cb417c4,iVar2);
        iVar2 = func_0x0c1309f4(&puStack_114,0x2cb77530);
        if (iVar2 != 0) {
          vE(param_1 + 10,10,0x2cb417c4,iVar2);
          return iVar1;
        }
      }
      iVar1 = -2;
    }
  }
  return iVar1;
}


