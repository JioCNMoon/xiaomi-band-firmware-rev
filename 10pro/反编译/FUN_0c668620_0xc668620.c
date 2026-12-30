// FUN_0c668620 @ 0xc668620  (thumb)

void FUN_0c668620(undefined4 param_1)

{
  byte *unaff_r4;
  undefined2 unaff_r5;
  undefined1 uVar1;
  int unaff_r7;
  byte in_r12;
  
  if (unaff_r4[0x5c] != 0) {
    unaff_r4[0x5c] = in_r12;
    FUN_0c66984c(param_1,4);
    return;
  }
  battery_touch_palm(unaff_r4 + 0x60);
  if (1 < *unaff_r4 - 7) {
    if (*unaff_r4 == 9) {
      *unaff_r4 = (byte)unaff_r5;
      if (*(short *)(unaff_r4 + 0x8c) == 0x207) {
        *(undefined2 *)(unaff_r7 + 0x108) = unaff_r5;
        FUN_0c6698e0(0x17,unaff_r7 + 0x108);
      }
      else {
        uVar1 = 0;
        if (*(short *)(unaff_r4 + 0x8c) != 0x201) {
          uVar1 = 3;
        }
        *(undefined1 *)(unaff_r7 + 0x108) = uVar1;
        FUN_0c6698e0(0x18,unaff_r7 + 0x108);
      }
      return;
    }
    *(byte *)(unaff_r7 + 0x108) = (byte)unaff_r5;
    FUN_0c6698e0(10,unaff_r7 + 0x108);
  }
  FUN_0c66700c(0xf9);
  *unaff_r4 = 0;
  return;
}


