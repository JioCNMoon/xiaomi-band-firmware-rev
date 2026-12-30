// FUN_0c372ba8 @ 0xc372ba8  (thumb)

void FUN_0c372ba8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uVar1 = param_2 + (uint)*(ushort *)(param_1 + 10);
  uVar2 = uVar1 & 0xffff;
  *(short *)(param_1 + 10) = (short)uVar1;
  FUN_0c141fe0(1,&uStack_28);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 0x10) = uStack_28;
  FUN_0c130d20(7,0x2cb7244c,0x2cb723c4,*(undefined2 *)(param_1 + 10));
  FUN_0c372b1c(param_1);
  uVar1 = (uint)*(ushort *)(param_1 + 10);
  if (((uVar1 * 0xcccd & 0xffff) < 0x3334) && (*(char *)(param_1 + 8) == '\0')) {
    FUN_0c372ce8(param_1);
    uVar1 = (uint)*(ushort *)(param_1 + 10);
  }
  if (((uVar1 * -0x11110000 >> 0x12 | uVar1 * -0x4444000 & 0xffff) < 0x445) ||
     ((uVar2 * -0x11110000 >> 0x12 | uVar2 * -0x4444000 & 0xffff) < 0x445)) {
    FUN_0c130d20(6,0x2cb72400,0x2cb723c4);
    FUN_0c372a5c(param_1,3);
    uVar1 = (uint)*(ushort *)(param_1 + 10);
  }
  if (((uVar1 * 0x4fa50000 >> 0x15 | uVar1 * 0x27d2800 & 0xffff) < 0x2e) ||
     ((uVar2 * 0x4fa50000 >> 0x15 | uVar2 * 0x27d2800 & 0xffff) < 0x2e)) {
    *(undefined2 *)(param_1 + 10) = 0;
    FUN_0c372774(param_1);
  }
  return;
}


