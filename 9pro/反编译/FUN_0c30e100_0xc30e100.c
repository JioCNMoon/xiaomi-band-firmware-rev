// FUN_0c30e100 @ 0xc30e100  (thumb)

void FUN_0c30e100(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = param_1;
  do {
    for (puVar1 = *(undefined4 **)(iVar2 + 0x18); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[-2]) {
      uVar3 = uVar3 + ((uint)*(ushort *)*puVar1 - (uint)((ushort *)*puVar1)[1]);
    }
    iVar2 = iVar2 + 8;
  } while (param_1 + 0x28 != iVar2);
  if (uVar3 < 0x2801) {
    if (0x13ff < uVar3) {
      return;
    }
    if (-1 < *(int *)(param_1 + 0x8c) << 0x15) {
      return;
    }
    for (puVar1 = *(undefined4 **)(param_1 + 0x40); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[-2]) {
      (*(code *)*puVar1)(0);
    }
    uVar3 = *(uint *)(param_1 + 0x8c) & 0xfffffbff;
  }
  else {
    if (*(int *)(param_1 + 0x8c) << 0x15 < 0) {
      return;
    }
    for (puVar1 = *(undefined4 **)(param_1 + 0x40); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[-2]) {
      (*(code *)*puVar1)(1);
    }
    uVar3 = *(uint *)(param_1 + 0x8c) | 0x400;
  }
  *(uint *)(param_1 + 0x8c) = uVar3;
  return;
}


