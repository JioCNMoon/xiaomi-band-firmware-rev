// FUN_0c73ab90 @ 0xc73ab90  (thumb)

void FUN_0c73ab90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = param_1;
  do {
    for (puVar2 = *(undefined4 **)(iVar1 + 0x18); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[-2]) {
      uVar3 = uVar3 + ((uint)*(ushort *)*puVar2 - (uint)((ushort *)*puVar2)[1]);
    }
    iVar1 = iVar1 + 8;
  } while (param_1 + 0x28 != iVar1);
  if (uVar3 < 0x2801) {
    if ((uVar3 < 0x1400) && (uVar3 = *(uint *)(param_1 + 0x8c), (int)(uVar3 << 0x15) < 0)) {
      puVar2 = *(undefined4 **)(param_1 + 0x40);
      if (puVar2 != (undefined4 *)0x0) {
        do {
          (*(code *)*puVar2)(0);
          puVar2 = (undefined4 *)puVar2[-2];
        } while (puVar2 != (undefined4 *)0x0);
        uVar3 = *(uint *)(param_1 + 0x8c);
      }
      *(uint *)(param_1 + 0x8c) = uVar3 & 0xfffffbff;
      return;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x8c);
    if (-1 < (int)(uVar3 << 0x15)) {
      puVar2 = *(undefined4 **)(param_1 + 0x40);
      if (puVar2 != (undefined4 *)0x0) {
        do {
          (*(code *)*puVar2)(1);
          puVar2 = (undefined4 *)puVar2[-2];
        } while (puVar2 != (undefined4 *)0x0);
        uVar3 = *(uint *)(param_1 + 0x8c);
      }
      *(uint *)(param_1 + 0x8c) = uVar3 | 0x400;
    }
  }
  return;
}


