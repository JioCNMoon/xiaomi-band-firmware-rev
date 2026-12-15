// FUN_0c3df4e4 @ 0xc3df4e4  (thumb)

int FUN_0c3df4e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 auStack_28 [2];
  undefined4 auStack_24 [2];
  
  auStack_28[0] = 0x2f;
  auStack_24[0] = 0;
  iVar1 = FUN_0ca57fd4(0x100);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = FUN_0ca53f70(param_1,0);
  if (iVar2 != 0) {
    func_0x0c596378(iVar1,param_1);
    puVar3 = (undefined1 *)FUN_0ca4eed4(iVar1,0x2f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar4 = FUN_0ca4ebcc(iVar1,auStack_28,auStack_24);
      if (iVar4 != 0) {
        while (iVar2 = FUN_0ca4ebcc(0,auStack_28,auStack_24), iVar2 != 0) {
          *(undefined1 *)(iVar2 + -1) = 0x2f;
          iVar2 = FUN_0ca53f70(iVar1,0);
          if (iVar2 != 0) {
            FUN_0ca27f7c(iVar1,0x1ff);
          }
        }
        iVar2 = FUN_0ca53f70(iVar1,0);
        if (iVar2 != 0) {
          iVar2 = FUN_0ca27f7c(iVar1,0x1ff);
        }
      }
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
  }
  FUN_0ca57f88(iVar1);
  return 0;
}


