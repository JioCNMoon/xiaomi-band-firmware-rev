// player_source_phone_control_2 @ 0xc6eedc4  (thumb)

void player_source_phone_control_2
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c596b90(param_1 + 0x1c,0,param_3,param_4,param_4);
  *(undefined **)(param_1 + 0xc) = &UNK_0c6eee41;
  *(undefined4 *)(param_1 + 0x10) = 0xc6eed6d;
  *(undefined4 *)(param_1 + 0x14) = 0xc6eed41;
  *(undefined4 *)(param_1 + 0x18) = 0xc6eed25;
  iVar1 = FUN_0c6ee788();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 100))(iVar1,1);
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  uVar2 = FUN_0c8f7330(0x2202,&UNK_0c6eee1d,param_1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  return;
}


