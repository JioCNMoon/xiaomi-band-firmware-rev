// FUN_0c0eec04 @ 0xc0eec04  (thumb)

int FUN_0c0eec04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if (*piVar4 == 0) {
    FUN_0c124180(0x2cb25444,0x119,0,*(int *)(param_1 + 0x10),param_4);
  }
  else {
    piVar2 = (int *)screen_init(0x1c);
    if (piVar2 != (int *)0x0) {
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (((piVar4[4] == 0) && (*(code **)(*piVar4 + 8) != (code *)0x0)) &&
         (iVar3 = (**(code **)(*piVar4 + 8))(), iVar3 < 0)) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5 & 0xff);
        }
        aod_alarm_cb(piVar2);
        return iVar3;
      }
      piVar2[1] = -1;
      FUN_0c12a25c(piVar2 + 4,0);
      *piVar2 = piVar4[4];
      piVar4[4] = (int)piVar2;
      *(int **)(param_1 + 0x14) = piVar2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return 0;
    }
  }
  return -0xc;
}


