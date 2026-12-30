// FUN_0c9d4ef4 @ 0xc9d4ef4  (thumb)

void FUN_0c9d4ef4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char acStack_120 [260];
  
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbece8);
  }
  else {
    iVar1 = FUN_0c9cf95c(puVar5[1],*(undefined1 *)(param_1 + 2),param_2);
    if (iVar1 != 0) {
      FUN_0c130ab8(acStack_120,param_1[1],0x100);
      FUN_0c130a40(acStack_120,0x2cb47aa8,0x100);
      FUN_0c130a40(acStack_120,*(undefined4 *)(iVar1 + 0x10),0x100);
      iVar2 = func_0x0ca00c88(acStack_120);
      if (iVar2 != 0) {
        pcVar4 = acStack_120 + iVar2 + 1;
        do {
          pcVar4 = pcVar4 + -1;
          if (*pcVar4 == '/') {
            acStack_120[iVar2] = '\0';
            iVar3 = FUN_0c135784(acStack_120);
            if (iVar3 != 0) {
              charAt(acStack_120);
            }
            acStack_120[iVar2] = '/';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_0c110a98(acStack_120,0x407,0x1a4);
      if (-1 < iVar2) {
        iVar1 = FUN_0c9d0688(*puVar5,iVar1,iVar2);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2ccb45f8,0x2cb8991c,0x2cdbec28,acStack_120);
        }
        N10__cxxabiv115__forced_unwindE(puVar5[1],*(undefined1 *)(param_1 + 2),param_2);
        FUN_0c0f9e48(iVar2);
        return;
      }
      FUN_0c130d20(3,0x2ccb45d4,0x2cb8991c,0x2cdbec28,acStack_120);
      N10__cxxabiv115__forced_unwindE(puVar5[1],*(undefined1 *)(param_1 + 2),param_2);
      return;
    }
  }
  FUN_0c130d20(3,0x2ccb45a4,0x2cb8991c,0x2cdbec28,param_2);
  return;
}


