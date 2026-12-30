// FUN_0c0bb558 @ 0xc0bb558  (thumb)

void FUN_0c0bb558(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  *(undefined4 *)(param_2 * 4 + 0x200c97dc) = param_4;
  bVar1 = *(byte *)(param_1 + 0x54);
  *(undefined4 *)(param_2 * 4 + 0x200c9804) = param_3;
  FUN_0c0b3fb4(param_1,*(undefined4 *)((uint)bVar1 * 4 + 0x200c9804));
  uVar3 = *(byte *)(param_1 + 0x55) & 1;
  if ((*(byte *)(param_1 + 0x55) & 1) != 0) {
    FUN_0c0b3fc4(param_1,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200c97dc));
    return;
  }
  iVar2 = FUN_0c0adaa8(*(int *)(param_1 + 0x40) << 2);
  FUN_0c0ada18(iVar2,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200c97dc),
      *(int *)(param_1 + 0x40) << 2);
  if (*(int *)(param_1 + 0x40) != 0) {
    puVar4 = (uint *)(iVar2 + -4);
    do {
      puVar4 = puVar4 + 1;
      uVar3 = uVar3 + 1;
      *puVar4 = *puVar4 & 0xfffffbff;
    } while (uVar3 < *(uint *)(param_1 + 0x40));
  }
  FUN_0c0b3fc4(param_1,iVar2);
  FUN_0c0adae4(iVar2);
  return;
}


