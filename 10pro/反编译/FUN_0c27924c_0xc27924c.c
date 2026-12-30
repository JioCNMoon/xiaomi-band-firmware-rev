// FUN_0c27924c @ 0xc27924c  (thumb)

undefined4 FUN_0c27924c(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_38 [20];
  
  FUN_0c240c3c(auStack_38,0x2c0);
  if (param_4 == 0) {
    return 1;
  }
  iVar1 = FUN_0c1306b4(param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)report_screen_on_count_power_event((iRam201037a4 + 1) * 4);
    if (piVar2 == (int *)0x0) {
      aod_alarm_cb(iVar1);
    }
    else {
      iVar3 = *param_2;
      *piVar2 = 0;
      while (iVar3 != 0) {
        while (iVar3 = FUN_0c274698(), iVar3 != 0) {
          iVar6 = *piVar2;
          piVar5 = piVar2;
          if (iVar6 == 0) {
            iVar6 = 4;
          }
          else {
            do {
              if (iVar3 == iVar6) goto LAB_0c2792b8;
              piVar5 = piVar5 + 1;
              iVar6 = *piVar5;
            } while (iVar6 != 0);
            iVar6 = (int)piVar5 + (4 - (int)piVar2);
          }
          *piVar5 = iVar3;
          param_2 = param_2 + 1;
          iVar3 = *param_2;
          *(undefined4 *)((int)piVar2 + iVar6) = 0;
          if (iVar3 == 0) goto LAB_0c2792c0;
        }
LAB_0c2792b8:
        param_2 = param_2 + 1;
        iVar3 = *param_2;
      }
LAB_0c2792c0:
      pbVar4 = (byte *)FUN_0c13097c(iVar1,0x2cc2b850);
joined_r0x0c2792cc:
      if (pbVar4 != (byte *)0x0) {
        uVar7 = (uint)*pbVar4;
        piVar5 = piVar2;
        if (uVar7 - 0x30 < 10) {
          iVar3 = FUN_0c2611c0(pbVar4,0x2cb498d0);
          if (iVar3 == 0) {
            iVar6 = FUN_0c274698(pbVar4);
            if (iVar6 == 0) {
LAB_0c279434:
              FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4bf00,pbVar4);
            }
            else {
LAB_0c279462:
              iVar3 = *piVar2;
              if (iVar3 == 0) {
LAB_0c279420:
                iVar3 = 4;
              }
              else {
                do {
                  if (iVar3 == iVar6) goto LAB_0c279346;
                  piVar5 = piVar5 + 1;
                  iVar3 = *piVar5;
                } while (iVar3 != 0);
                iVar3 = (int)piVar5 + (4 - (int)piVar2);
              }
              *piVar5 = iVar6;
              *(undefined4 *)((int)piVar2 + iVar3) = 0;
            }
          }
          else {
LAB_0c2793f2:
            func_0x0c4c8db0(piVar2,uRam200c9c98,(iRam201037a4 + 1) * 4);
          }
        }
        else {
          iVar3 = 0;
          do {
            if ((uVar7 & 0xffffffdf) - 0x41 < 0x1a) break;
            if (uVar7 == 0x2d) {
              iVar3 = 1;
            }
            else if (uVar7 == 0x3d) {
              iVar3 = 2;
            }
            else {
              if (uVar7 != 0x2b) {
                aod_alarm_cb(iVar1);
                aod_alarm_cb(piVar2);
                return 4;
              }
              iVar3 = 0;
            }
            pbVar4 = pbVar4 + 1;
            uVar7 = (uint)*pbVar4;
          } while (9 < uVar7 - 0x30);
          iVar6 = FUN_0c2611c0(pbVar4,0x2cb498d0);
          if (iVar6 == 0) {
            iVar6 = FUN_0c274698(pbVar4);
            if (iVar6 == 0) {
              if (iVar3 == 2) {
                *piVar2 = 0;
              }
              goto LAB_0c279434;
            }
            if (iVar3 != 1) {
              if (iVar3 != 2) goto LAB_0c279462;
              *piVar2 = 0;
              goto LAB_0c279420;
            }
            iVar3 = *piVar2;
            while (iVar3 != 0) {
              piVar8 = piVar2;
              if (iVar6 == iVar3) goto LAB_0c27949a;
              piVar5 = piVar5 + 1;
              iVar3 = *piVar5;
            }
          }
          else {
            if (iVar3 != 1) goto LAB_0c2793f2;
            *piVar2 = 0;
          }
        }
        goto LAB_0c279346;
      }
      aod_alarm_cb(iVar1);
      iVar1 = *piVar2;
      piVar5 = piVar2;
      if (iVar1 != 0) {
        do {
          piVar5 = piVar5 + 1;
        } while (*piVar5 != 0);
        iVar1 = (int)piVar5 - (int)piVar2 >> 2;
      }
      func_0x0c4c81d0(piVar2,iVar1,4,&UNK_0c33bbdd);
      iVar1 = FUN_0c240ccc(auStack_38,0x2cb31d9c,0);
      iVar3 = *piVar2;
      piVar5 = piVar2;
      while ((iVar3 != 0 && (iVar1 == 0))) {
        iVar1 = FUN_0c240e3c(auStack_38,0x2cb4bf1c);
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
      }
      aod_alarm_cb(piVar2);
      iVar1 = FUN_0c240e88(auStack_38);
      FUN_0c240e98(auStack_38,iVar1 + -1);
      aod_alarm_cb(*param_3);
      iVar1 = FUN_0c240e68(auStack_38);
      *param_3 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 0xe;
LAB_0c27949a:
  do {
    piVar8 = piVar8 + 1;
  } while (*piVar8 != 0);
  iVar3 = (int)piVar8 + (-4 - (int)piVar2);
  *piVar5 = *(int *)((int)piVar2 + iVar3);
  *(undefined4 *)((int)piVar2 + iVar3) = 0;
LAB_0c279346:
  pbVar4 = (byte *)FUN_0c13097c(0,0x2cc2b850);
  goto joined_r0x0c2792cc;
}


