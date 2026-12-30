// FUN_0c3d2d0c @ 0xc3d2d0c  (thumb)

undefined1 FUN_0c3d2d0c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(iRam200cacd0 + 0x74);
  iVar3 = iRam200cacd0 + 0x70;
  while( true ) {
    if (iVar2 == iVar3) {
      return 3;
    }
    iVar1 = func_0x0c434c78(iVar2 + 8,param_1);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return *(undefined1 *)(iVar2 + 0x88);
}


