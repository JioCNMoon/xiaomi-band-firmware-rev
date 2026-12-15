// FUN_0c29d0a4 @ 0xc29d0a4  (thumb)

int FUN_0c29d0a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = FUN_0c2b2110(param_3,puStack_2c);
  if (iVar1 == 0) {
    iVar3 = 0x1b;
  }
  else {
    iStack_30 = 0;
    iVar2 = func_0x0c5975d8();
    iVar4 = iVar1;
    while( true ) {
      iVar3 = FUN_0c2b9898(param_2,param_1,iVar4,iVar2,&iStack_30);
      if (iVar3 != 0) break;
      FUN_0c29ccfc(param_2,4,iVar4,iStack_30);
      if (iStack_30 == iVar2) break;
      iVar2 = iVar2 - iStack_30;
      iVar4 = iVar4 + iStack_30;
    }
    (*pcRam200d3014)(iVar1);
  }
  return iVar3;
}


