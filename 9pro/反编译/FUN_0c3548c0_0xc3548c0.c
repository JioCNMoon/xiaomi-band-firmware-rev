// FUN_0c3548c0 @ 0xc3548c0  (thumb)

void FUN_0c3548c0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x14);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0;
  puVar1[1] = 0x10000;
  puVar1[4] = 0;
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  return;
}


