// FUN_0c78ab00 @ 0xc78ab00  (thumb)

int FUN_0c78ab00(void)

{
  uint uVar1;
  
  uVar1 = FUN_0c78aa40();
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 < 0x17) {
    if ((((uVar1 == 1) || (uVar1 == 2)) || (uVar1 == 3)) || (uVar1 == 4)) goto LAB_0c78ab54;
    if (uVar1 == 6) {
      uVar1 = 5;
      goto LAB_0c78ab54;
    }
    if (uVar1 == 5) {
      uVar1 = 6;
      goto LAB_0c78ab54;
    }
    if (uVar1 != 9) {
      if (uVar1 == 10) {
        uVar1 = 8;
      }
      else if (uVar1 == 0xb) {
        uVar1 = 9;
      }
      else if (uVar1 == 0xc) {
        uVar1 = 10;
      }
      else if (uVar1 == 0xd) {
        uVar1 = 0xb;
      }
      else if (uVar1 == 0xe) {
        uVar1 = 0xc;
      }
      else if (uVar1 == 0xf) {
        uVar1 = 0xd;
      }
      else if (uVar1 == 0x12) {
        uVar1 = 0xe;
      }
      else {
        if (uVar1 != 0x10) {
          return 0;
        }
        uVar1 = 0xf;
      }
      goto LAB_0c78ab54;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc94658,0x78,0);
  }
  uVar1 = 7;
LAB_0c78ab54:
  return uVar1 * 0x4c + 0x2cddf78c;
}


