// FUN_0c3264a2 @ 0xc3264a2  (thumb)

int * FUN_0c3264a2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 in_stack_00000000;
  undefined4 in_stack_00000004;
  int iStack_30;
  
  if (param_1 == 0) {
    uVar4 = 0x65;
  }
  else {
    piVar1 = (int *)screen_init(0xc);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = (int)piRam200cb298;
      piVar1[2] = 0x200cb298;
      *(int **)((int)piRam200cb298 + 4) = piVar1 + 1;
      iStack_30 = 4;
      piRam200cb298 = piVar1 + 1;
      while( true ) {
        iVar2 = FUN_0c110a98(param_1,in_stack_00000000,in_stack_00000004);
        *piVar1 = iVar2;
        if (-1 < iVar2) {
          return piVar1;
        }
        piVar3 = (int *)FUN_0c1245bc();
        iVar2 = *piVar3;
        FUN_0c130d20(3,0x2cb60f90,0x2cb7af00,iVar2);
        iStack_30 = iStack_30 + -1;
        if ((iStack_30 == 0) || (iVar2 != 2)) goto LAB_0c326536;
        iVar2 = FUN_0c130c74(param_1,0x2f);
        if ((iVar2 == 0) || (iVar2 = iVar2 - param_1, 0x1e < iVar2)) break;
        FUN_0c130bd8(0x201056e0,param_1,iVar2 + 1);
        *(undefined1 *)(iVar2 + 0x201056e1) = 0;
        FUN_0c130d20(6,0x2cb60fa8,0x2cb7af00);
        iVar2 = FUN_0c326404(0x201056e0);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb60fb0,0x2cb7af00,0x201056e0);
LAB_0c326536:
          iVar2 = piVar1[1];
          *(int *)piVar1[2] = iVar2;
          *(int *)(iVar2 + 4) = piVar1[2];
          aod_alarm_cb(piVar1);
          return (int *)0x0;
        }
      }
      FUN_0c130d20(3,0x2cb60fd0,0x2cb7af00);
      goto LAB_0c326536;
    }
    uVar4 = 0x6c;
  }
  Female(1,1,0x2cb60f1c,0x2cb60f44,uVar4);
  return (int *)0x0;
}


