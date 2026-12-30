// FUN_0c700574 @ 0xc700574  (thumb)

void FUN_0c700574(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x6992fa61;
LAB_0c70058a:
  while (uVar1 == 0x1b8bef8b) {
LAB_0c7005d0:
    uVar1 = 0xe026c244;
  }
  if (uVar1 < 0x1b8bef8c) {
    if (uVar1 != 0x1020bce4) {
      if (uVar1 == 0x16de2e1c) {
        FUN_0c700488(param_1 + 0x14);
        FUN_0c6ffa54(param_1);
        FUN_0c70a6dc(param_1);
        goto LAB_0c7005d0;
      }
      if (uVar1 == 0xa0c4e5d) {
        uVar1 = 0x1b8bef8b;
      }
      goto LAB_0c70058a;
    }
  }
  else {
    if (uVar1 == 0x6992fa61) {
      uVar1 = 0x1020bce4;
      if (param_1 != 0) {
        uVar1 = 0x16de2e1c;
      }
      goto LAB_0c70058a;
    }
    if (uVar1 == 0xe026c244) {
      return;
    }
    if (uVar1 != 0x44301075) goto LAB_0c70058a;
  }
  uVar1 = 0xa0c4e5d;
  goto LAB_0c70058a;
}


