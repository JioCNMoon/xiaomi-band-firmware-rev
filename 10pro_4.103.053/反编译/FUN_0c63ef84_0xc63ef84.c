// FUN_0c63ef84 @ 0xc63ef84  (thumb)

void FUN_0c63ef84(void)

{
  int iVar1;
  
  if (iRam201067c0 != 0) {
    iVar1 = *(int *)(iRam201067c0 + 0x30);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x2c))(iVar1);
      FUN_0c63e834(*(undefined4 *)(iRam201067c0 + 0x30));
    }
    func_0x0c596b38(iRam201067c0);
    iRam201067c0 = 0;
  }
  return;
}


