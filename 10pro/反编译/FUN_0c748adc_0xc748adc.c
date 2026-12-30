// FUN_0c748adc @ 0xc748adc  (thumb)

void FUN_0c748adc(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined2 *puVar1;
  undefined2 auStack_22 [3];
  
  FUN_0c72a26c(0x18,0x2cd9fa08);
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,param_5);
  }
  if (*(int *)(param_1 + 8) != 0) {
    status_init();
  }
  status_init(param_1);
  auStack_22[0] = param_2;
  puVar1 = (undefined2 *)ctrl_data_init(2);
  FUN_0c72a26c(0x18,0x2cd9fadc);
  *puVar1 = auStack_22[0];
  FUN_0c74a418(5,auStack_22,puVar1,&UNK_0c80893d,0,0);
  FUN_0c72a308(0x18,0x2cd9fadc);
  FUN_0c72a308(0x18,0x2cd9fa08);
  return;
}


