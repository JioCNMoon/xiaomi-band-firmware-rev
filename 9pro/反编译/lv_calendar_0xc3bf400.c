// lv_calendar @ 0xc3bf400  (thumb)

void lv_calendar(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = *(byte *)(param_1 + 0x69) & 1;
  if ((*(byte *)(param_1 + 0x69) & 1) != 0) {
    func_0x0c1d97ec(2,0x2c6c54a5,0x176,0x2c74e51a,0x2c6c54c0);
    return;
  }
  sVar1 = *(short *)(param_1 + 0x58);
  if (sVar1 == 0) {
    return;
  }
  sVar4 = *(short *)(param_1 + 0x62);
  if (sVar1 <= *(short *)(param_1 + 0x62)) {
    sVar4 = sVar1;
  }
  *(short *)(param_1 + 0x5c) = sVar4;
  for (uVar6 = uVar5; uVar6 < (int)*(short *)(param_1 + 0x5c) - 1U; uVar6 = uVar6 + 1) {
    uVar2 = FUN_0c3bec4c(param_1);
    FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar6 * 4),uVar2);
    if (uVar5 == 0) {
      uVar5 = uVar2;
    }
  }
  if (*(char *)(param_1 + 0x5b) == '\0') {
    uVar2 = FUN_0c3bec4c(param_1);
    FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar6 * 4),uVar2);
    if (uVar5 == 0) {
LAB_0c3bf470:
      uVar5 = uVar2;
      if (uVar2 == 0) goto LAB_0c3bf474;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 0x58);
    uVar2 = FUN_0c3bec4c(param_1);
    FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + (sVar1 + -1) * 4),uVar2);
    if (uVar5 == 0) goto LAB_0c3bf470;
    FUN_0c3bd224(uVar2,uVar5);
  }
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 8;
  *(uint *)(param_1 + 0x4c) = uVar5;
  func_0x0c1c2c40(uVar5,0);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
LAB_0c3bf474:
  *(undefined2 *)(param_1 + 0x50) = 0;
  lv_checkbox(**(undefined4 **)(param_1 + 0x54),1);
  FUN_0c3bed62(param_1);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 1;
  if (*(char *)(param_1 + 0x5a) == '\0') {
    sVar1 = *(short *)(param_1 + 0x18);
    sVar4 = *(short *)(param_1 + 0x14);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x1a);
    sVar4 = *(short *)(param_1 + 0x16);
  }
  iVar3 = (int)(short)((sVar1 + 1) - sVar4);
  FUN_0c3be740(param_1,iVar3,iVar3 * *(short *)(param_1 + 0x58));
  FUN_0c3bf38c(param_1);
  return;
}


