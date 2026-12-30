// FUN_0c1de1f8 @ 0xc1de1f8  (thumb)

undefined4
FUN_0c1de1f8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  int *apiStack_60 [3];
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  int *piStack_48;
  uint uStack_44;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) {
    pbVar8 = *(byte **)(param_3 + 0x20);
  }
  else {
    pbVar8 = (byte *)0x0;
  }
  apiStack_60[0] = (int *)0x0;
  apiStack_60[1] = (int *)0x0;
  puVar9 = (undefined4 *)(param_5 + -8);
  iVar6 = 0;
  do {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x20);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar1 + 0x88) == '\0') {
        *(undefined1 *)(iVar1 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar1 + 0x88) = 0;
        if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar1 + 0xdc))(param_1);
        }
      }
      if (iVar6 != 0) {
        FUN_0c1b89e8(*(undefined4 *)(param_1 + 0x10),apiStack_60[0]);
      }
      return 0xffffffff;
    }
    piVar2 = (int *)func_0x0c4c8980(iVar1,0,0x20);
    piVar3 = (int *)*param_6;
    uVar7 = param_6[1];
    if (0xfffffff4 < uVar7) {
      *piVar3 = *piVar3 + 1;
    }
    piVar2[2] = (int)piVar3;
    piVar2[3] = uVar7;
    piVar3 = (int *)param_6[2];
    uVar7 = param_6[3];
    if (0xfffffff4 < uVar7) {
      *piVar3 = *piVar3 + 1;
    }
    piVar2[4] = (int)piVar3;
    piVar2[5] = uVar7;
    piVar3 = (int *)puVar9[2];
    if (puVar9[3] == -1) {
      uVar7 = (uint)*(ushort *)((int)piVar3 + 6);
      if (uVar7 != 0xd) {
        if (uVar7 == 0x29) {
          if (*(char *)(piVar3[8] + 0x10) == '\0') goto LAB_0c1de2a8;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0) {
          iVar1 = 3;
          piVar3 = (int *)0x0;
          goto LAB_0c1de2ac;
        }
      }
      *piVar3 = *piVar3 + 1;
      iVar1 = -1;
    }
    else {
LAB_0c1de2a8:
      piVar3 = (int *)0x0;
      iVar1 = 3;
    }
LAB_0c1de2ac:
    piVar2[6] = (int)piVar3;
    piVar2[7] = iVar1;
    apiStack_60[iVar6] = piVar2;
    piVar3 = apiStack_60[1];
    piVar2 = apiStack_60[0];
    bVar11 = iVar6 == 0;
    puVar9 = puVar9 + 2;
    iVar6 = 1;
  } while (bVar11);
  uVar7 = (uint)*pbVar8;
  if (uVar7 == 0) {
    iVar6 = *(int *)(pbVar8 + 4);
    *(int **)(iVar6 + 4) = apiStack_60[0];
    *apiStack_60[0] = iVar6;
    apiStack_60[0][1] = (int)(pbVar8 + 4);
    *(int **)(pbVar8 + 4) = apiStack_60[0];
    iVar6 = *(int *)(pbVar8 + 0xc);
    *(int **)(iVar6 + 4) = apiStack_60[1];
    *apiStack_60[1] = iVar6;
    apiStack_60[1][1] = (int)(pbVar8 + 0xc);
    *(int **)(pbVar8 + 0xc) = apiStack_60[1];
    goto LAB_0c1de39e;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  if (uVar7 == 2) {
    if ((*(int *)(pbVar8 + 0x14) == 0) && (pcVar4 = (code *)puVar9[0x26], pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1,pcVar4,param_3,param_4,*(undefined8 *)(pbVar8 + 0x18),1,puVar9[0x27]);
      uVar7 = (uint)*pbVar8;
      puVar9 = *(undefined4 **)(param_1 + 0x10);
      goto LAB_0c1de2da;
    }
    apiStack_60[2] = (int *)apiStack_60[1][2];
    uStack_54 = apiStack_60[1][3];
    piStack_50 = (int *)apiStack_60[1][4];
    uStack_4c = apiStack_60[1][5];
    piStack_48 = (int *)apiStack_60[1][6];
    uStack_44 = apiStack_60[1][7];
LAB_0c1de40e:
    uVar12 = 0x100000001;
  }
  else {
LAB_0c1de2da:
    piVar5 = apiStack_60[uVar7 - 1];
    apiStack_60[2] = (int *)piVar5[2];
    uStack_54 = piVar5[3];
    piStack_50 = (int *)piVar5[4];
    uStack_4c = piVar5[5];
    piStack_48 = (int *)piVar5[6];
    uStack_44 = piVar5[7];
    if (uVar7 - 1 != 0) goto LAB_0c1de40e;
    uVar12 = 0x100000000;
  }
  piVar10 = *(int **)(pbVar8 + 0x18);
  uVar7 = *(uint *)(pbVar8 + 0x1c);
  piVar5 = (int *)(*(code *)*puVar9)(puVar9 + 4,0x40);
  if (piVar5 == (int *)0x0) {
    iVar6 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar6 + 0x88) == '\0') {
      *(undefined1 *)(iVar6 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar6 + 0x88) = 0;
      if (*(code **)(iVar6 + 0xdc) == (code *)0x0) goto LAB_0c1de38c;
      (**(code **)(iVar6 + 0xdc))(param_1);
      iVar6 = *(int *)(param_1 + 0x10);
    }
  }
  else {
    piVar5[4] = 5;
    piVar5[2] = param_1;
    piVar5[3] = (int)&UNK_0c284a5d;
    if (0xfffffff4 < uStack_54) {
      *apiStack_60[2] = *apiStack_60[2] + 1;
    }
    piVar5[6] = (int)apiStack_60[2];
    piVar5[7] = uStack_54;
    if (0xfffffff4 < uStack_4c) {
      *piStack_50 = *piStack_50 + 1;
    }
    piVar5[8] = (int)piStack_50;
    piVar5[9] = uStack_4c;
    if (0xfffffff4 < uStack_44) {
      *piStack_48 = *piStack_48 + 1;
    }
    *(undefined8 *)(piVar5 + 0xc) = uVar12;
    piVar5[10] = (int)piStack_48;
    piVar5[0xb] = uStack_44;
    if (0xfffffff4 < uVar7) {
      *piVar10 = *piVar10 + 1;
    }
    piVar5[0xe] = (int)piVar10;
    piVar5[0xf] = uVar7;
    iVar6 = puVar9[0x28];
    *(int **)(iVar6 + 4) = piVar5;
    *piVar5 = iVar6;
    piVar5[1] = (int)(puVar9 + 0x28);
    puVar9[0x28] = piVar5;
LAB_0c1de38c:
    iVar6 = *(int *)(param_1 + 0x10);
  }
  FUN_0c1b89e8(iVar6,piVar2);
  FUN_0c1b89e8(*(undefined4 *)(param_1 + 0x10),piVar3);
LAB_0c1de39e:
  pbVar8[0x14] = 1;
  pbVar8[0x15] = 0;
  pbVar8[0x16] = 0;
  pbVar8[0x17] = 0;
  return 0;
}


