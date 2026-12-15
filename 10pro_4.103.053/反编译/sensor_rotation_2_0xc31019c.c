// sensor_rotation_2 @ 0xc31019c  (thumb)

undefined4 sensor_rotation_2(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0x19c);
  iVar8 = *(int *)(param_1 + 0x1bc);
  iVar12 = *(int *)(param_1 + 0x194);
  if (*(int *)(param_1 + 0x114) == 0) {
    if (*(int *)(iVar8 + 8) != 0) {
      return 1;
    }
    iVar6 = *(int *)(iVar8 + 0x14);
    if (iVar6 == 0) goto LAB_0c3101f2;
LAB_0c3101cc:
    iVar6 = iVar6 + -1;
LAB_0c3101ce:
    *(int *)(iVar8 + 0x14) = iVar6;
  }
  else {
    iVar6 = *(int *)(iVar8 + 0x28);
    if (iVar6 != 0) {
      if (*(int *)(iVar8 + 8) != 0) goto LAB_0c3101d8;
      iVar6 = *(int *)(iVar8 + 0x14);
      if (iVar6 != 0) goto LAB_0c3101cc;
LAB_0c3101f2:
      puVar7 = *(undefined4 **)(param_1 + 0x18);
      iVar6 = *param_2;
      iVar9 = *(int *)(param_1 + 400);
      uStack_3c = *puVar7;
      uStack_38 = puVar7[1];
      iVar11 = *(int *)(iVar8 + 0x3c);
      uVar3 = *(uint *)(iVar8 + 0xc);
      uVar5 = *(uint *)(iVar8 + 0x10);
      iStack_2c = param_1;
      if (iVar12 < iVar9) {
        iVar6 = 0;
      }
      else {
        do {
          if ((int)uVar5 < 8) {
            iVar2 = FUN_0c30a444(&uStack_3c,uVar3,uVar5,0);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = uStack_34;
            uVar5 = uStack_30;
            if (7 < (int)uStack_30) goto LAB_0c31026a;
            iVar2 = 1;
LAB_0c3102b6:
            uVar1 = FUN_0c30a508(&uStack_3c,uVar3,uVar5,iVar11,iVar2);
            uVar3 = uStack_34;
            uVar5 = uStack_30;
            if ((int)uVar1 < 0) {
              return 0;
            }
          }
          else {
LAB_0c31026a:
            uVar1 = *(uint *)(iVar11 + (uVar3 >> (uVar5 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar2 = (int)uVar1 >> 8;
            if (0x8ff < (int)uVar1) goto LAB_0c3102b6;
            uVar1 = uVar1 & 0xff;
            uVar5 = uVar5 - iVar2;
          }
          uVar10 = uVar1 & 0xf;
          uVar1 = (int)uVar1 >> 4;
          if (uVar10 == 0) {
            if (uVar1 != 0xf) {
              if (uVar1 == 0) {
                iVar6 = 0;
              }
              else {
                if (((int)uVar5 < (int)uVar1) &&
                   (iVar12 = FUN_0c30a444(&uStack_3c,uVar3,uVar5,uVar1), uVar3 = uStack_34,
                   uVar5 = uStack_30, iVar12 == 0)) {
                  return 0;
                }
                uVar5 = uVar5 - uVar1;
                uVar4 = (1 << (uVar1 & 0xff)) - 1;
                iVar6 = (uVar3 >> (uVar5 & 0xff) & uVar4) + uVar4;
              }
              puVar7 = *(undefined4 **)(param_1 + 0x18);
              goto LAB_0c310350;
            }
            iVar9 = iVar9 + 0xf;
          }
          else {
            iVar9 = iVar9 + uVar1;
            if (((int)uVar5 < (int)uVar10) &&
               (iVar2 = FUN_0c30a444(&uStack_3c,uVar3,uVar5,uVar10), uVar3 = uStack_34,
               uVar5 = uStack_30, iVar2 == 0)) {
              return 0;
            }
            uVar5 = uVar5 - uVar10;
            uVar1 = (1 << uVar10) - 1U & uVar3 >> (uVar5 & 0xff);
            if ((int)uVar1 < 1 << (uVar10 - 1 & 0xff)) {
              uVar1 = uVar1 + (-1 << uVar10) + 1;
            }
            *(short *)(iVar6 + *(int *)(iVar9 * 4 + 0x2cd9e1b8) * 2) =
                 (short)(uVar1 << (uVar4 & 0xff));
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 <= iVar12);
        iVar6 = 0;
        puVar7 = *(undefined4 **)(param_1 + 0x18);
      }
LAB_0c310350:
      *puVar7 = uStack_3c;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uStack_38;
      *(uint *)(iVar8 + 0xc) = uVar3;
      *(uint *)(iVar8 + 0x10) = uVar5;
      goto LAB_0c3101ce;
    }
    iVar6 = *(int *)(iVar8 + 0x10);
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1b8) + 0x18) + (iVar6 >> 3);
    *(undefined4 *)(iVar8 + 0x10) = 0;
    iVar6 = (**(code **)(*(int *)(param_1 + 0x1b8) + 8))();
    if (iVar6 == 0) {
      return 0;
    }
    if ((((0 < *(int *)(param_1 + 0x148)) &&
         (*(undefined4 *)(iVar8 + 0x18) = 0, 1 < *(int *)(param_1 + 0x148))) &&
        (*(undefined4 *)(iVar8 + 0x1c) = 0, 2 < *(int *)(param_1 + 0x148))) &&
       (*(undefined4 *)(iVar8 + 0x20) = 0, 3 < *(int *)(param_1 + 0x148))) {
      *(undefined4 *)(iVar8 + 0x24) = 0;
    }
    *(undefined4 *)(iVar8 + 0x14) = 0;
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x114);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(undefined4 *)(iVar8 + 8) = 0;
      goto LAB_0c3101f2;
    }
    if (*(int *)(iVar8 + 8) == 0) goto LAB_0c3101f2;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    return 1;
  }
  iVar6 = *(int *)(iVar8 + 0x28);
LAB_0c3101d8:
  *(int *)(iVar8 + 0x28) = iVar6 + -1;
  return 1;
}


