// FUN_0c4b88a4 @ 0xc4b88a4  (thumb)

void FUN_0c4b88a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined4 *)(param_1 + 8) = 0x17d0101;
  *(undefined2 *)(param_1 + 0xc) = 0x7d01;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  uStack_18 = 4;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  uStack_14 = unsubscribe_dnd_mode_change();
  uStack_10 = 0;
  uStack_c = 0;
  uVar1 = FUN_0c4b9140(&uStack_18);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


