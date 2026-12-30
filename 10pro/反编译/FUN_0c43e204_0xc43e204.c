// FUN_0c43e204 @ 0xc43e204  (thumb)

void FUN_0c43e204(void)

{
  int in_r3;
  int *unaff_r5;
  int unaff_r8;
  
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0x2c),0x2cb417c4,*(undefined4 *)(in_r3 + 4));
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0x34),*(undefined4 *)(*unaff_r5 + 0x28),0x14,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0x2c),*(undefined4 *)(*unaff_r5 + 0x28),0xe,0);
  FUN_0c130d20(6,0x2cb9584c,0x2cb8a42c,0x2cd1e7ec);
  if ((1 < *(byte *)(unaff_r8 + 8) - 3) && (cRam200d0278 != '\0')) {
    FUN_0c130d20(6,0x2cb95874,0x2cb8a42c,0x2cd1e7ec);
    FUN_0c43defc(uRam2010fb38);
  }
  cRam200d0278 = 0;
  return;
}


