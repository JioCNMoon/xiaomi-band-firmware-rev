// FUN_0c7c94e0 @ 0xc7c94e0  (FUN_0c3a2658)

void FUN_0c7c94e0(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000000;
  
  pcVar1 = (char *)app_weather_get_local_weather_des();
  if (pcVar1 == (char *)0x0) {
    func_0x0c7c9374(3,0x2cc93334,0x2cc93390,0x4f,0x2cc932ec);
  }
  else {
    iVar2 = func_0x0c4c9518(in_stack_00000000,0x2cc93370);
    if ((iVar2 == 0) && (*pcVar1 != '\0')) {
      uVar4 = FUN_0c7a2930(param_1,in_stack_00000000);
      uVar3 = pump_algo_update(param_1,uVar4);
      func_0x0c7c93a0(1,0x2cc933b0,0x2cc93390,0x55,0x2cc932ec,in_stack_00000000,uVar4,uVar3);
      func_0x0c7a29b8(param_1,uVar4,0x2cc931a0);
      return;
    }
    iVar2 = func_0x0c4c9518(in_stack_00000000,0x2cc93380);
    if ((iVar2 == 0) && (pcVar1[1] != '\0')) {
      uVar4 = FUN_0c7a2930(param_1,in_stack_00000000);
      uVar4 = pump_algo_update(param_1,uVar4);
      func_0x0c7c93a0(1,0x2cc933f0,0x2cc93390,0x59,0x2cc932ec,in_stack_00000000,uVar4);
      func_0x0c7a2a14(param_1,in_stack_00000000,0x32);
      return;
    }
    iVar2 = func_0x0c4c9518(in_stack_00000000,0x2cc93424);
    if ((iVar2 == 0) && (*(int *)(pcVar1 + 4) != 0)) {
      func_0x0c7c93a0(1,0x2cc93434,0x2cc93390,0x5d,0x2cc932ec,in_stack_00000000);
      func_0x0c7a2a14(*(undefined4 *)(pcVar1 + 4),in_stack_00000000,0x50);
    }
  }
  return;
}


