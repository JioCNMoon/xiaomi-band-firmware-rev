// FUN_0c23fa66 @ 0xc23fa66  (thumb)

int FUN_0c23fa66(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = &stack0x00000004;
  iVar1 = FUN_0c254d9c(param_5,puStack_24);
  if (iVar1 == 0) {
    iVar3 = 0x1b;
  }
  else {
    iStack_28 = 0;
    iVar2 = func_0x0c4c85b0();
    iVar4 = iVar1;
    while( true ) {
      iVar3 = FUN_0c25c67c(param_2,param_1,iVar4,iVar2,&iStack_28);
      if (iVar3 != 0) break;
      FUN_0c23f6cc(param_2,4,iVar4,iStack_28);
      if (iStack_28 == iVar2) break;
      iVar2 = iVar2 - iStack_28;
      iVar4 = iVar4 + iStack_28;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return iVar3;
}


