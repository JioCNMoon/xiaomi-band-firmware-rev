// FUN_0c8615f4 @ 0xc8615f4  (thumb)

void FUN_0c8615f4(int param_1)

{
  byte bVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 == 0) {
    FUN_0c9089b4(2,0x2cbaa270,0x2cca5a28);
    bVar1 = *(byte *)(unaff_r7 + 0x20);
  }
  else {
    if (*(int *)(unaff_r5 + 4) != 0) {
      FUN_0c7a0478();
    }
    *(undefined4 *)(unaff_r5 + 4) = 0;
    FUN_0c15d974(unaff_r5 + 8,0x2cb31d9c);
    *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(unaff_r7 + 8);
    *(undefined2 *)(unaff_r5 + 0x16) = 0;
    *(int *)(unaff_r5 + 4) = param_1;
    FUN_0c15daf8(unaff_r5 + 8,unaff_r7 + 0x20);
    bVar1 = *(byte *)(unaff_r7 + 0x20);
    *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r7 + 0x2e);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    return;
  }
  return;
}


