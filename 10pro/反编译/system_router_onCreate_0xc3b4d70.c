// system_router_onCreate @ 0xc3b4d70  (FUN_0c3a2658)

void system_router_onCreate(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 auStack_38 [2];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  func_0x0c130d20(7,0x2cb79d78,0x2cb79bdc,param_2,uVar4,uVar3);
  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x1c) == -1) && (*(int *)(param_1 + 0x20) == -1)) {
    return;
  }
  piVar1 = (int *)func_0x0c39d68c();
  if (*piVar1 != 2) {
    return;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    if (*(int *)(param_1 + 0x1c) == -1) {
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 == -1) {
        return;
      }
      if (*(char *)(param_1 + 0x41) == '\0') {
        return;
      }
    }
    else {
      if (*(char *)(param_1 + 0x41) == '\0') {
        return;
      }
      if ((param_2 <= *(int *)(param_1 + 0x1c)) && (*(int *)(param_1 + 0x48) == 0)) {
        func_0x0c130d20(6,0x2cb79db0,0x2cb79bdc,param_2,uVar4,uVar3);
        if (*(int *)(param_1 + 0x44) == 0) {
          func_0x0c3b3ad8(param_1,1);
        }
        iVar2 = func_0x0c3b3a54();
        if (iVar2 < 1) {
          return;
        }
        func_0x0c4c8980(auStack_38,0,0x20);
        uStack_34 = func_0x0c131664(0);
        auStack_38[0] = 2;
        uStack_20 = *(undefined4 *)(param_1 + 0x1c);
        goto LAB_0c3b4e42;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 == -1) {
        return;
      }
    }
    if (param_2 < iVar2) {
      return;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      return;
    }
    func_0x0c130d20(6,0x2cb79dc4,0x2cb79bdc,param_2,uVar4,uVar3);
    if (*(int *)(param_1 + 0x44) == 0) {
      func_0x0c3b3ad8(param_1,2);
    }
    iVar2 = func_0x0c3b3a54();
    if (iVar2 < 1) {
      return;
    }
    func_0x0c4c8980(auStack_38,0,0x20);
    uStack_34 = func_0x0c131664(0);
    auStack_38[0] = 1;
  }
  else {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_2;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    if (*(char *)(param_1 + 0x40) == '\x01') {
      iVar2 = func_0x0c3b3a54();
      if (iVar2 < 1) {
        return;
      }
      func_0x0c4c8980(auStack_38,0,0x20);
      uStack_34 = func_0x0c131664(0);
      auStack_38[0] = 0x102;
      uStack_20 = *(undefined4 *)(param_1 + 0x1c);
      goto LAB_0c3b4e42;
    }
    if (*(char *)(param_1 + 0x40) != '\x02') {
      return;
    }
    iVar2 = func_0x0c3b3a54();
    if (iVar2 < 1) {
      return;
    }
    func_0x0c4c8980(auStack_38,0,0x20);
    uStack_34 = func_0x0c131664(0);
    auStack_38[0] = 0x101;
  }
  uStack_20 = *(undefined4 *)(param_1 + 0x20);
LAB_0c3b4e42:
  iStack_2c = param_2 >> 0x1f;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_30 = param_2;
  func_0x0c2297a0(iVar2,auStack_38,uRam2cd11338);
  return;
}


