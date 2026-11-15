// FUN_0c563768 @ 0xc563768  (FUN_0c3a2658)

void FUN_0c563768(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  func_0x0c130d20(6,0x2cb8b664,0x2cbd844c,0x2cd37314,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    func_0x0c130d20(4,0x2cb8b68c,0x2cbd844c,0x2cd37314,param_4);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\x02') {
    func_0x0c130d20(3,0x2cb87abc,0x2cbd844c,0x2cd37314,param_4);
    return;
  }
  if (pcVar1[1] == ',') {
    func_0x0c130d20(6,0x2cbd8458,0x2cbd844c,0x2cd37314,param_4);
    func_0x0c564788(pcVar1);
    return;
  }
  if (pcVar1[1] != '@') {
    return;
  }
  func_0x0c130d20(6,0x2cbd8490,0x2cbd844c,0x2cd37314,param_4);
  func_0x0c5648c8(pcVar1);
  return;
}


