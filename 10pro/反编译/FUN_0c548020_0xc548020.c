// FUN_0c548020 @ 0xc548020  (thumb)

void FUN_0c548020(void)

{
  uint uVar1;
  undefined1 in_r3;
  undefined1 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r4 + 0x83) = in_r3;
  iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3551c);
LAB_0c54814c:
    uVar2 = 0;
  }
  else {
    uVar1 = func_0x0c4c85b0(iVar3);
    if (uVar1 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    FUN_0c130ab8(unaff_r7 + 0x18,iVar3 + 0xb,3);
    uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
    if (0x18 < uVar1) {
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd3551c);
      goto LAB_0c54814c;
    }
    uVar2 = (undefined1)uVar1;
  }
  *(undefined1 *)(unaff_r4 + 0x84) = uVar2;
  iVar3 = *(int *)(*(int *)(unaff_r11 + 0x24) + 0x20);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35510);
  }
  else {
    uVar1 = func_0x0c4c85b0(iVar3);
    if (uVar1 < 0x14) {
      FUN_0c130d20(4,0x2cbd0fd0,0x2cbd229c,0x2cd35510);
    }
    else {
      FUN_0c130ab8(unaff_r7 + 0x18,iVar3 + 0xe,3);
      uVar1 = FUN_0c12bcd8(unaff_r7 + 0x18);
      if (uVar1 < 0x3d) {
        uVar2 = (undefined1)uVar1;
        goto LAB_0c548092;
      }
      FUN_0c130d20(4,0x2cbd0fec,0x2cbd229c,0x2cd35510);
    }
  }
  uVar2 = 0;
LAB_0c548092:
  *(undefined1 *)(unaff_r4 + 0x85) = uVar2;
  FUN_0c130d20(6,0x2cbd1020,0x2cbd229c,0x2cd354f4);
  FUN_0c545070(0);
  return;
}


