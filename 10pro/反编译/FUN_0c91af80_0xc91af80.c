// FUN_0c91af80 @ 0xc91af80  (thumb)

void FUN_0c91af80(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  FUN_0c971258(param_1,*(undefined4 *)(unaff_r4 + 0x290));
  uVar2 = FUN_0c8da194();
  bVar1 = *(byte *)(unaff_r7 + 4);
  *unaff_r5 = uVar2;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return;
}


