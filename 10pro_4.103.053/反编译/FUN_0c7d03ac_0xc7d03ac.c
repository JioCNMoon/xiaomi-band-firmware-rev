// FUN_0c7d03ac @ 0xc7d03ac  (thumb)

void FUN_0c7d03ac(void)

{
  if (iRam201120f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6838);
  }
  else {
    if (*(int *)(iRam201120f8 + 0x1c) != 0) {
      func_0x0c596ec8(*(int *)(iRam201120f8 + 0x1c));
      *(undefined4 *)(iRam201120f8 + 0x1c) = 0;
    }
    func_0x0c596b38();
    iRam201120f8 = 0;
  }
  return;
}


