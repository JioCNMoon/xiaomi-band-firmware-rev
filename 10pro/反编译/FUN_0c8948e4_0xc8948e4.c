// FUN_0c8948e4 @ 0xc8948e4  (thumb)

undefined4 * FUN_0c8948e4(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_50 [60];
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar2 = (undefined4 *)*param_2;
  *param_2 = 0;
  uVar1 = param_2[1];
  param_2[1] = 0;
  *param_1 = puVar2;
  param_1[1] = uVar1;
  if (param_3 == 0) {
    (**(code **)(*(int *)*puVar2 + 8))();
    uVar1 = *param_1;
    func_0x0c4c8980(auStack_50,0,0x38);
    FUN_0c89489c(uVar1,auStack_50);
  }
  return param_1;
}


