// QMark @ 0xc563768  (thumb)

void QMark(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cbd844c,0x2cd37314,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cbd844c,0x2cd37314,param_4);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\x02') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbd844c,0x2cd37314,param_4);
    return;
  }
  if (pcVar1[1] == ',') {
    FUN_0c130d20(6,0x2cbd8458,0x2cbd844c,0x2cd37314,param_4);
    FUN_0c564788(pcVar1);
    return;
  }
  if (pcVar1[1] != '@') {
    return;
  }
  FUN_0c130d20(6,0x2cbd8490,0x2cbd844c,0x2cd37314,param_4);
  FUN_0c5648c8(pcVar1);
  return;
}


