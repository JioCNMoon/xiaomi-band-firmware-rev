/* subscribePressure @ 0xc2fccf8 */

void subscribePressure(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  switch(unaff_r4) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar1 = func_0x0c3042f8(3);
    if (iVar1 != 0) {
      func_0x0c130d74(3,uRam0c2fcd48);
    }
    unaff_r4 = 1;
  }
  func_0x0c300490(unaff_r4,*(undefined2 *)(unaff_r7 + 6));
  return;
}

