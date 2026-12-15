// audio_names_list_parse @ 0xc737a54  (thumb)

void audio_names_list_parse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c597080(param_1 + 0x2c,0,param_3,param_4,param_4);
  uVar1 = FUN_0c8f7330(0x160005,&UNK_0c737ae1,param_1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_0c8f7330(0x16001f,&UNK_0c737ae1,param_1,0);
  *(undefined **)(param_1 + 0x10) = &UNK_0c737bf1;
  *(undefined **)(param_1 + 0x14) = &UNK_0c737bb9;
  *(undefined **)(param_1 + 0xc) = &UNK_0c737ad1;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined **)(param_1 + 0x18) = &UNK_0c737ab1;
  return;
}


