// FUN_0c29d0a6 @ 0xc29d0a6  (thumb)

int FUN_0c29d0a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = &stack0x00000004;
  iVar1 = FUN_0c2b2110(param_5,puStack_24);
  if (iVar1 == 0) {
    iVar3 = 0x1b;
  }
  else {
    iStack_28 = 0;
    iVar2 = func_0x0c5975d8();
    iVar4 = iVar1;
    while( true ) {
      iVar3 = FUN_0c2b9898(param_2,param_1,iVar4,iVar2,&iStack_28);
      if (iVar3 != 0) break;
      FUN_0c29ccfc(param_2,4,iVar4,iStack_28);
      if (iStack_28 == iVar2) break;
      iVar2 = iVar2 - iStack_28;
      iVar4 = iVar4 + iStack_28;
    }
    (*pcRam200d3014)(iVar1);
  }
  return iVar3;
}


