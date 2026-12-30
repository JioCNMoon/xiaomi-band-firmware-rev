// FUN_0c3d52b8 @ 0xc3d52b8  (thumb)

void FUN_0c3d52b8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c751ab3,0x2c69dc67,0x2c75451e);
  }
  else {
    uVar1 = param_2[1];
    param_1[0x1a] = *param_2;
    param_1[0x1b] = uVar1;
    disconnect_devs_cb(*param_1,&UNK_0c4516d9,param_2,param_1,param_4);
  }
  return;
}


