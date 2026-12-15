// FUN_0c390a9c @ 0xc390a9c  (thumb)

void FUN_0c390a9c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam20101308;
  if (*(int *)(iRam20101308 + 0x1c) != 0) {
    return;
  }
  uVar1 = FUN_0c38fbd0();
  iVar3 = iRam20101308;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  iVar2 = *(int *)(iVar3 + 0x1c);
  iVar3 = iVar2 + 0x24;
  FUN_0ca4ee20(iVar3,0x2cc09d3c,0x100);
  *(undefined1 *)(iVar2 + 0x123) = 0;
  func_0x0c596c78(4,0x2cc096ec,0xa5,0x2cda41ec,0x2cbe8de4,iVar3);
  return;
}


