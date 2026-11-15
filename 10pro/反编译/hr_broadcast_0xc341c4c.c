// hr_broadcast @ 0xc341c4c  (FUN_0c3a2658)

void hr_broadcast(int param_1)

{
  int iVar1;
  
  func_0x0c12a83c(param_1 + 0x5e1,0x2cb68224,0x2cd07d6c);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    func_0x0c130d20(6,0x2cb698ac,param_1 + 0x5e1);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x5ac) + 0xb0))(param_1);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x480) != '\x02') goto LAB_0c341c7c;
    func_0x0c3419fc(param_1);
  }
  if (*(char *)(param_1 + 0x480) == '\x02') {
    return;
  }
LAB_0c341c7c:
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,0);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x18))(param_1,0);
  return;
}


