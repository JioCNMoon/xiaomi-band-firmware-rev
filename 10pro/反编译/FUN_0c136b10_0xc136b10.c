// FUN_0c136b10 @ 0xc136b10  (thumb)

void FUN_0c136b10(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  int iStack_14;
  undefined4 uVar3;
  
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  param_1[0x10] = param_1[0x10] - 1;
  if (((*param_1 < param_1[2]) && ((undefined4 *)param_1[9] <= param_2)) &&
     (param_2 < (undefined4 *)((int)param_1[9] + (param_1[2] - *param_1)))) {
    *param_2 = 0;
    if (param_1[0xc] == 0) {
      param_1[0xc] = (uint)param_2;
      param_1[0xd] = (uint)param_2;
    }
    else {
      *(undefined4 **)param_1[0xd] = param_2;
      param_1[0xd] = (uint)param_2;
    }
  }
  else {
    *param_2 = 0;
    if (param_1[10] == 0) {
      param_1[10] = (uint)param_2;
      param_1[0xb] = (uint)param_2;
    }
    else {
      *(undefined4 **)param_1[0xb] = param_2;
      param_1[0xb] = (uint)param_2;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  if (((char)param_1[4] != '\0') && (param_1[3] == 0)) {
    FUN_0c12a2e8(param_1 + 0x12,&iStack_14);
    if (iStack_14 < 1) {
      FUN_0c1470d0(param_1 + 0x12);
    }
  }
  return;
}


