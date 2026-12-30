// FUN_0c318724 @ 0xc318724  (thumb)

void FUN_0c318724(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c30e9ca(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)((uint)*(byte *)((int)puVar1 + 10) << 0x1f)) {
      FUN_0c070790(*puVar1);
    }
    FUN_0c070790(puVar1 + -1);
  }
  return;
}


