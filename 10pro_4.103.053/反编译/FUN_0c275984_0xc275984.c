// FUN_0c275984 @ 0xc275984  (thumb)

undefined4 FUN_0c275984(uint *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  if (param_6 == 0) {
    uVar3 = 0;
    uVar5 = 0;
LAB_0c275ae6:
    do {
      uVar7 = uVar5;
      if ((int)uVar7 < (int)param_3) {
        uVar11 = *(uint *)(param_2 + uVar7 * 4);
        if ((int)uVar3 < param_5) {
          uVar9 = *(uint *)(param_4 + uVar3 * 4);
          if (uVar9 <= uVar11) {
            if (uVar9 != uVar11) goto LAB_0c275af4;
            uVar3 = uVar3 + 1;
          }
        }
        uVar5 = uVar7 + 1;
        uVar6 = *param_1;
        if (-1 < (int)(((uVar3 | uVar5) ^ uVar6) << 0x1f)) goto LAB_0c275ae6;
LAB_0c275b04:
        uVar9 = param_1[2];
        if ((int)param_1[1] <= (int)uVar6) {
          uVar4 = (int)(param_1[1] * 3) / 2;
          uVar2 = uVar6 + 1;
          if ((int)(uVar6 + 1) < (int)uVar4) {
            uVar2 = uVar4;
          }
          uVar9 = (*(code *)param_1[4])(param_1[3],uVar9,uVar2 << 2);
          if (uVar9 == 0) {
            return 0xffffffff;
          }
          param_1[1] = uVar2;
          param_1[2] = uVar9;
          uVar6 = *param_1;
        }
        *param_1 = uVar6 + 1;
        *(uint *)(uVar9 + uVar6 * 4) = uVar11;
      }
      else {
        if (param_5 <= (int)uVar3) goto LAB_0c275a94;
        uVar9 = *(uint *)(param_4 + uVar3 * 4);
LAB_0c275af4:
        uVar6 = *param_1;
        uVar3 = uVar3 + 1;
        uVar5 = uVar7;
        uVar11 = uVar9;
        if ((int)(((uVar7 | uVar3) ^ uVar6) << 0x1f) < 0) goto LAB_0c275b04;
      }
    } while ((int)uVar7 < (int)param_3);
    puVar14 = (undefined4 *)(param_4 + (uVar3 + 0x3fffffff) * 4);
    while ((int)uVar3 < param_5) {
      while( true ) {
        uVar7 = *param_1;
        uVar3 = uVar3 + 1;
        puVar14 = puVar14 + 1;
        uVar10 = *puVar14;
        if (-1 < (int)(((uVar3 | uVar5) ^ uVar7) << 0x1f)) break;
        uVar11 = param_1[2];
        if ((int)param_1[1] <= (int)uVar7) {
          uVar9 = (int)(param_1[1] * 3) / 2;
          if ((int)uVar9 < (int)(uVar7 + 1)) {
            uVar9 = uVar7 + 1;
          }
          uVar11 = (*(code *)param_1[4])(param_1[3],uVar11,uVar9 << 2);
          if (uVar11 == 0) {
            return 0xffffffff;
          }
          param_1[1] = uVar9;
          param_1[2] = uVar11;
          uVar7 = *param_1;
        }
        *param_1 = uVar7 + 1;
        *(undefined4 *)(uVar11 + uVar7 * 4) = uVar10;
        if (param_5 <= (int)uVar3) goto LAB_0c275a94;
      }
    }
  }
  else {
    uVar7 = 0;
    uVar3 = param_3;
    uVar5 = 0;
    do {
      if ((int)uVar5 < (int)param_3) {
        uVar11 = *(uint *)(param_2 + uVar5 * 4);
        if ((int)uVar7 < param_5) {
          uVar9 = *(uint *)(param_4 + uVar7 * 4);
          if (uVar9 <= uVar11) {
            if (uVar9 != uVar11) goto LAB_0c2759b6;
            uVar7 = uVar7 + 1;
          }
        }
        uVar9 = uVar5 + 1;
        if (param_6 != 1) goto LAB_0c275aca;
LAB_0c2759c4:
        uVar3 = uVar7 & uVar9;
      }
      else {
        if (param_5 <= (int)uVar7) goto LAB_0c275a94;
        uVar9 = *(uint *)(param_4 + uVar7 * 4);
LAB_0c2759b6:
        uVar7 = uVar7 + 1;
        uVar11 = uVar9;
        uVar9 = uVar5;
        if (param_6 == 1) goto LAB_0c2759c4;
LAB_0c275aca:
        if (param_6 != 2) {
          uVar15 = FUN_0ca47fd4();
          puVar14 = (undefined4 *)uVar15;
          uVar8 = puVar14[2];
          uVar13 = puVar14[3];
          pcVar12 = (code *)puVar14[4];
          uVar10 = *puVar14;
          puVar14[2] = 0;
          *puVar14 = 0;
          puVar14[1] = 0;
          uVar10 = FUN_0c274b50(puVar14,uVar8,uVar10,(int)((ulonglong)uVar15 >> 0x20),uVar3);
          (*pcVar12)(uVar13,uVar8,0);
          return uVar10;
        }
        uVar3 = uVar7 ^ uVar9;
      }
      uVar3 = uVar3 & 1;
      uVar6 = *param_1;
      if ((uVar6 & 1) != uVar3) {
        uVar2 = param_1[2];
        if ((int)param_1[1] <= (int)uVar6) {
          uVar4 = (int)(param_1[1] * 3) / 2;
          uVar3 = uVar6 + 1;
          if ((int)(uVar6 + 1) < (int)uVar4) {
            uVar3 = uVar4;
          }
          uVar2 = (*(code *)param_1[4])(param_1[3],uVar2,uVar3 << 2);
          if (uVar2 == 0) {
            return 0xffffffff;
          }
          param_1[1] = uVar3;
          param_1[2] = uVar2;
          uVar6 = *param_1;
        }
        uVar3 = uVar6 + 1;
        *param_1 = uVar3;
        *(uint *)(uVar2 + uVar6 * 4) = uVar11;
      }
      bVar1 = (int)uVar5 < (int)param_3;
      uVar5 = uVar9;
    } while (bVar1);
    puVar14 = (undefined4 *)(param_4 + (uVar7 + 0x3fffffff) * 4);
    while ((int)uVar7 < param_5) {
      while( true ) {
        uVar7 = uVar7 + 1;
        uVar3 = *param_1;
        if (param_6 == 1) {
          uVar5 = uVar7 & uVar9;
        }
        else {
          uVar5 = uVar7 ^ uVar9;
        }
        puVar14 = puVar14 + 1;
        uVar10 = *puVar14;
        if ((uVar5 & 1) == (uVar3 & 1)) break;
        uVar5 = param_1[2];
        if ((int)param_1[1] <= (int)uVar3) {
          uVar6 = (int)(param_1[1] * 3) / 2;
          uVar11 = uVar3 + 1;
          if ((int)(uVar3 + 1) < (int)uVar6) {
            uVar11 = uVar6;
          }
          uVar5 = (*(code *)param_1[4])(param_1[3],uVar5,uVar11 << 2);
          if (uVar5 == 0) {
            return 0xffffffff;
          }
          param_1[2] = uVar5;
          param_1[1] = uVar11;
          uVar3 = *param_1;
        }
        *param_1 = uVar3 + 1;
        *(undefined4 *)(uVar5 + uVar3 * 4) = uVar10;
        if (param_5 <= (int)uVar7) goto LAB_0c275a94;
      }
    }
  }
LAB_0c275a94:
  FUN_0c2748a0(param_1);
  return 0;
}


