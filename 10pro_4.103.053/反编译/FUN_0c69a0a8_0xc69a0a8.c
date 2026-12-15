// FUN_0c69a0a8 @ 0xc69a0a8  (thumb)

void FUN_0c69a0a8(void)

{
  int iVar1;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 == 0) {
    return;
  }
  if (iRam20108b40 != 0) {
    if (*(int *)(iRam20108b40 + 0xac) != 0) {
      FUN_0c8ee588();
      *(undefined4 *)(iVar1 + 0xac) = 0;
      func_0x0c596e18(auStack_d8,0,200);
      auStack_d8[0] = 2;
      uStack_d0 = 0x101;
      FUN_0c903338(auStack_d8);
      FUN_0ca4ef40(6,0,0x2cc5a130,0x2cc65e90,0x2cdcf048);
    }
    return;
  }
  return;
}


