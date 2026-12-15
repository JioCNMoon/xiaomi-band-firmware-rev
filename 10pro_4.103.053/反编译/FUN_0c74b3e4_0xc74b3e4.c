// FUN_0c74b3e4 @ 0xc74b3e4  (thumb)

void FUN_0c74b3e4(void)

{
  int iVar1;
  
  if (iRam2010d23c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ffc,0x2cc8780c,0x2cc52434);
    return;
  }
  iVar1 = *(int *)(iRam2010d23c + 0x14);
  *(undefined1 *)(iRam2010d23c + 0x30) = 0;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x44))(iVar1);
    FUN_0c736b2c(*(undefined4 *)(iRam2010d23c + 0x14));
    if (iRam2010d23c == 0) {
      iRam2010d23c = 0;
      return;
    }
  }
  func_0x0c596b38();
  iRam2010d23c = 0;
  return;
}


