// FUN_0c142e00 @ 0xc142e00  (thumb)

void FUN_0c142e00(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = puRam200f5db0;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  do {
    puRam200f5db0 = puVar2;
    puVar2 = (undefined4 *)*puRam200f5db0;
    *puRam200f5db0 = puVar1;
    puVar1 = puRam200f5db0;
  } while (puVar2 != (undefined4 *)0x0);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


