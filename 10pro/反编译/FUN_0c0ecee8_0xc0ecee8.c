// FUN_0c0ecee8 @ 0xc0ecee8  (thumb)

int FUN_0c0ecee8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar5;
  int iVar6;
  undefined1 uStack_2d;
  int aiStack_2c [2];
  undefined4 uVar4;
  
  iVar5 = *(int *)(param_1 + 0x18);
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar6 = iVar5 + 4;
  uVar2 = FUN_0c12636c(iVar6,param_2,param_3,0x80);
  if (uVar2 < param_4 + 1U) {
    param_4 = -0xc;
    goto LAB_0c0ecf28;
  }
  if (param_2 == 1) {
    param_2 = 4;
LAB_0c0ecf22:
    uStack_2d = (undefined1)param_2;
  }
  else {
    if (param_2 != 3) {
      if (param_2 != 5) {
        param_4 = -0x16;
        goto LAB_0c0ecf28;
      }
      goto LAB_0c0ecf22;
    }
    uStack_2d = 2;
  }
  if (-1 < param_4) {
    FUN_0c12654c(iVar6,&uStack_2d,1);
    FUN_0c12654c(iVar6,param_3,param_4);
    FUN_0c110b44(iVar5 + 0x84c,2,1);
    FUN_0c12a2e8(iVar5 + 0x18,aiStack_2c);
    if (aiStack_2c[0] < 1) {
      FUN_0c1470d0(iVar5 + 0x18);
    }
  }
LAB_0c0ecf28:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return param_4;
}


