// FUN_0c757934 @ 0xc757934  (thumb)

void FUN_0c757934(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1;
  uVar2 = param_4;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)ctrl_data_init(0xc);
    param_3 = param_1[1];
    param_4 = param_1[2];
    *puVar1 = *param_1;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
  }
  FUN_0c75216c(&UNK_0c812539,puVar1,param_3,param_4,uVar2);
  return;
}


