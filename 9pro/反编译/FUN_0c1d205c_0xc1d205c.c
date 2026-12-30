// FUN_0c1d205c @ 0xc1d205c  (thumb)

void FUN_0c1d205c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(byte *)(param_1 + 0x88) & 7;
  if (uVar1 != param_2) {
    if (uVar1 == 3) {
      for (puVar2 = *(undefined4 **)(param_1 + 0x2c); puVar2 != (undefined4 *)0x0;
          puVar2 = *(undefined4 **)((int)puVar2 + *(int *)(param_1 + 0x24))) {
        FUN_0c1d8498(*puVar2);
        *puVar2 = 0;
      }
    }
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xf8 | (byte)param_2 & 7;
    FUN_0c1bb38a(param_1);
  }
  return;
}


