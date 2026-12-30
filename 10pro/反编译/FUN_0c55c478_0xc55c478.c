// FUN_0c55c478 @ 0xc55c478  (thumb)

void FUN_0c55c478(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 auStack_c8 [188];
  
  func_0x0c4c8980(auStack_c8,0,0xb8);
  FUN_0c9d989c(auStack_c8,0x290000);
  FUN_0c9d98ac(auStack_c8,0x1b);
  FUN_0c9d987c(auStack_c8,4);
  FUN_0c9d8d44(auStack_c8,&UNK_0c61c3bd);
  FUN_0c9d8d54(auStack_c8,&UNK_0c61b959);
  if (param_1 != 0) {
    SeApi_Set_DefaulCard_lower_layer(0x2cbd6310);
    SeApi_Set_DefaulCard_lower_layer(0x2cbd4ddc);
    iVar2 = FUN_0c9d8e7c(auStack_c8);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cbd6428,0x2cb8858c,0x2cd36cc0);
    }
    FUN_0c9d9c70(0x290000,0xffffffff);
  }
  FUN_0c9dabbc(uRam2011cc88,uRam2011cc8c,uRam2011cc90);
  func_0x0c4c9520(0x2011cc88,0,0x58);
  FUN_0c9da790(0x2011cc88,extraout_r1,0x290000,0);
  FUN_0c9da7d0(0x2011cc88,0x2cb31d9c);
  uVar1 = FUN_0c125c38(0x2cbd59d8);
  FUN_0c9da7c0(0x2011cc88,uVar1);
  uVar1 = FUN_0c125c38(0x2cbd5940);
  FUN_0c9da7b0(0x2011cc88,uVar1);
  FUN_0c9da810(0x2011cc88,0);
  FUN_0c9da878(0x2011cc88,&UNK_0c61c3d9);
  FUN_0c9da888(0x2011cc88,&UNK_0c61c1fd);
  FUN_0c9da898(0x2011cc88);
  return;
}


