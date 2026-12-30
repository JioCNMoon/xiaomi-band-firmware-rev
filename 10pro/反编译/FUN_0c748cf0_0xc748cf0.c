// FUN_0c748cf0 @ 0xc748cf0  (thumb)

void FUN_0c748cf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(6);
  FUN_0c72a26c(0x18,0x2cd9fb04);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  FUN_0c74a418(3,param_1,puVar1,&UNK_0c8088f5,param_2,param_3);
  FUN_0c72a308(0x18,0x2cd9fb04);
  return;
}


