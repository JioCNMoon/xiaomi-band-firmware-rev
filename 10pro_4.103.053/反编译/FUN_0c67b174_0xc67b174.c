// FUN_0c67b174 @ 0xc67b174  (thumb)

void FUN_0c67b174(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5ecd4,0x2cc5eb3c,0x2cdcd380);
  iVar1 = iRam20107c2c;
  if (iRam20107c2c != 0) {
    *(undefined1 *)(iRam20107c2c + 0x45) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_0c390d98(&UNK_0c67b391,0);
    FUN_0c67b100();
    iVar1 = iRam20107c2c;
    func_0x0c596e18(iRam20107c2c + 0x14,0,0x30);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x48) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x48) + 0x10))();
        FUN_0c6734f4(*(undefined4 *)(iRam20107c2c + 0x48));
        iVar1 = iRam20107c2c;
        *(undefined4 *)(iRam20107c2c + 0x48) = 0;
      }
      func_0x0c596b38(iVar1);
      iRam20107c2c = 0;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc5eb3c,0x2cdcd380);
  return;
}


