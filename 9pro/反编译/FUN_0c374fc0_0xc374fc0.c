// FUN_0c374fc0 @ 0xc374fc0  (thumb)

void FUN_0c374fc0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  do {
    FUN_0c472672(unaff_r5);
    unaff_r5 = unaff_r5 + 0x30;
    if (unaff_r5 - *unaff_r8 == 0xff0) {
      unaff_r5 = unaff_r8[1];
      unaff_r8 = unaff_r8 + 1;
    }
  } while (unaff_r5 != unaff_r6);
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  while( true ) {
    uVar1 = *(int *)(unaff_r4 + 8) - (int)*(undefined4 **)(unaff_r4 + 4);
    if (uVar1 < 9) break;
    FUN_0c4908d4(**(undefined4 **)(unaff_r4 + 4),0xff0);
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 4;
  }
  if (uVar1 == 4) {
    uVar2 = 0x2a;
  }
  else {
    if (uVar1 != 8) {
      return;
    }
    uVar2 = 0x55;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  return;
}


