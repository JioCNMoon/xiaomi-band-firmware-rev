// sensor_rotation @ 0xc31019d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sensor_rotation(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0x19c);
  iVar9 = *(int *)(param_1 + 0x1bc);
  iVar13 = *(int *)(param_1 + 0x194);
  if (*(int *)(param_1 + 0x114) == 0) {
    if (*(int *)(iVar9 + 8) != 0) {
      return 1;
    }
    iVar7 = *(int *)(iVar9 + 0x14);
    if (iVar7 == 0) goto LAB_0c3101f2;
LAB_0c3101cc:
    iVar7 = iVar7 + -1;
LAB_0c3101ce:
    *(int *)(iVar9 + 0x14) = iVar7;
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x28);
    if (iVar7 != 0) {
      if (*(int *)(iVar9 + 8) != 0) goto LAB_0c3101d8;
      iVar7 = *(int *)(iVar9 + 0x14);
      if (iVar7 != 0) goto LAB_0c3101cc;
LAB_0c3101f2:
      iVar7 = _DAT_0c3103b0;
      puVar8 = *(undefined4 **)(param_1 + 0x18);
      iVar5 = *param_2;
      iVar10 = *(int *)(param_1 + 400);
      uStack_3c = *puVar8;
      uStack_38 = puVar8[1];
      iVar12 = *(int *)(iVar9 + 0x3c);
      uVar3 = *(uint *)(iVar9 + 0xc);
      uVar6 = *(uint *)(iVar9 + 0x10);
      iStack_2c = param_1;
      if (iVar13 < iVar10) {
        iVar7 = 0;
      }
      else {
        do {
          if ((int)uVar6 < 8) {
            iVar2 = func_0x0c30a444(&uStack_3c,uVar3,uVar6,0);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = uStack_34;
            uVar6 = uStack_30;
            if (7 < (int)uStack_30) goto LAB_0c31026a;
            iVar2 = 1;
LAB_0c3102b6:
            uVar1 = func_0x0c30a508(&uStack_3c,uVar3,uVar6,iVar12,iVar2);
            if ((int)uVar1 < 0) {
              return 0;
            }
            uVar3 = uStack_34;
            uVar6 = uStack_30;
          }
          else {
LAB_0c31026a:
            uVar1 = *(uint *)(iVar12 + (uVar3 >> (uVar6 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar2 = (int)uVar1 >> 8;
            if (0x8ff < (int)uVar1) goto LAB_0c3102b6;
            uVar1 = uVar1 & 0xff;
            uVar6 = uVar6 - iVar2;
          }
          uVar11 = uVar1 & 0xf;
          uVar1 = (int)uVar1 >> 4;
          if (uVar11 == 0) {
            if (uVar1 != 0xf) {
              if (uVar1 == 0) {
                iVar7 = 0;
              }
              else {
                if ((int)uVar6 < (int)uVar1) {
                  iVar13 = func_0x0c30a444(&uStack_3c,uVar3,uVar6,uVar1);
                  if (iVar13 == 0) {
                    return 0;
                  }
                  uVar3 = uStack_34;
                  uVar6 = uStack_30;
                }
                uVar6 = uVar6 - uVar1;
                uVar4 = (1 << (uVar1 & 0xff)) - 1;
                iVar7 = (uVar3 >> (uVar6 & 0xff) & uVar4) + uVar4;
              }
              puVar8 = *(undefined4 **)(param_1 + 0x18);
              goto LAB_0c310350;
            }
            iVar10 = iVar10 + 0xf;
          }
          else {
            iVar10 = iVar10 + uVar1;
            if ((int)uVar6 < (int)uVar11) {
              iVar2 = func_0x0c30a444(&uStack_3c,uVar3,uVar6,uVar11);
              if (iVar2 == 0) {
                return 0;
              }
              uVar3 = uStack_34;
              uVar6 = uStack_30;
            }
            uVar6 = uVar6 - uVar11;
            uVar1 = (1 << uVar11) - 1U & uVar3 >> (uVar6 & 0xff);
            if ((int)uVar1 < 1 << (uVar11 - 1 & 0xff)) {
              uVar1 = uVar1 + (-1 << uVar11) + 1;
            }
            *(short *)(iVar5 + *(int *)(iVar7 + iVar10 * 4) * 2) = (short)(uVar1 << (uVar4 & 0xff));
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 <= iVar13);
        iVar7 = 0;
        puVar8 = *(undefined4 **)(param_1 + 0x18);
      }
LAB_0c310350:
      *puVar8 = uStack_3c;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uStack_38;
      *(uint *)(iVar9 + 0xc) = uVar3;
      *(uint *)(iVar9 + 0x10) = uVar6;
      goto LAB_0c3101ce;
    }
    iVar7 = *(int *)(iVar9 + 0x10);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 7;
    }
    *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar7 >> 3);
    *(undefined4 *)(iVar9 + 0x10) = 0;
    iVar7 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
    if (iVar7 == 0) {
      return 0;
    }
    if ((((0 < *(int *)(param_1 + 0x148)) &&
         (*(undefined4 *)(iVar9 + 0x18) = 0, 1 < *(int *)(param_1 + 0x148))) &&
        (*(undefined4 *)(iVar9 + 0x1c) = 0, 2 < *(int *)(param_1 + 0x148))) &&
       (*(undefined4 *)(iVar9 + 0x20) = 0, 3 < *(int *)(param_1 + 0x148))) {
      *(undefined4 *)(iVar9 + 0x24) = 0;
    }
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(undefined4 *)(iVar9 + 8) = 0;
      goto LAB_0c3101f2;
    }
    if (*(int *)(iVar9 + 8) == 0) goto LAB_0c3101f2;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    return 1;
  }
  iVar7 = *(int *)(iVar9 + 0x28);
LAB_0c3101d8:
  *(int *)(iVar9 + 0x28) = iVar7 + -1;
  return 1;
}


