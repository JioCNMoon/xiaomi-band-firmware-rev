// FUN_0c377650 @ 0xc377650  (thumb)

void FUN_0c377650(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c377000(param_1,unaff_r7 + 4);
  func_0x0c4c8980(unaff_r7 + 0x10,0,200);
  uVar2 = uRam2cd11308;
  *(undefined1 *)(unaff_r7 + 0xd0) = 0xe;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x30);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x605;
  *(undefined1 *)(unaff_r7 + 0x10) = 2;
  FUN_0c2297a0(uVar3,unaff_r7 + 0x10,uVar2);
  FUN_0c3767d0();
  bVar1 = *(byte *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return;
}


