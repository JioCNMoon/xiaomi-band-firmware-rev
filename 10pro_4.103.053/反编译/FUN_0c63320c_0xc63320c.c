// FUN_0c63320c @ 0xc63320c  (thumb)

void FUN_0c63320c(void)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc500b8,0x2cc4e0d8,0x2cdc82c0);
  func_0x0c5976a0(&UNK_0c6336a5,0);
  if (iRam20106730 != 0) {
    piVar1 = (int *)(iRam20106730 + 0xc);
    *(undefined1 *)(iRam20106730 + 0x14) = 0;
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x24))();
    }
    FUN_0c6379e4();
    FUN_0c62f32c(*(undefined4 *)(iRam20106730 + 4));
    if ((*(int *)(iRam20106730 + 0xc) == 0) || (FUN_0c63a3a4(), iRam20106730 != 0)) {
      func_0x0c596b38(iRam20106730);
    }
    iRam20106730 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc82c0);
  return;
}


