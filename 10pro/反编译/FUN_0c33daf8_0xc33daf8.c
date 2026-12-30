// FUN_0c33daf8 @ 0xc33daf8  (thumb)

int FUN_0c33daf8(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auStack_38 [32];
  
  iVar1 = FUN_0c126cd4(0x100);
  if (iVar1 != 0) {
    FUN_0c12a8bc(iVar1,0x100,0x2cb67954,param_2);
    FUN_0c130d20(6,0x2cb67968,0x2cd067d0,iVar1);
    iVar2 = FUN_0c11083c(auStack_38,iVar1,1);
    FUN_0c126d28(iVar1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb67988,0x2cd067d0,param_2,iVar2);
      return iVar2;
    }
    uVar4 = FAn(auStack_38,2,0,0,2);
    iVar1 = (int)uVar4;
    FAn(auStack_38,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
    piVar3 = (int *)report_screen_on_count_power_event(8);
    *param_1 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb679b0,0x2cd067d0);
      FUN_0c10ec54(auStack_38);
    }
    else {
      iVar2 = report_screen_on_count_power_event(iVar1);
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0c111238(auStack_38,iVar2,iVar1);
        FUN_0c10ec54(auStack_38);
        if (iVar2 == iVar1) {
          *(int *)(*param_1 + 4) = iVar2;
          return 0;
        }
        FUN_0c130d20(3,0x2cb67a10,0x2cd067d0,iVar1,iVar2);
        aod_alarm_cb(*(undefined4 *)*param_1);
        if (-1 < iVar2) {
          iVar2 = -5;
        }
        *(undefined4 *)*param_1 = 0;
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb679d8,0x2cd067d0,iVar1);
      FUN_0c10ec54(auStack_38);
    }
  }
  return -0xc;
}


