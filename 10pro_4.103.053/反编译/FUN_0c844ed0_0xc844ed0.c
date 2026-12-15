// FUN_0c844ed0 @ 0xc844ed0  (thumb)

void FUN_0c844ed0(void)

{
  if (iRam20116104 != 0) {
    if (*(int *)(iRam20116104 + 0x14bc) != 0) {
      func_0x0c596ec8(*(int *)(iRam20116104 + 0x14bc));
      *(undefined4 *)(iRam20116104 + 0x14bc) = 0;
    }
    func_0x0c596b38();
    iRam20116104 = 0;
  }
  uRam20116108 = 0;
  return;
}


