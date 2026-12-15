// FUN_0c28409c @ 0xc28409c  (thumb)

int FUN_0c28409c(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_24 [4];
  
  iVar1 = FUN_0ca57fd4(0x100);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c596378(iVar1,param_1);
  puVar2 = (undefined1 *)FUN_0ca4eed4(iVar1,0x2f);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    auStack_24[0] = 0x2f;
    iVar3 = FUN_0ca57fd4(0x100);
    if (iVar3 != 0) {
      iVar4 = FUN_0ca53f70(iVar1,0);
      if (iVar4 != 0) {
        func_0x0c596378(iVar3,iVar1);
        iVar4 = FUN_0ca4ebac(iVar3,auStack_24);
        if (iVar4 != 0) {
          while (iVar4 = FUN_0ca4ebac(0,auStack_24), iVar4 != 0) {
            while( true ) {
              *(undefined1 *)(iVar4 + -1) = 0x2f;
              iVar4 = FUN_0ca53f70(iVar3,0);
              if (iVar4 == 0) break;
              FUN_0ca27f7c(iVar3,0x1ff);
              iVar4 = FUN_0ca4ebac(0,auStack_24);
              if (iVar4 == 0) goto LAB_0c284134;
            }
          }
LAB_0c284134:
          iVar4 = FUN_0ca53f70(iVar3,iVar4);
          if (iVar4 != 0) {
            FUN_0ca27f7c(iVar3,0x1ff);
          }
        }
      }
      FUN_0ca57f88(iVar3);
    }
  }
  FUN_0ca57f88(iVar1);
  iVar1 = FUN_0ca46cd0(0x2cbe62c0);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca284b8(param_1,iVar1,0x1b6), iVar1 < 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0ca46db0(iVar1,0x2cbe62c0);
    if (iVar3 == 0) {
      FUN_0ca2661c(iVar1);
    }
  }
  return iVar3;
}


