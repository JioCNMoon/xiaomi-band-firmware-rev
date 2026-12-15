// FUN_0c274b50 @ 0xc274b50  (thumb)

undefined4 FUN_0c274b50(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0;
  uVar6 = 0;
LAB_0c274b68:
  do {
    uVar4 = uVar6;
    if ((int)uVar4 < param_3) {
      uVar10 = *(uint *)(param_2 + uVar4 * 4);
      if ((int)uVar5 < param_5) {
        uVar8 = *(uint *)(param_4 + uVar5 * 4);
        if (uVar8 <= uVar10) {
          if (uVar8 != uVar10) goto LAB_0c274b76;
          uVar5 = uVar5 + 1;
        }
      }
      uVar6 = uVar4 + 1;
      uVar2 = *param_1;
      if (-1 < (int)(((uVar5 | uVar6) ^ uVar2) << 0x1f)) goto LAB_0c274b68;
LAB_0c274b86:
      uVar8 = param_1[2];
      if ((int)param_1[1] <= (int)uVar2) {
        uVar1 = (int)(param_1[1] * 3) / 2;
        uVar3 = uVar2 + 1;
        if ((int)(uVar2 + 1) < (int)uVar1) {
          uVar3 = uVar1;
        }
        uVar8 = (*(code *)param_1[4])(param_1[3],uVar8,uVar3 << 2);
        if (uVar8 == 0) {
          return 0xffffffff;
        }
        param_1[1] = uVar3;
        param_1[2] = uVar8;
        uVar2 = *param_1;
      }
      *param_1 = uVar2 + 1;
      *(uint *)(uVar8 + uVar2 * 4) = uVar10;
    }
    else {
      if (param_5 <= (int)uVar5) goto LAB_0c274c2e;
      uVar8 = *(uint *)(param_4 + uVar5 * 4);
LAB_0c274b76:
      uVar2 = *param_1;
      uVar5 = uVar5 + 1;
      uVar6 = uVar4;
      uVar10 = uVar8;
      if ((int)(((uVar4 | uVar5) ^ uVar2) << 0x1f) < 0) goto LAB_0c274b86;
    }
    if (param_3 <= (int)uVar4) {
      puVar7 = (undefined4 *)(param_4 + (uVar5 + 0x3fffffff) * 4);
      while ((int)uVar5 < param_5) {
        uVar5 = uVar5 + 1;
        uVar4 = *param_1;
        puVar7 = puVar7 + 1;
        uVar9 = *puVar7;
        if ((int)(((uVar6 | uVar5) ^ uVar4) << 0x1f) < 0) {
          uVar8 = param_1[2];
          uVar10 = (int)(param_1[1] * 3) / 2;
          if ((int)param_1[1] <= (int)uVar4) {
            if ((int)uVar10 < (int)(uVar4 + 1)) {
              uVar10 = uVar4 + 1;
            }
            uVar8 = (*(code *)param_1[4])(param_1[3],uVar8,uVar10 << 2);
            if (uVar8 == 0) {
              return 0xffffffff;
            }
            param_1[1] = uVar10;
            param_1[2] = uVar8;
            uVar4 = *param_1;
          }
          *param_1 = uVar4 + 1;
          *(undefined4 *)(uVar8 + uVar4 * 4) = uVar9;
        }
      }
LAB_0c274c2e:
      FUN_0c2748a0(param_1);
      return 0;
    }
  } while( true );
}


