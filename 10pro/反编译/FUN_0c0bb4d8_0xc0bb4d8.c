// FUN_0c0bb4d8 @ 0xc0bb4d8  (thumb)

void FUN_0c0bb4d8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if ((*(byte *)(param_1 + 0x55) & 1) != param_2) {
    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & 0xfe | (byte)(param_2 & 1);
    if ((param_2 & 1) != 0) {
      FUN_0c0b3fc4(param_1,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200c97dc),
                   (uint)*(byte *)(param_1 + 0x54),0x200c97dc,param_4);
      return;
    }
    iVar1 = FUN_0c0adaa8(*(int *)(param_1 + 0x40) << 2);
    FUN_0c0ada18(iVar1,*(undefined4 *)((uint)*(byte *)(param_1 + 0x54) * 4 + 0x200c97dc),
        *(int *)(param_1 + 0x40) << 2);
    if (*(int *)(param_1 + 0x40) != 0) {
      puVar3 = (uint *)(iVar1 + -4);
      uVar2 = 0;
      do {
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 + 1;
        *puVar3 = *puVar3 & 0xfffffbff;
      } while (uVar2 < *(uint *)(param_1 + 0x40));
    }
    FUN_0c0b3fc4(param_1,iVar1);
    FUN_0c0adae4(iVar1);
  }
  return;
}


