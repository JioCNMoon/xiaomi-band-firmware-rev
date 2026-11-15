// weatherTomorrowTemperatureMaxFahrenheit @ 0xc3b7674  (thumb)

void weatherTomorrowTemperatureMaxFahrenheit(int param_1,int param_2,code *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) &&
     (puVar1 = (undefined4 *)func_0x0c07112c(0x40,param_2,param_3,&stack0x0000027c),
     puVar1 != (undefined4 *)0x0)) {
    iVar2 = func_0x0c434888(param_2);
    puVar3 = (undefined1 *)func_0x0c07112c(iVar2 + 9);
    *puVar1 = puVar3;
    if (puVar3 != (undefined1 *)0x0) {
      func_0x0c0669b4(puVar3 + 8,param_2);
      *puVar3 = 0;
      *(code **)(puVar3 + 4) = param_3;
      func_0x0c06b0e8(6,0x2c74b60a,0x2c74ab71,0x2c74c40c);
      func_0x0c099838(param_1,puVar1,&UNK_0c437745,&UNK_0c4351dd);
      return;
    }
    func_0x0c070790(puVar1);
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(0);
  }
  return;
}


