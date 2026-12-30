// FUN_0c0a07cc @ 0xc0a07cc  (thumb)

void FUN_0c0a07cc(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x60) != 1) {
      FUN_0c484664(param_1 + 0x10);
      FUN_0c484664(param_1 + 0x1c);
      FUN_0c0a07c0(param_1 + 0x28);
    }
    if ((*(int *)(param_1 + 0x74) != 0) && (*(int *)(param_1 + 0x78) != 0)) {
      uVar1 = 0;
      do {
        FUN_0c0a07c0(uVar1 * 0x24 + *(int *)(param_1 + 0x74));
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x78));
      FUN_0c070790(*(undefined4 *)(param_1 + 0x74));
    }
    FUN_0c0a64b0(param_1,0x7c);
  }
  return;
}


