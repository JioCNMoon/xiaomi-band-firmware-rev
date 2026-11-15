// zh_MO @ 0xc1cfaa4  (thumb)

void zh_MO(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if ((*(byte *)(param_2 + 0x2c) & 0xc) != 0) {
    for (uVar1 = 0; uVar1 < *(ushort *)(param_2 + 0x28); uVar1 = uVar1 + 1) {
      func_0x0c1d8498(*(undefined4 *)(*(int *)(param_2 + 0x24) + uVar1 * 4));
      *(undefined4 *)(*(int *)(param_2 + 0x24) + uVar1 * 4) = 0;
    }
  }
  if ((*(byte *)(param_2 + 0x2c) & 3) != 0) {
    for (uVar1 = 0; uVar1 < *(ushort *)(param_2 + 0x28); uVar1 = uVar1 + 1) {
      func_0x0c1d8498(*(undefined4 *)(*(int *)(param_2 + 0x24) + uVar1 * 8));
      *(undefined4 *)(*(int *)(param_2 + 0x24) + uVar1 * 8) = 0;
    }
  }
  func_0x0c1d8498(*(undefined4 *)(param_2 + 0x24));
  *(undefined4 *)(param_2 + 0x24) = 0;
  return;
}


