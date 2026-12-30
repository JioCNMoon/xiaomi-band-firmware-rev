// FUN_0c0f1aec @ 0xc0f1aec  (thumb)

void FUN_0c0f1aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c0f04a4(param_2);
  if (((iVar1 != 0) &&
      (iVar1 = alipay_index_8_key(*(undefined4 *)(iVar1 + 0x2c),param_3), iVar1 != 0)) &&
     (*(code **)(iVar1 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x38))(param_2,param_3,param_4,param_5);
  }
  return;
}


