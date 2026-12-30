// FUN_0c4c323c @ 0xc4c323c  (thumb)

int FUN_0c4c323c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_118 [256];
  
  func_0x0c4c8980(auStack_118,0,0x100);
  FUN_0c12a8bc(auStack_118,0x100,0x2cb4c494,0x2cbb2984,param_1);
  iVar1 = FUN_0c110a98(auStack_118,0x401);
  if (iVar1 < 0) {
    piVar4 = (int *)FUN_0c1245bc();
    if (*piVar4 != 2) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbb29ac,0x2cb7aa24,0x2cd27554,auStack_118,*puVar5);
    }
    return 0;
  }
  uVar7 = FUN_0c110524(iVar1,2,0,0,2);
  iVar6 = (int)uVar7;
  FUN_0c110524(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
  if (iVar6 < 1) {
    FUN_0c130d20(3,0x2cbb29e4,0x2cb7aa24,0x2cd27554,auStack_118,iVar6);
    FUN_0c0f9e48(iVar1);
  }
  else {
    iVar2 = screen_init(iVar6);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbb2a08,0x2cb7aa24,0x2cd27554,iVar6);
      FUN_0c0f9e48(iVar1);
      goto LAB_0c4c32b2;
    }
    iVar3 = FUN_0c11129c(iVar1,iVar2,iVar6);
    if (iVar6 == iVar3) {
      FUN_0c0f9e48(iVar1);
      goto LAB_0c4c32b2;
    }
    FUN_0c130d20(3,0x2cbb2a24,0x2cb7aa24,0x2cd27554,iVar3);
    FUN_0c0f9e48(iVar1);
    aod_alarm_cb(iVar2);
  }
  iVar6 = 0;
  iVar2 = 0;
LAB_0c4c32b2:
  if (param_2 != (int *)0x0) {
    *param_2 = iVar6;
  }
  return iVar2;
}


