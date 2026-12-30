// FUN_0c14ec14 @ 0xc14ec14  (thumb)

int * FUN_0c14ec14(int param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5,
                  undefined4 param_6,undefined8 param_7,int param_8)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int aiStack_50 [2];
  int *piStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_4 != 0xffffffff) {
    if (param_4 == 6) {
      return (int *)0x0;
    }
    if (param_4 < 7) {
      if (param_4 == 2) {
        uVar4 = 0x2c65e03f;
LAB_0c14ec86:
        piVar1 = (int *)FUN_0c14d246(param_1,param_5,uVar4,0x2c62996e);
        return piVar1;
      }
      if (param_4 == 3) {
        uVar4 = 0x2c65e061;
        goto LAB_0c14ec86;
      }
    }
    else if (param_4 == 0xfffffff9) {
      if ((int)param_5 < 0) {
        uVar6 = param_5 & 0x7fffffff;
        if (uVar6 < (param_3[1] & 0x7fffffffU)) {
          if (*(char *)((int)param_3 + 7) < '\0') {
            uVar2 = *(ushort *)((int)param_3 + (uVar6 + 8) * 2);
          }
          else {
            uVar2 = (ushort)*(byte *)((int)param_3 + uVar6 + 0x10);
          }
          piVar1 = (int *)FUN_0c14ebee(param_1,uVar2);
          return piVar1;
        }
      }
      else if (param_5 == 0x32) {
        return (int *)(param_3[1] & 0x7fffffff);
      }
    }
    param_3 = (int *)FUN_0c14bc5a(param_1);
    if (param_3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
LAB_0c14ecbc:
  do {
    iVar5 = param_3[6];
    uVar6 = *(uint *)(iVar5 + (param_5 & *(uint *)(iVar5 + 0x20)) * -4 + -4);
    while (uVar6 != 0) {
      iVar7 = uVar6 + 0x1fffffff;
      iVar3 = iVar5 + 0x38 + iVar7 * 8;
      if (param_5 == *(uint *)(iVar3 + 4)) {
        uVar6 = ((uint)*(byte *)(iVar3 + 3) << 0x18) >> 0x1a & 0x30;
        piVar1 = (int *)(param_3[7] + iVar7 * 8);
        if (uVar6 == 0) {
          piVar8 = (int *)*piVar1;
          uVar6 = piVar1[1];
        }
        else {
          if (uVar6 == 0x10) {
            piStack_40 = (int *)*piVar1;
            if (piStack_40 == (int *)0x0) {
              return (int *)0x0;
            }
            *piStack_40 = *piStack_40 + 1;
            uStack_3c = 0xffffffff;
            goto LAB_0c14ed34;
          }
          if (uVar6 != 0x20) {
            if (uVar6 == 0x30) {
              iVar5 = FUN_0c14c340(param_1,param_3,param_5,piVar1,iVar3);
              if (iVar5 != 0) {
                return (int *)0x0;
              }
              goto LAB_0c14ecbc;
            }
            break;
          }
          piVar8 = (int *)**(int **)(*piVar1 + 0x18);
          uVar6 = (*(int **)(*piVar1 + 0x18))[1];
          if (uVar6 == 4) {
            piVar1 = (int *)FUN_0c14d748(param_1,param_5);
            return piVar1;
          }
        }
        if (0xfffffff4 < uVar6) {
          *piVar8 = *piVar8 + 1;
          return piVar8;
        }
        return piVar8;
      }
      uVar6 = *(uint *)(iVar5 + 0x38 + iVar7 * 8) & 0x3ffffff;
    }
    iVar5 = (uint)*(byte *)((int)param_3 + 5) << 0x1d;
    if (iVar5 < 0) {
      if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1c) < 0) {
        if ((int)param_5 < 0) {
          if ((param_5 & 0x7fffffff) < (uint)param_3[0xc]) {
            piVar1 = (int *)FUN_0c154fe0(param_1,iVar5,param_3,0xffffffff,param_5 & 0x7fffffff);
            return piVar1;
          }
          if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
            return (int *)0x0;
          }
        }
        else if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
          iVar5 = FUN_0c14cdbc(param_1,param_5);
          if (iVar5 != 0) {
            if (iVar5 < 0) {
              return (int *)0x0;
            }
            return (int *)0x0;
          }
        }
      }
      else {
        piVar1 = *(int **)((uint)*(ushort *)((int)param_3 + 6) * 0x18 +
                           *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14);
        if (piVar1 != (int *)0x0) {
          if (piVar1[5] != 0) {
            *param_3 = *param_3 + 1;
            uVar10 = (ulonglong)param_5;
            uVar9 = (*(code *)piVar1[5])(param_1,(code *)piVar1[5],param_3,0xffffffff,param_5);
            FUN_0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,0xffffffff,uVar10,param_7);
            return (int *)uVar9;
          }
          if (*piVar1 != 0) {
            *param_3 = *param_3 + 1;
            uVar9 = (*(code *)*piVar1)(param_1,aiStack_50,param_3,0xffffffff,param_5);
            FUN_0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,0xffffffff);
            if ((int)uVar9 < 0) {
              return (int *)0x0;
            }
            if ((int)uVar9 != 0) {
              if (-1 < aiStack_50[0] << 0x1b) {
                return piStack_48;
              }
              FUN_0c14c0d0(param_1,extraout_r1,uStack_38,uStack_34);
              iVar3 = extraout_r1_00;
LAB_0c14ed34:
              piVar1 = (int *)sports_stats_stop(param_1,iVar3,piStack_40,uStack_3c,param_7,0);
              return piVar1;
            }
          }
        }
      }
    }
    param_3 = *(int **)(param_3[6] + 0x34);
    if (param_3 == (int *)0x0) {
      if (param_8 == 0) {
        return (int *)0x0;
      }
      piVar1 = (int *)FUN_0c14d724(param_1,param_5);
      return piVar1;
    }
  } while( true );
}


