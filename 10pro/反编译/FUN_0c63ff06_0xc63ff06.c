// FUN_0c63ff06 @ 0xc63ff06  (thumb)

undefined4 FUN_0c63ff06(void)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(4,0x2cc0fcdc);
  FUN_0c130d20(4,0x2cc0fcfc);
  FUN_0c63fdf8();
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  iVar2 = FUN_0c31adb0(0x2cb60c60);
  if (iVar2 < 0) {
    FUN_0c130d20(4,0x2cc0fd9c);
  }
  else {
    cVar1 = FUN_0c12bcd8();
    FUN_0c130d20(4,0x2cc0fd9c,cVar1);
    if (cVar1 != '\0') {
      very_easy();
      goto LAB_0c63ff4a;
    }
  }
  Accept(uRam200c8230);
  FUN_0c130ce0(0x1f);
  FUN_0c5ed258(0);
LAB_0c63ff4a:
  iVar2 = FUN_0c001fe8();
  if (iVar2 << 6 < 0) {
    uRam20125882 = 1;
  }
  iVar2 = FUN_0c31afe0(0x2cc0fdac,0);
  if (iVar2 != 0) {
    FUN_0c31af80(0x2cc0fdac,0);
    return 0;
  }
  return 0;
}


