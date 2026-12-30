// FUN_0c136f84 @ 0xc136f84  (thumb)

int * FUN_0c136f84(int param_1,uint param_2,undefined4 param_3,code *param_4,int param_5,
                  uint param_6,uint param_7)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  code *unaff_r4;
  int unaff_r5;
  uint uVar7;
  int *piVar8;
  int unaff_r7;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  int in_lr;
  undefined8 uVar12;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (((iVar4 != 0) && (param_2 != 0)) && (*(int *)(iVar4 + 0x58) != 0)) {
    pcVar10 = (code *)(param_2 & -*(int *)(iVar4 + 8));
    param_4 = (code *)(param_2 & ~-*(int *)(iVar4 + 8));
    if ((param_4 != (code *)0x0) &&
       (param_4 = *(code **)pcVar10, param_4 < *(code **)(iVar4 + 0x4c))) {
      uVar1 = (uint)param_4 >> (*(uint *)(iVar4 + 0x50) & 0xff);
      iVar5 = *(int *)(*(int *)(iVar4 + 0x58) + uVar1 * 4);
      piVar2 = (int *)(uVar1 << (*(uint *)(iVar4 + 0x50) & 0xff));
      param_4 = param_4 + -(int)piVar2;
      if (iVar5 != 0) {
        iVar5 = iVar5 + (int)param_4 * 0xc;
        param_4 = *(code **)(iVar5 + 4);
        if ((pcVar10 == param_4) &&
           (param_4 = *(code **)(iVar5 + 8), (code *)(param_2 - (int)pcVar10) < param_4)) {
          return piVar2;
        }
      }
    }
  }
  uVar1 = 0;
  uVar12 = FUN_0c124180(0x2cb2a778,0x16a);
  puVar3 = (uint *)((ulonglong)uVar12 >> 0x20);
  if ((param_6 - 1 & param_6) == 0) {
    uVar7 = *puVar3;
    if (uVar1 != 0) {
      puVar6 = puVar3 + -1;
      do {
        puVar6 = puVar6 + 1;
        if (*puVar6 <= uVar7) {
          uVar7 = *puVar6;
        }
      } while (puVar3 + (uVar1 - 1) != puVar6);
    }
    piVar2 = (int *)(*param_4)(unaff_r7,4,uVar1 * 0x5c + 0x5c);
    if (piVar2 != (int *)0x0) {
      piVar2[4] = unaff_r7;
      piVar2[6] = (int)unaff_r4;
      piVar2[5] = (int)param_4;
      piVar2[2] = param_6;
      piVar2[0x11] = in_lr;
      piVar2[0x12] = param_5;
      piVar2[7] = unaff_r5;
      iVar4 = (*unaff_r4)(unaff_r7,piVar2);
      piVar2[3] = uVar7;
      piVar9 = piVar2 + 0x17;
      *piVar2 = (int)piVar9;
      piVar2[1] = uVar1;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[8] = iVar4;
      piVar2[9] = 0;
      if (uVar1 == 0) {
        piVar2[0x15] = param_7 >> 2;
        piVar2[0x13] = 0;
        piVar2[0x14] = 0x20 - LZCOUNT(param_7 / 0xc);
        iVar4 = FUN_0c136d68(piVar2,4,param_7 & 0xfffffffc);
        piVar2[0x16] = iVar4;
        if (iVar4 != 0) goto LAB_0c13711a;
      }
      else {
        uVar7 = 0;
        do {
          piVar9[uVar7 * 0x17] = puVar3[uVar7];
          piVar8 = piVar9 + uVar7 * 0x17;
          piVar8[3] = param_6 - piVar2[3];
          piVar8[6] = (int)&UNK_0c1f6e11;
          piVar8[1] = 0;
          piVar8[2] = 0;
          piVar8[7] = (int)&UNK_0c1f6f61;
          piVar8[5] = (int)piVar2;
          piVar8[8] = (int)&UNK_0c1f6f85;
          iVar4 = FUN_0c1368b0(piVar8,(int)uVar12);
          if (iVar4 < 0) {
            uVar11 = uVar7;
            if (uVar7 == 0) goto LAB_0c137150;
            goto LAB_0c13713a;
          }
          uVar11 = uVar7 + 1;
          if (uVar11 == uVar1) break;
          if (uVar7 == 0) {
            uVar11 = 1;
            piVar2[9] = puVar3[uVar7 + 1] - puVar3[uVar7];
          }
          else if (piVar2[9] != puVar3[uVar7 + 1] - puVar3[uVar7]) {
            piVar2[9] = 0;
          }
          uVar7 = uVar11;
        } while (uVar11 < uVar1);
        piVar2[0x15] = param_7 >> 2;
        piVar2[0x13] = 0;
        piVar2[0x14] = 0x20 - LZCOUNT(param_7 / 0xc);
        iVar4 = FUN_0c136d68(piVar2,4,param_7 & 0xfffffffc);
        piVar2[0x16] = iVar4;
        if (iVar4 != 0) {
LAB_0c13711a:
          func_0x0c4c8980(iVar4,0,piVar2[0x15] << 2);
          FUN_0c1269d8(piVar2 + 10);
          return piVar2;
        }
LAB_0c13713a:
        piVar8 = piVar2 + uVar11 * 0x17;
        do {
          uVar11 = uVar11 - 1;
          FUN_0c136ccc(piVar8);
          piVar8 = piVar8 + -0x17;
        } while (uVar11 != 0);
      }
LAB_0c137150:
      if ((uint)piVar2[0x11] < (uint)piVar2[2]) {
        (*(code *)piVar2[7])(piVar2[4],piVar9);
      }
      else {
        FUN_0c136ecc(piVar2,piVar9);
      }
    }
  }
  return (int *)0x0;
}


