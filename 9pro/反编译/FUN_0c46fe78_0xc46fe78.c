// FUN_0c46fe78 @ 0xc46fe78  (thumb)

void FUN_0c46fe78(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined1 auStack_110 [256];
  
  iVar2 = FUN_0c3d2d0c(param_2);
  FUN_0c0669c8(auStack_110,*(undefined4 *)(iVar2 * 4 + 0x200ce85c),0x100);
  FUN_0c478536(auStack_110,param_2,0x100);
  iVar2 = FUN_0c3d393c(param_2);
  if (iVar2 == 0) {
    FUN_0c46fe10(param_1,0,auStack_110);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x98);
    while( true ) {
      sVar1 = (short)iVar2 + -1;
      iVar2 = (int)sVar1;
      if (iVar2 < 0) break;
      FUN_0c46fe10(param_1,(char)sVar1,auStack_110);
    }
  }
  return;
}


