// FUN_0c0f1b20 @ 0xc0f1b20  (thumb)

void FUN_0c0f1b20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0f04a4(param_2);
  if (iVar1 != 0) {
    iVar1 = alipay_index_8_key(*(undefined4 *)(iVar1 + 0x2c),param_3);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x38) == 0)) {
      FUN_0c06b0e8(3,0x2c647aac,0x2c7439c5,0x2c649a16);
    }
    else {
      uVar2 = settings_on_signal(param_3);
      FUN_0c06b0e8(6,0x2c647a88,0x2c7439c5,0x2c649a16,uVar2,*(undefined1 *)(param_3 + 0x14));
      (**(code **)(iVar1 + 0x38))(param_2,param_3,param_4,param_5);
    }
  }
  return;
}


