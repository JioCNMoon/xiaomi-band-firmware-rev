// FUN_0c6d5274 @ 0xc6d5274  (thumb)

void FUN_0c6d5274(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c6d36d8(*puVar1);
    FUN_0ca57f88(puVar1);
    uRam20108f40 = 0;
  }
  return;
}


