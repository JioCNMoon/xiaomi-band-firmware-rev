// span_text_check @ 0xc0b5c24  (thumb)

int span_text_check(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iStack_5c;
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
  
  iVar10 = 0;
  uVar5 = param_2[4];
  iVar6 = param_2[5];
  iStack_5c = 0;
LAB_0c0b5c3e:
  if (*param_1 <= iStack_5c) {
    return 0;
  }
  iVar3 = (int)*(short *)(*(int *)(param_1 + 6) + iStack_5c * 2);
  if (iVar3 < 0) {
    return 0x14;
  }
  iVar4 = *(int *)(param_1 + 2);
  piStack_54 = (int *)(iVar4 + iVar3 * 8);
  piVar2 = (int *)(iVar4 + iVar10 * 8);
  iStack_48 = (*piVar2 << (uVar5 & 0xff)) - iVar6;
  iStack_44 = (piVar2[1] << (uVar5 & 0xff)) - iVar6;
  iVar1 = *(int *)(param_1 + 4);
  pbVar8 = (byte *)(iVar1 + iVar10);
  if ((*(byte *)(iVar1 + iVar10) & 3) == 2) {
    return 0x14;
  }
  iStack_50 = iStack_48;
  iStack_4c = iStack_44;
  if ((*(byte *)(iVar1 + iVar10) & 3) == 0) {
    iStack_50 = (*(int *)(iVar4 + iVar3 * 8) << (uVar5 & 0xff)) - iVar6;
    iStack_4c = (piStack_54[1] << (uVar5 & 0xff)) - iVar6;
    if ((*(byte *)(iVar1 + iVar3) & 3) == 1) {
      piStack_54 = piStack_54 + -2;
    }
    else {
      iStack_50 = (iStack_48 + iStack_50) / 2;
      iStack_4c = (iStack_44 + iStack_4c) / 2;
    }
    piVar2 = piVar2 + -2;
    pbVar8 = pbVar8 + -1;
  }
  iVar10 = (*(code *)*param_2)(&iStack_50,param_3);
  if (iVar10 != 0) {
    return iVar10;
  }
LAB_0c0b5d02:
  do {
    if (piStack_54 <= piVar2) break;
    piVar7 = piVar2 + 2;
    pbVar9 = pbVar8 + 1;
    if ((pbVar8[1] & 3) == 0) {
      iStack_48 = (piVar2[2] << (uVar5 & 0xff)) - iVar6;
      iStack_44 = (piVar2[3] << (uVar5 & 0xff)) - iVar6;
      piVar2 = piVar7;
      while( true ) {
        if (piStack_54 <= piVar2) {
          iVar10 = (*(code *)param_2[2])(&iStack_48,&iStack_50,param_3);
          goto LAB_0c0b5dfc;
        }
        piVar7 = piVar2 + 2;
        pbVar9 = pbVar9 + 1;
        iStack_30 = (*piVar7 << (uVar5 & 0xff)) - iVar6;
        iStack_2c = (piVar2[3] << (uVar5 & 0xff)) - iVar6;
        if ((*pbVar9 & 3) == 1) break;
        if ((*pbVar9 & 3) != 0) {
          return 0x14;
        }
        iStack_38 = (iStack_30 + iStack_48) / 2;
        iStack_34 = (iStack_2c + iStack_44) / 2;
        iVar10 = (*(code *)param_2[2])(&iStack_48,&iStack_38,param_3);
        if (iVar10 != 0) {
          return iVar10;
        }
        iStack_48 = iStack_30;
        iStack_44 = iStack_2c;
        piVar2 = piVar7;
      }
      iVar10 = (*(code *)param_2[2])(&iStack_48,&iStack_30,param_3);
      pbVar8 = pbVar9;
    }
    else {
      if ((pbVar8[1] & 3) != 1) {
        if (piStack_54 < piVar2 + 4) {
          return 0x14;
        }
        if ((pbVar8[2] & 3) != 2) {
          return 0x14;
        }
        iStack_38 = (piVar2[2] << (uVar5 & 0xff)) - iVar6;
        iStack_34 = (piVar2[3] << (uVar5 & 0xff)) - iVar6;
        iStack_40 = (piVar2[4] << (uVar5 & 0xff)) - iVar6;
        iStack_3c = (piVar2[5] << (uVar5 & 0xff)) - iVar6;
        if (piStack_54 < piVar2 + 6) {
          iVar10 = (*(code *)param_2[3])(&iStack_38,&iStack_40,&iStack_50,param_3);
          goto LAB_0c0b5dfc;
        }
        iStack_30 = (piVar2[6] << (uVar5 & 0xff)) - iVar6;
        iStack_2c = (piVar2[7] << (uVar5 & 0xff)) - iVar6;
        iVar10 = (*(code *)param_2[3])(&iStack_38,&iStack_40,&iStack_30,param_3);
        if (iVar10 != 0) {
          return iVar10;
        }
        pbVar8 = pbVar8 + 3;
        piVar2 = piVar2 + 6;
        goto LAB_0c0b5d02;
      }
      iStack_30 = (piVar2[2] << (uVar5 & 0xff)) - iVar6;
      iStack_2c = (piVar2[3] << (uVar5 & 0xff)) - iVar6;
      iVar10 = (*(code *)param_2[1])(&iStack_30,param_3);
      pbVar8 = pbVar9;
    }
    piVar2 = piVar7;
    if (iVar10 != 0) {
      return iVar10;
    }
  } while( true );
  iVar10 = (*(code *)param_2[1])(&iStack_50,param_3);
LAB_0c0b5dfc:
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = iVar3 + 1;
  iStack_5c = iStack_5c + 1;
  goto LAB_0c0b5c3e;
}


