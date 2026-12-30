// FUN_0c6077f4 @ 0xc6077f4  (thumb)

uint FUN_0c6077f4(void)

{
  uint uVar1;
  
  if (iRam200de788 < 0) {
    iRam200de788 = FUN_0c1354a8(&UNK_0c6c77c1);
    if (iRam200de788 < 0) {
      FUN_0c124180(0x2cc03fcc,0x65,0);
      goto LAB_0c607758;
    }
  }
  uVar1 = FUN_0c135460();
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = async_complete_screen_state_change(1,0x48);
  if (uVar1 != 0) {
    FUN_0c135478(iRam200de788,uVar1);
    return uVar1;
  }
LAB_0c607758:
  FUN_0c124180(0x2cc03fcc,0x6a);
  uVar1 = FUN_0c31adb0(0x2cb60c60,&stack0xfffffff0);
  if (-1 < (int)uVar1) {
    bRam20125561 = FUN_0c12bcd8(&stack0xfffffff0);
    uVar1 = (uint)bRam20125561;
    if ((uVar1 == 1) && (bRam20125560 == 0)) {
      bRam20125560 = bRam20125561;
    }
  }
  return uVar1;
}


