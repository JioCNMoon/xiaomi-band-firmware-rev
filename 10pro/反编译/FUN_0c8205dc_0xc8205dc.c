// FUN_0c8205dc @ 0xc8205dc  (thumb)

void FUN_0c8205dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  uVar1 = common_settings_ecb(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  objs_clean((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_5);
  return;
}


