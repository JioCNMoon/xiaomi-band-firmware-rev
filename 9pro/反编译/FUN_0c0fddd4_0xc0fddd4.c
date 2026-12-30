// FUN_0c0fddd4 @ 0xc0fddd4  (thumb)

void FUN_0c0fddd4(int param_1)

{
  uint uVar1;
  int unaff_r5;
  bool bVar2;
  
  uVar1 = (uint)*(ushort *)(unaff_r5 + 0x22);
  bVar2 = (int)(uVar1 << 0x1c) < 0;
  if (bVar2) {
    uVar1 = uVar1 & 0xfffffff7;
  }
  if (bVar2) {
    *(short *)(unaff_r5 + 0x22) = (short)uVar1;
    uVar1 = *(uint *)(unaff_r5 + 0x14);
  }
  if (bVar2) {
    *(uint *)(param_1 + 0x5c) = uVar1;
  }
  if (*(short *)(unaff_r5 + 0x20) < 0) {
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  (**(code **)(unaff_r5 + 0x10))();
  FUN_0c0fdc9a();
  return;
}


