// animation_pause_cb_2 @ 0xc4fb618  (thumb)

undefined4 *
animation_pause_cb_2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x10);
  *puVar1 = 0x2cdb9690;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c4c1044(*(int *)(param_1 + 0x14),param_2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),param_4);
    uVar2 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    if ((int)uVar2 == 0) {
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar2 >> 0x20),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),param_4);
      return puVar1;
    }
  }
  return puVar1;
}


