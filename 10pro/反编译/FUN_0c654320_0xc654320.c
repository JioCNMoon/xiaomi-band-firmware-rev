// FUN_0c654320 @ 0xc654320  (thumb)

void FUN_0c654320(void)

{
  if (iRam20126ee4 == 0) {
    iRam20126ee4 = FUN_0c6560d4(0xb78);
    if (iRam20126ee4 != 0) {
      FUN_0c6560fc(iRam20126ee4,0,0xb78);
      *(undefined4 *)(iRam20126ee4 + 0x23c) = 0xffff;
      return;
    }
  }
  else {
    FUN_0c6560fc(iRam20126ee4,0,0xb78);
    *(undefined4 *)(iRam20126ee4 + 0x23c) = 0xffff;
  }
  return;
}


