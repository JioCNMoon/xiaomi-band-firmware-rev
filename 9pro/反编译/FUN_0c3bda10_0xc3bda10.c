// FUN_0c3bda10 @ 0xc3bda10  (thumb)

void FUN_0c3bda10(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_0c1d7f7a(param_1 + 0x38);
  if (param_2 < uVar1) {
    uVar1 = 0;
    for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != (undefined4 *)0x0;
        puVar2 = *(undefined4 **)((int)puVar2 + *(int *)(param_1 + 0x38) + 4)) {
      if (param_2 == uVar1) {
        FUN_0c1c2c40(*puVar2,1);
        *(undefined4 **)(param_1 + 0x34) = puVar2;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x28) = *puVar2;
        *(undefined2 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x44) = 0;
        FUN_0c3bc22e(param_1);
        return;
      }
      uVar1 = uVar1 + 1;
    }
  }
  *(undefined2 *)(param_1 + 0x48) = 0;
  return;
}


