// FUN_0c4049d4 @ 0xc4049d4  (thumb)

void FUN_0c4049d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *unaff_r7 = 0;
    unaff_r7[2] = 0;
    unaff_r7[4] = 0;
    unaff_r7[6] = 0;
  }
  if (unaff_r4 < 0x21) {
    switch(unaff_r4) {
    case 1:
    case 4:
    case 0x10:
      goto LAB_0c404a42;
    case 2:
    case 0x20:
      if (unaff_r6 != 0) {
        uVar1 = unaff_r7[unaff_r6 * 2 + 3];
        *unaff_r5 = unaff_r7[unaff_r6 * 2 + 2];
        unaff_r5[1] = uVar1;
        return;
      }
      uVar1 = unaff_r7[1];
      *unaff_r5 = *unaff_r7;
      unaff_r5[1] = uVar1;
      return;
    default:
LAB_0c404a18:
      FUN_0c130d20(4,0x2cb88cfc,0x2cb88cf0,0x2cd1a05c);
      *unaff_r5 = 0;
      unaff_r5[1] = 0;
      return;
    case 8:
      if (unaff_r6 == 2) {
        uVar1 = unaff_r7[6];
        uVar2 = unaff_r7[7];
      }
      else {
        uVar1 = unaff_r7[unaff_r6 * 2];
        uVar2 = (unaff_r7 + unaff_r6 * 2)[1];
      }
      *unaff_r5 = uVar1;
      unaff_r5[1] = uVar2;
      return;
    }
  }
  if ((unaff_r4 != 0x40) && (unaff_r4 != 0x80)) goto LAB_0c404a18;
LAB_0c404a42:
  uVar1 = unaff_r7[unaff_r6 * 2 + 1];
  *unaff_r5 = unaff_r7[unaff_r6 * 2];
  unaff_r5[1] = uVar1;
  return;
}


