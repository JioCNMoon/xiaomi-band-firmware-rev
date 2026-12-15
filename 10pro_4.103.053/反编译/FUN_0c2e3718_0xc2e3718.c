// FUN_0c2e3718 @ 0xc2e3718  (thumb)

undefined4 FUN_0c2e3718(int param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  
  pbVar6 = param_2 + param_3;
  puVar7 = (uint *)(param_1 + 0x6c);
  puVar8 = (undefined4 *)(param_1 + 0x470);
  *(uint **)(param_1 + 0x46c) = puVar7;
  *(undefined4 **)(param_1 + 0x53c) = puVar8;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(byte **)(param_1 + 0x474) = param_2;
  *(byte **)(param_1 + 0x478) = pbVar6;
  *(byte **)(param_1 + 0x470) = param_2;
  if (param_2 < pbVar6) {
    iVar3 = 0;
    puVar5 = puVar7;
    puVar9 = puVar8;
    do {
      pbVar11 = param_2 + 1;
      uVar4 = (uint)*param_2;
      puVar10 = puVar9;
      if (uVar4 < 0x20) {
        switch(uVar4) {
        default:
          goto LAB_0c2e37c0;
        case 10:
          if (iVar3 != 0) {
            return 0xa0;
          }
          if ((int)puVar5 - (int)puVar7 < 1) {
            return 0xa1;
          }
          iVar3 = (int)*(short *)((int)puVar5 + -2);
          puVar5 = puVar5 + -1;
          if (*(int *)(param_1 + 0x55c) != 0) {
            piVar1 = (int *)FUN_0c2db498();
            if (piVar1 == (int *)0x0) {
              return 0xa0;
            }
            iVar3 = *piVar1;
          }
          if (iVar3 < 0) {
            return 0xa0;
          }
          if (*(int *)(param_1 + 0x550) <= iVar3) {
            return 0xa0;
          }
          if (0xb4 < (int)puVar9 - (int)puVar8) {
            return 0xa0;
          }
          puVar10 = puVar9 + 3;
          *puVar9 = pbVar11;
          iVar2 = *(int *)(*(int *)(param_1 + 0x554) + iVar3 * 4);
          puVar9[4] = iVar2;
          if (*(int *)(param_1 + 0x558) == 0) {
            if (-1 < *(int *)(param_1 + 0x54c)) {
              iVar2 = iVar2 + *(int *)(param_1 + 0x54c);
            }
            puVar9[4] = iVar2;
            iVar3 = *(int *)(*(int *)(param_1 + 0x554) + iVar3 * 4 + 4);
          }
          else {
            iVar3 = *(int *)(*(int *)(param_1 + 0x558) + iVar3 * 4) + iVar2;
          }
          puVar9[5] = iVar3;
          puVar9[3] = iVar2;
          if (iVar2 == 0) {
            return 0xa0;
          }
          *(undefined4 **)(param_1 + 0x53c) = puVar10;
          pbVar11 = (byte *)puVar9[4];
          pbVar6 = (byte *)puVar9[5];
          break;
        case 0xb:
          if (iVar3 != 0) {
            return 0xa0;
          }
          if ((int)puVar5 - (int)puVar7 < 0) {
            return 0xa1;
          }
          if (puVar9 <= puVar8) {
            return 0xa0;
          }
          puVar10 = puVar9 + -3;
          pbVar11 = (byte *)puVar9[-3];
          pbVar6 = (byte *)puVar9[-1];
          *(undefined4 **)(param_1 + 0x53c) = puVar10;
          break;
        case 0xc:
          if (pbVar6 <= pbVar11) {
            return 0xa0;
          }
          pbVar11 = param_2 + 2;
          if (param_2[1] == 7) {
            if (iVar3 != 0) {
              return 0xa0;
            }
            if ((int)puVar5 - (int)puVar7 < 0xd) {
              return 0xa1;
            }
            *(undefined1 *)(param_1 + 0x40) = 1;
            *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + puVar5[-4];
            *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + puVar5[-3];
            *(uint *)(param_1 + 0x28) = puVar5[-2];
            uVar4 = puVar5[-1];
            goto LAB_0c2e3880;
          }
          if (param_2[1] != 0xc) {
            return 0xa0;
          }
          if ((int)puVar5 - (int)puVar7 < 5) {
            return 0xa1;
          }
          uVar4 = FUN_0c2dac90(puVar5[-2],puVar5[-1],iVar3,(int)puVar5 - (int)puVar7,param_4);
          puVar5[-2] = uVar4;
          puVar5 = puVar5 + -1;
          break;
        case 0xd:
          if (iVar3 == 0) {
            if ((int)puVar5 - (int)puVar7 < 5) {
              return 0xa1;
            }
            *(undefined1 *)(param_1 + 0x40) = 1;
            *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + puVar5[-2];
            *(uint *)(param_1 + 0x28) = puVar5[-1];
            uVar4 = 0;
LAB_0c2e3880:
            *(uint *)(param_1 + 0x2c) = uVar4;
            return 0;
          }
          goto LAB_0c2e37c0;
        }
        iVar3 = 0;
      }
      else {
        if (uVar4 == 0xff) {
          pbVar11 = param_2 + 5;
          if (pbVar6 < pbVar11) {
            return 0xa0;
          }
          uVar4 = *(uint *)(param_2 + 1);
          uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
          if (uVar4 + 32000 < 0xfa01) goto joined_r0x0c2e38dc;
          if (iVar3 != 0) {
            return 0xa0;
          }
          iVar3 = 1;
        }
        else {
          if (uVar4 < 0xf7) {
            uVar4 = uVar4 - 0x8b;
          }
          else {
            pbVar11 = param_2 + 2;
            if (pbVar6 < pbVar11) {
              return 0xa0;
            }
            if (uVar4 < 0xfb) {
              uVar4 = ((uint)param_2[1] + uVar4 * 0x100) - 0xf694;
            }
            else {
              uVar4 = -((uint)param_2[1] + (uVar4 - 0xfb) * 0x100) - 0x6c;
            }
          }
joined_r0x0c2e38dc:
          if (iVar3 == 0) {
            uVar4 = uVar4 << 0x10;
          }
        }
        if (0x3fc < (int)puVar5 - (int)puVar7) {
          return 0xa0;
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      }
      *(uint **)(param_1 + 0x46c) = puVar5;
      param_2 = pbVar11;
      puVar9 = puVar10;
    } while (pbVar11 < pbVar6);
  }
LAB_0c2e37c0:
  return 0xa0;
}


