// FUN_0c6637a8 @ 0xc6637a8  (thumb)

void FUN_0c6637a8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c661320(*puVar1);
    func_0x0c596b38(puVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20106e90 = 0;
  }
  return;
}


