// FUN_0c7c783c @ 0xc7c783c  (FUN_0c3a2658)

void FUN_0c7c783c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c14aa20(0xff03,0,param_3,param_4,param_4);
  if (param_5 == (undefined4 *)0x0) {
    func_0x0c7c76e0(3,0x2cc92548,0x2cc92524,0x3d);
    return;
  }
  if (iVar1 == 0) {
    iVar1 = get_supply_voltage(param_1,*param_5);
    if (iVar1 != 0) {
      func_0x0c7a20a0(param_1,*param_5,0x2cb3f80c);
    }
    iVar1 = get_supply_voltage(param_1,param_5[2]);
    if (iVar1 == 0) goto LAB_0c7c7874;
    uVar3 = param_5[2];
    uVar4 = 0x2cc0b188;
  }
  else {
    iVar2 = get_supply_voltage(param_1,param_5[1]);
    if (iVar2 != 0) {
      func_0x0c7a20a0(param_1,param_5[1],0x2cc171b4,iVar1);
    }
    iVar1 = get_supply_voltage(param_1,param_5[2]);
    if (iVar1 == 0) goto LAB_0c7c7874;
    uVar3 = param_5[2];
    uVar4 = 0x2cc171b4;
  }
  func_0x0c7a20a0(param_1,uVar3,uVar4);
LAB_0c7c7874:
  get_weather_data_by_wcn(param_1,*param_5);
  get_weather_data_by_wcn(param_1,param_5[1]);
  get_weather_data_by_wcn(param_1,param_5[2]);
  return;
}


