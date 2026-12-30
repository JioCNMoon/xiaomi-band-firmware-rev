// FUN_0c4870f4 @ 0xc4870f4  (thumb)

void FUN_0c4870f4(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  int iStack_38;
  
  if (param_3 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba6ee0,0x2cba699c,0x2cd23d10);
  }
  else if (*param_3 != 0) {
    if (*(char *)((int)param_3 + 0x3b) != '\a') {
      FUN_0c130d20(4,0x2cba6f08,0x2cba699c,0x2cd23d10,*(char *)((int)param_3 + 0x3b));
    }
    iVar4 = param_3[1];
    FUN_0c130d20(6,0x2cba6f28,0x2cba699c,0x2cd23d10,iVar4);
    func_0x0c4c8980(auStack_44,0,0x2c);
    iStack_38 = param_3[0xd];
    uStack_3e = *(undefined2 *)(*param_3 + 0x16);
    (*pcRam200eb6e8)(auStack_44);
    if (param_1 != (int *)0x0) {
      piVar3 = (int *)(*(int **)(param_2 + 0xcc))[1];
      piVar2 = *(int **)(param_2 + 0xcc);
      while (piVar1 = piVar3, (int *)(param_2 + 200) != piVar2) {
        if (param_1 == piVar2) {
          iVar5 = *piVar2;
          *piVar1 = iVar5;
          *(int *)(iVar5 + 4) = piVar2[1];
          aod_alarm_cb();
          FUN_0c130d20(6,0x2cba6f3c,0x2cba699c,0x2cd23df4,iVar4);
          return;
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
    }
  }
  return;
}


