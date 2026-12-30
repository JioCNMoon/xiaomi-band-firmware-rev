// FUN_0c6b01c6 @ 0xc6b01c6  (thumb)

undefined4 FUN_0c6b01c6(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x126);
    bVar2 = uVar1 == 1;
    if (bVar2) {
      uVar1 = *(uint *)(param_1 + 0x130);
    }
    if (bVar2) {
      *(uint *)(param_1 + 0x13c) = uVar1;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x13c);
    param_2[1] = *(undefined4 *)(param_1 + 0x130);
    return 0;
  }
  return 1;
}


