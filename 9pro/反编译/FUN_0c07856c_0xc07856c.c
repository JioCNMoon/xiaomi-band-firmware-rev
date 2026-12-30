// FUN_0c07856c @ 0xc07856c  (thumb)

void FUN_0c07856c(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 unaff_r4;
  undefined8 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar1 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  FUN_0c0780e8(&uStack_14,param_1,uVar1,uVar1 + 0xe);
  FUN_0c0782c0(&uStack_14,0x2c5e7484,0xe);
  uVar3 = FUN_0c078508(&uStack_14);
  *(undefined1 *)((int)uVar3 + 0x12) = unaff_r4;
  if (*(int *)((int)uVar3 + 0x18) != 0) goto LAB_0c0785c4;
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20) | 1;
  uVar2 = 1;
  while (*(uint *)((int)uVar3 + 0x10) = uVar1,
        ((uVar2 | (uint)((ulonglong)uVar3 >> 0x20)) & *(uint *)((int)uVar3 + 0x14)) != 0) {
    uVar3 = FUN_0c064b80();
LAB_0c0785c4:
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    uVar2 = 0;
  }
  return;
}


