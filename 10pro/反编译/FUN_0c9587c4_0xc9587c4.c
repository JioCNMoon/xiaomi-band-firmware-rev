// FUN_0c9587c4 @ 0xc9587c4  (thumb)

void FUN_0c9587c4(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar2 = monitor_start();
  FUN_0c9717e0(unaff_r7 + 4,uVar2);
  uVar2 = FUN_0c8da194();
  bVar1 = *(byte *)(unaff_r7 + 4);
  *unaff_r5 = uVar2;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return;
}


