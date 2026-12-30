// FUN_0c539f78 @ 0xc539f78  (thumb)

undefined4 FUN_0c539f78(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = (int *)async_complete_screen_state_change(1,0x74);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbccd64,0x2cbcc0bc,0x2cd2f624);
  }
  else {
    if ((char)param_3[2] != '\x05') {
      aod_alarm_cb();
      return 0;
    }
    if (iRam20119b44 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
    }
    else {
      iVar3 = FUN_0c9d6b50(iRam20119b44,param_1,*param_3);
      if (iVar3 != 0) {
        iVar6 = *param_3;
        uVar4 = *param_2;
        piVar2[0xb] = iVar3;
        FUN_0c5399dc(param_1,uVar4,iVar6,piVar2 + 2);
        iVar6 = iRam20119b58;
        bVar1 = *(byte *)(param_2 + 4);
        piVar2[4] = (uint)bVar1;
        iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + (uint)bVar1 * 4);
        if (iVar6 == 0) {
          iVar6 = *param_3;
        }
        else {
          iVar5 = *(int *)(iVar6 + 0x194);
          iVar6 = *param_3;
          if (iVar5 != 0) {
            for (iVar7 = *(int *)(iVar5 + 4); iVar5 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
              if (*(int *)(iVar7 + 0x20) == iVar6) {
                iVar3 = *(int *)(iVar7 + 0x24);
                break;
              }
            }
          }
        }
        piVar2[8] = iVar6;
        *(undefined1 *)(piVar2 + 6) = 0;
        piVar2[7] = 0;
        piVar2[9] = iVar3;
        FUN_0c539bac(piVar2,param_1,piVar2 + 6);
        iVar3 = *param_4;
        *piVar2 = iVar3;
        piVar2[1] = (int)param_4;
        *(int **)(iVar3 + 4) = piVar2;
        *param_4 = (int)piVar2;
        return 0;
      }
    }
    FUN_0c130d20(3,0x2cbccdec,0x2cbcc0bc,0x2cd2f624);
    aod_alarm_cb(piVar2);
  }
  return 0xffffffff;
}


