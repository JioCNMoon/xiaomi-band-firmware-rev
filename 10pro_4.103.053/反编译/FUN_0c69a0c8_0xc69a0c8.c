// FUN_0c69a0c8 @ 0xc69a0c8  (thumb)

void FUN_0c69a0c8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  
  iVar1 = iRam20108b40;
  if ((iRam20108b40 == 0) || (*(int *)(iRam20108b40 + 0xac) != 0)) {
    return;
  }
  if (iRam20108b40 == 0) {
    return;
  }
  if (*(int *)(iRam20108b40 + 0xac) != 0) {
    return;
  }
  uVar2 = FUN_0c8ee498(0x2ce0a7b8,0xc6990a5,iRam20108b40);
  *(undefined4 *)(iVar1 + 0xac) = uVar2;
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 2;
  uStack_d0 = 1;
  FUN_0c903338(auStack_d8);
  return;
}


