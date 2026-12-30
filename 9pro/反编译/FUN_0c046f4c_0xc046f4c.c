// FUN_0c046f4c @ 0xc046f4c  (thumb)

int FUN_0c046f4c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar5;
  int iVar6;
  undefined1 auStack_29 [5];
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
  uVar2 = FUN_0c06f8b4(iVar6,param_2,param_3,0x80);
  if (uVar2 < param_4 + 1U) {
    param_4 = -0xc;
  }
  else {
    if (param_2 == 1) {
      param_2 = 4;
    }
    else if (param_2 == 3) {
      param_2 = 2;
    }
    else if (param_2 != 5) {
      param_4 = -0x16;
      goto LAB_0c046fbc;
    }
    auStack_29[0] = (undefined1)param_2;
    if (-1 < param_4) {
      FUN_0c06f978(iVar6,auStack_29,1);
      FUN_0c06f978(iVar6,param_3,param_4);
      FUN_0c2fa58c(iVar5 + 0x838,2,1);
      RQc3eQp1gEFboPYr(iVar5 + 0x18);
    }
  }
LAB_0c046fbc:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return param_4;
}


