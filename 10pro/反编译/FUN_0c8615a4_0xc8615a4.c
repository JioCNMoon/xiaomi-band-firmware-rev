// FUN_0c8615a4 @ 0xc8615a4  (thumb)

void FUN_0c8615a4(undefined4 param_1)

{
  byte bVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r5 + 0x16) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 4) = unaff_r4;
  FUN_0c15daf8(param_1,unaff_r7 + 0x20);
  bVar1 = *(byte *)(unaff_r7 + 0x20);
  *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r7 + 0x2e);
  if ((bVar1 & 1) == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  return;
}


