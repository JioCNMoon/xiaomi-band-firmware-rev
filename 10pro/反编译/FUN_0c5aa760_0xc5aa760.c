// FUN_0c5aa760 @ 0xc5aa760  (thumb)

void FUN_0c5aa760(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c4c91b0(param_2,0x10);
  puVar1 = (undefined4 *)screen_init(0x14);
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  generate_share_dev_type(0x2cbe7310);
  uVar2 = FUN_0c125c38(0x2cbe731c);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,0xc);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9490(uVar2,0x2cb64cb4);
  func_0x0c4c9188(uVar2,9,0,0);
  func_0x0c4c9188(uVar2,9,0,0xffffffec);
  puVar1[2] = uVar2;
  uVar2 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar2,0x168,0x50);
  func_0x0c4c8500(uVar2,0x20000003,0);
  func_0x0c4c83f8(uVar2,0,0);
  func_0x0c4c8900(uVar2,0,0);
  func_0x0c4c9188(uVar2,9,0,0x3c);
  uVar3 = func_0x0c4c8f30(uVar2);
  uVar4 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8a70(uVar3,0xaaaaaa,0);
  uVar4 = FUN_0c125c38(0x2cbe7328);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c9188(uVar3,9,0,0);
  puVar1[1] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe7338);
  FUN_0c5a9e44(param_2,uVar2,&UNK_0c66a6a1,0xe52c20,0xb4,0x50,5,0,0xffffffe7,0);
  *(undefined1 *)(puVar1 + 4) = 0;
  uVar2 = func_0x0c4c7ed0(&UNK_0c66a6d5,10000,puVar1);
  puVar1[3] = uVar2;
  uVar2 = FUN_0c9e5078(0x2ccf2f44,0,&UNK_0c66a8fd,puVar1);
  *puVar1 = uVar2;
  return;
}


