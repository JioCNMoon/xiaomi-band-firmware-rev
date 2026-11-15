// get_fdaily_weather_data @ 0xc7fc230  (FUN_0c3a2658)

undefined4 * get_fdaily_weather_data(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    piVar4 = (int *)param_1[1];
    *param_1 = uVar1;
    param_1[1] = uVar2;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c15ca60(piVar4);
    }
    piVar4 = (int *)param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c15ca60(piVar4);
    }
  }
  return param_1;
}


