// save_binding_data_handler @ 0xc4e76ea  (thumb)

undefined4 save_binding_data_handler(int param_1,undefined1 *param_2,int *param_3)

{
  uint uVar1;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [32];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [32];
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  byte bStack_9;
  
  uStack_64 = 0;
  func_0x0c4349c0(auStack_60,0,0x44);
  bStack_9 = 0;
  uStack_14 = 0x20;
  uStack_88 = 0;
  iStack_10 = param_1;
  func_0x0c4349c0(auStack_84,0,0x1d);
  uStack_8c = 0x21;
  FUN_0c4e7674(iStack_10,uStack_14,&uStack_88,&uStack_8c);
  uVar1 = (uint)bStack_9;
  bStack_9 = bStack_9 + 1;
  auStack_60[uVar1 - 4] = 2;
  uVar1 = (uint)bStack_9;
  bStack_9 = bStack_9 + 1;
  auStack_60[uVar1 - 4] = (char)uStack_8c;
  func_0x0c4349f0(auStack_60 + (bStack_9 - 4),&uStack_88,uStack_8c);
  bStack_9 = bStack_9 + (char)uStack_8c;
  iStack_18 = param_1 + 0x20;
  uStack_1c = 0x20;
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x1d);
  uStack_b4 = 0x21;
  FUN_0c4e7674(iStack_18,uStack_1c,&uStack_b0,&uStack_b4);
  uVar1 = (uint)bStack_9;
  bStack_9 = bStack_9 + 1;
  auStack_60[uVar1 - 4] = 2;
  uVar1 = (uint)bStack_9;
  bStack_9 = bStack_9 + 1;
  auStack_60[uVar1 - 4] = (char)uStack_b4;
  func_0x0c4349f0(auStack_60 + (bStack_9 - 4),&uStack_b0,uStack_b4);
  bStack_9 = bStack_9 + (char)uStack_b4;
  *param_2 = 0x30;
  param_2[1] = bStack_9;
  func_0x0c4349f0(param_2 + 2,&uStack_64,bStack_9);
  *param_3 = bStack_9 + 2;
  return 0;
}


