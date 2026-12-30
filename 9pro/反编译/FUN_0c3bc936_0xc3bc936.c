// FUN_0c3bc936 @ 0xc3bc936  (thumb)

void FUN_0c3bc936(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  while (puVar1 = *(undefined4 **)(param_2 + 0x28), puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x1a) << 0x1e)) {
      FUN_0c1d8498(*puVar1);
    }
    if (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x1a) << 0x1d)) {
      FUN_0c1d8498(puVar1[1]);
    }
    FUN_0c1d7ece(param_2 + 0x24,puVar1);
    if (puVar1[5] != 0) {
      FUN_0c1d8498();
    }
    FUN_0c1d8498(puVar1);
  }
  FUN_0c1d84c4(param_2 + 0x24);
  FUN_0c3bc914(param_2);
  return;
}


