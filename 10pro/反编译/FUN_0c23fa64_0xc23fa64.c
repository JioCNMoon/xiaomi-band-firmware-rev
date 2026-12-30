// FUN_0c23fa64 @ 0xc23fa64  (thumb)

int FUN_0c23fa64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_4;
  
  puStack_2c = &uStack_4;
  uStack_4 = param_4;
  iVar1 = FUN_0c254d9c(param_3,puStack_2c);
  if (iVar1 == 0) {
    iVar3 = 0x1b;
  }
  else {
    iStack_30 = 0;
    iVar2 = func_0x0c4c85b0();
    iVar4 = iVar1;
    while( true ) {
      iVar3 = FUN_0c25c67c(param_2,param_1,iVar4,iVar2,&iStack_30);
      if (iVar3 != 0) break;
      FUN_0c23f6cc(param_2,4,iVar4,iStack_30);
      if (iStack_30 == iVar2) break;
      iVar2 = iVar2 - iStack_30;
      iVar4 = iVar4 + iStack_30;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return iVar3;
}


