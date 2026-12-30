// FUN_0c5b6b20 @ 0xc5b6b20  (thumb)

undefined4
FUN_0c5b6b20(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6,
            undefined4 param_7,undefined1 param_8,undefined1 param_9,undefined1 param_10,
            undefined4 param_11,undefined1 param_12,undefined4 param_13,undefined1 param_14,
            undefined4 param_15,ushort param_16,int *param_17,ushort param_18,int param_19)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uStack_30;
  
  uVar1 = (uint)param_16;
  uVar2 = (uint)param_18;
  if (param_2 == 0) {
    uVar4 = 0x2cbed274;
  }
  else if (param_3 == 0) {
    uVar4 = 0x2cbed284;
  }
  else if ((param_1 == 8) || (param_5 != 0)) {
    if ((uVar1 == 0) || (param_17 != (int *)0x0)) {
      if ((uVar2 == 0) || (param_19 != 0)) {
        FUN_0c130d20(4,0x2cbed2d8,0x2cbe9948,0x2cd4017c,param_1);
        FUN_0c130d20(4,0x2cbed2ec,0x2cbe9948,0x2cd4017c,param_2);
        FUN_0c130d20(4,0x2cbafad4,0x2cbe9948,0x2cd4017c,param_3);
        if (param_4 != 0) {
          FUN_0c130d20(4,0x2cbed300,0x2cbe9948,0x2cd4017c,param_4);
        }
        FUN_0c130d20(4,0x2cbed318,0x2cbe9948,0x2cd4017c,param_5);
        FUN_0c130d20(4,0x2cbed32c,0x2cbe9948,0x2cd4017c,param_6);
        FUN_0c130d20(4,0x2cbed348,0x2cbe9948,0x2cd4017c,param_7);
        FUN_0c130d20(4,0x2cbed364,0x2cbe9948,0x2cd4017c,param_8);
        FUN_0c130d20(4,0x2cbed384,0x2cbe9948,0x2cd4017c,param_9);
        FUN_0c130d20(4,0x2cbed3a0,0x2cbe9948,0x2cd4017c,param_10);
        FUN_0c130d20(4,0x2cbed3c0,0x2cbe9948,0x2cd4017c,param_11);
        FUN_0c130d20(4,0x2cbed3e0,0x2cbe9948,0x2cd4017c,param_12);
        FUN_0c130d20(4,0x2cbed400,0x2cbe9948,0x2cd4017c,param_13);
        FUN_0c130d20(4,0x2cbed420,0x2cbe9948,0x2cd4017c,param_14);
        FUN_0c130d20(4,0x2cbed440,0x2cbe9948,0x2cd4017c,param_15);
        FUN_0c130d20(4,0x2cbed464,0x2cbe9948,0x2cd4017c,uVar1);
        if (uVar1 != 0) {
          uStack_30 = 0;
          do {
            if (*param_17 == 0) {
              uVar4 = 0x2cbed484;
              goto LAB_0c5b6d24;
            }
            if (param_17[4] == 0) {
              uVar4 = 0x2cbed4a4;
              goto LAB_0c5b6d24;
            }
            if (param_17[8] == 0) {
              uVar4 = 0x2cbed4d0;
              goto LAB_0c5b6d24;
            }
            FUN_0c130d20(4,0x2cbed4f8,0x2cbe9948,0x2cd4017c,uStack_30);
            FUN_0c130d20(4,0x2cbed544,0x2cbe9948,0x2cd4017c,*param_17);
            FUN_0c130d20(4,0x2cbed564,0x2cbe9948,0x2cd4017c,param_17[1]);
            FUN_0c130d20(4,0x2cbed594,0x2cbe9948,0x2cd4017c,(short)param_17[3]);
            if ((short)param_17[3] != 0) {
              iVar6 = 0;
              do {
                iVar3 = *(int *)(param_17[4] + iVar6 * 4);
                if (iVar3 == 0) {
                  uVar4 = 0x2cbed5c8;
                  goto LAB_0c5b6d24;
                }
                FUN_0c130d20(4,0x2cbed5f8,0x2cbe9948,0x2cd4017c,iVar3);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)(uint)*(ushort *)(param_17 + 3));
            }
            FUN_0c130d20(4,0x2cbed630,0x2cbe9948,0x2cd4017c,(char)param_17[5]);
            if ((char)param_17[5] != '\0') {
              FUN_0c130d20(4,0x2cbed664,0x2cbe9948,0x2cd4017c,param_17[6]);
            }
            FUN_0c130d20(4,0x2cbed698,0x2cbe9948,0x2cd4017c,(short)param_17[7]);
            if ((short)param_17[7] != 0) {
              iVar6 = 0;
              do {
                iVar3 = *(int *)(param_17[8] + iVar6 * 4);
                if (iVar3 == 0) {
                  uVar4 = 0x2cbed6c8;
                  goto LAB_0c5b6d24;
                }
                FUN_0c130d20(4,0x2cbed6f4,0x2cbe9948,0x2cd4017c,iVar3);
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)(uint)*(ushort *)(param_17 + 7));
            }
            FUN_0c130d20(4,0x2cbed728,0x2cbe9948,0x2cd4017c,(char)param_17[9]);
            if ((char)param_17[9] != '\0') {
              FUN_0c130d20(4,0x2cbed758,0x2cbe9948,0x2cd4017c,param_17[10]);
            }
            uStack_30 = uStack_30 + 1;
            param_17 = param_17 + 0xb;
          } while (uVar1 != uStack_30);
        }
        FUN_0c130d20(4,0x2cbed788,0x2cbe9948,0x2cd4017c,uVar2);
        if (uVar2 != 0) {
          piVar5 = (int *)(param_19 + -4);
          uVar1 = 0;
          do {
            piVar5 = piVar5 + 1;
            if (*piVar5 == 0) {
              uVar4 = 0x2cbed7ac;
              goto LAB_0c5b6d24;
            }
            uVar7 = uVar1 + 1;
            FUN_0c130d20(4,0x2cbed7cc,0x2cbe9948,0x2cd4017c,uVar1,*piVar5);
            uVar1 = uVar7;
          } while (uVar2 != uVar7);
        }
        return 0;
      }
      uVar4 = 0x2cbed2bc;
    }
    else {
      uVar4 = 0x2cbed2a4;
    }
  }
  else {
    uVar4 = 0x2cbed294;
  }
LAB_0c5b6d24:
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd4017c,uVar4);
  return 0xffffffff;
}


