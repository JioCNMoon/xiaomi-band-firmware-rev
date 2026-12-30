// FUN_0c2cbea8 @ 0xc2cbea8  (thumb)

void FUN_0c2cbea8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 auStack_1c [4];
  
  auStack_1c[0] = 0;
  if (*(int *)(param_1 + 0x214) != 0) {
    aod_alarm_cb();
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  if (*(char *)(param_2 + uVar1 + -1) == '/') goto LAB_0c2cbee8;
  if ((*(char *)(param_1 + 0xb0) == '5') ||
     (uVar1 = FUN_0c2ccc0c(param_1 + 0x78), (uVar1 & 0xf000) == 0x4000)) {
LAB_0c2cbede:
    auStack_1c[0] = 0x2f;
    uVar1 = func_0x0c4c85b0(param_2);
  }
  else {
    if ((*(char *)(param_1 + 0xb0) == '\0') && (*(char *)(param_1 + 0x14) != '\0')) {
      iVar2 = func_0x0c4c85b0(param_1 + 0x14);
      if (*(char *)(iVar2 + param_1 + 0x13) == '/') goto LAB_0c2cbede;
    }
    uVar1 = func_0x0c4c85b0(param_2);
  }
LAB_0c2cbee8:
  if (99 < uVar1) {
    if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
      uVar3 = FUN_0c1306b4(param_2);
      *(undefined4 *)(param_1 + 0x214) = uVar3;
      func_0x0c4c8db0(param_1 + 0x14,uVar3,100);
      return;
    }
    if (uVar1 != 100) {
      iVar2 = FUN_0c130bb0((uVar1 - 0x65) + param_2,0x2f);
      if (iVar2 != 0) {
        puVar4 = auStack_1c;
        FUN_0c12a8bc(param_1 + 0x14,100,0x2cb4c494,iVar2 + 1,puVar4);
        iVar2 = iVar2 - param_2;
        if (0x99 < iVar2) {
          iVar2 = 0x9a;
        }
        FUN_0c12a8bc(param_1 + 0x16d,iVar2 + 1,0x2cb417c4,param_2,puVar4);
        return;
      }
      FUN_0c12a810(0x2cb506b0,param_2);
      return;
    }
  }
  FUN_0c12a8bc(param_1 + 0x14,100,0x2cb4c494,param_2,auStack_1c);
  return;
}


