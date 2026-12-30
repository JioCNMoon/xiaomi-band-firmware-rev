// FUN_0c27f6c8 @ 0xc27f6c8  (thumb)

int FUN_0c27f6c8(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_68;
  byte *pbStack_60;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == (short *)0x0) {
LAB_0c27f818:
    iVar3 = 0x14;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar3 = 6;
  }
  else {
    uVar7 = param_2[4];
    iVar3 = param_2[5];
    if (0 < *param_1) {
      iVar9 = 0;
      iStack_68 = 0;
      do {
        iVar4 = (int)*(short *)(*(int *)(param_1 + 6) + iStack_68 * 2);
        if (iVar4 < 0) goto LAB_0c27f818;
        iVar2 = *(int *)(param_1 + 2);
        iVar8 = *(int *)(param_1 + 4);
        pbStack_60 = (byte *)(iVar8 + iVar9);
        piVar6 = (int *)(iVar2 + iVar9 * 8);
        piStack_54 = (int *)(iVar2 + iVar4 * 8);
        iStack_50 = (*piVar6 << (uVar7 & 0xff)) - iVar3;
        iStack_4c = (piVar6[1] << (uVar7 & 0xff)) - iVar3;
        if ((*(byte *)(iVar8 + iVar9) & 3) == 2) goto LAB_0c27f818;
        iStack_48 = iStack_50;
        iStack_44 = iStack_4c;
        if ((*(byte *)(iVar8 + iVar9) & 3) == 0) {
          iStack_48 = (*(int *)(iVar2 + iVar4 * 8) << (uVar7 & 0xff)) - iVar3;
          iStack_44 = (piStack_54[1] << (uVar7 & 0xff)) - iVar3;
          if ((*(byte *)(iVar8 + iVar4) & 3) == 1) {
            piStack_54 = piStack_54 + -2;
          }
          else {
            iStack_48 = (iStack_50 + iStack_48) / 2;
            iStack_44 = (iStack_4c + iStack_44) / 2;
          }
          pbStack_60 = pbStack_60 + -1;
          piVar6 = piVar6 + -2;
        }
        iVar9 = (*(code *)*param_2)(&iStack_48,param_3);
        if (iVar9 != 0) {
          return iVar9;
        }
        while (piVar6 < piStack_54) {
          pbVar5 = pbStack_60 + 1;
          if ((pbStack_60[1] & 3) == 0) {
            iStack_4c = (piVar6[3] << (uVar7 & 0xff)) - iVar3;
            iStack_50 = (piVar6[2] << (uVar7 & 0xff)) - iVar3;
            piVar1 = piVar6 + 2;
            while( true ) {
              if (piStack_54 <= piVar1) {
                iVar9 = (*(code *)param_2[2])(&iStack_50,&iStack_48,param_3);
                goto LAB_0c27f89e;
              }
              piVar6 = piVar1 + 2;
              pbVar5 = pbVar5 + 1;
              iStack_38 = (*piVar6 << (uVar7 & 0xff)) - iVar3;
              iStack_34 = (piVar1[3] << (uVar7 & 0xff)) - iVar3;
              if ((*pbVar5 & 3) == 1) break;
              if ((*pbVar5 & 3) != 0) goto LAB_0c27f818;
              iStack_30 = (iStack_38 + iStack_50) / 2;
              iStack_2c = (iStack_34 + iStack_4c) / 2;
              iVar9 = (*(code *)param_2[2])(&iStack_50,&iStack_30,param_3);
              piVar1 = piVar6;
              iStack_4c = iStack_34;
              iStack_50 = iStack_38;
              if (iVar9 != 0) {
                return iVar9;
              }
            }
            iVar9 = (*(code *)param_2[2])(&iStack_50,&iStack_38,param_3);
            pbStack_60 = pbVar5;
joined_r0x0c27f94c:
            if (iVar9 != 0) {
              return iVar9;
            }
          }
          else {
            if ((pbStack_60[1] & 3) == 1) {
              iStack_30 = (piVar6[2] << (uVar7 & 0xff)) - iVar3;
              iStack_2c = (piVar6[3] << (uVar7 & 0xff)) - iVar3;
              iVar9 = (*(code *)param_2[1])(&iStack_30,param_3);
              piVar6 = piVar6 + 2;
              pbStack_60 = pbVar5;
              goto joined_r0x0c27f94c;
            }
            if ((piStack_54 < piVar6 + 4) || ((pbStack_60[2] & 3) != 2)) goto LAB_0c27f818;
            iStack_38 = (piVar6[4] << (uVar7 & 0xff)) - iVar3;
            iStack_40 = (piVar6[2] << (uVar7 & 0xff)) - iVar3;
            iStack_3c = (piVar6[3] << (uVar7 & 0xff)) - iVar3;
            iStack_34 = (piVar6[5] << (uVar7 & 0xff)) - iVar3;
            if (piStack_54 < piVar6 + 6) {
              iVar9 = (*(code *)param_2[3])(&iStack_40,&iStack_38,&iStack_48,param_3);
              goto LAB_0c27f89e;
            }
            iStack_30 = (piVar6[6] << (uVar7 & 0xff)) - iVar3;
            iStack_2c = (piVar6[7] << (uVar7 & 0xff)) - iVar3;
            iVar9 = (*(code *)param_2[3])(&iStack_40,&iStack_38,&iStack_30,param_3);
            if (iVar9 != 0) {
              return iVar9;
            }
            pbStack_60 = pbStack_60 + 3;
            piVar6 = piVar6 + 6;
          }
        }
        iVar9 = (*(code *)param_2[1])(&iStack_48,param_3);
LAB_0c27f89e:
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = iVar4 + 1;
        iStack_68 = iStack_68 + 1;
      } while (iStack_68 < *param_1);
    }
    iVar3 = 0;
  }
  return iVar3;
}


