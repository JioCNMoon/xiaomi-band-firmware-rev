// sensor_step_counter @ 0xc3103b5  (thumb)

undefined4 sensor_step_counter(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [5];
  
  iVar3 = param_1[0x6f];
  uVar2 = param_1[0x67];
  if (param_1[0x45] == 0) {
    if (*(int *)(iVar3 + 8) != 0) {
      return 1;
    }
  }
  else if (*(int *)(iVar3 + 0x28) == 0) {
    iVar11 = *(int *)(iVar3 + 0x10);
    if (iVar11 < 0) {
      iVar11 = iVar11 + 7;
    }
    *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + (iVar11 >> 3);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    iVar11 = (**(code **)(param_1[0x6e] + 8))();
    if (iVar11 == 0) {
      return 0;
    }
    if ((((0 < param_1[0x52]) && (*(undefined4 *)(iVar3 + 0x18) = 0, 1 < param_1[0x52])) &&
        (*(undefined4 *)(iVar3 + 0x1c) = 0, 2 < param_1[0x52])) &&
       (*(undefined4 *)(iVar3 + 0x20) = 0, 3 < param_1[0x52])) {
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(int *)(iVar3 + 0x28) = param_1[0x45];
    if (param_1[0x68] == 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    else if (*(int *)(iVar3 + 8) != 0) goto LAB_0c3104ec;
  }
  else if (*(int *)(iVar3 + 8) != 0) {
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
    return 1;
  }
  puVar13 = (undefined4 *)param_1[6];
  uStack_4c = puVar13[1];
  uStack_50 = *puVar13;
  uVar10 = *(uint *)(iVar3 + 0xc);
  uVar8 = *(uint *)(iVar3 + 0x10);
  uStack_3c = *(undefined4 *)(iVar3 + 0x14);
  aiStack_38[0] = *(int *)(iVar3 + 0x18);
  aiStack_38[1] = *(undefined4 *)(iVar3 + 0x1c);
  aiStack_38[2] = *(undefined4 *)(iVar3 + 0x20);
  aiStack_38[3] = *(undefined4 *)(iVar3 + 0x24);
  if (0 < param_1[0x59]) {
    puVar13 = (undefined4 *)(param_2 + -4);
    piVar12 = param_1 + 0x59;
    iVar11 = 0;
    piStack_40 = param_1;
    do {
      puVar13 = puVar13 + 1;
      puVar4 = (undefined2 *)*puVar13;
      piVar12 = piVar12 + 1;
      iVar9 = *piVar12;
      iVar7 = *(int *)(iVar3 + *(int *)(param_1[iVar9 + 0x53] + 0x14) * 4 + 0x2c);
      if ((int)uVar8 < 8) {
        iVar1 = func_0x0c30a444(&uStack_50,uVar10,uVar8,0);
        if (iVar1 == 0) {
          return 0;
        }
        uVar8 = uStack_44;
        uVar10 = uStack_48;
        if (7 < (int)uStack_44) goto LAB_0c310464;
        iVar1 = 1;
LAB_0c31051c:
        uVar5 = func_0x0c30a508(&uStack_50,uVar10,uVar8,iVar7,iVar1);
        if ((int)uVar5 < 0) {
          return 0;
        }
        uVar6 = uStack_44;
        uVar8 = uStack_44;
        uVar10 = uStack_48;
        if (uVar5 == 0) goto LAB_0c310488;
LAB_0c310536:
        if ((int)uVar6 < (int)uVar5) {
          iVar7 = func_0x0c30a444(&uStack_50,uVar10,uVar6,uVar5);
          if (iVar7 == 0) {
            return 0;
          }
          uVar6 = uStack_44;
          uVar10 = uStack_48;
        }
        uVar8 = uVar6 - uVar5;
        uVar6 = (1 << (uVar5 & 0xff)) - 1U & uVar10 >> (uVar8 & 0xff);
        if ((int)uVar6 < 1 << (uVar5 - 1 & 0xff)) {
          uVar6 = uVar6 + (-1 << (uVar5 & 0xff)) + 1;
        }
        iVar7 = aiStack_38[iVar9];
        if (iVar7 < 0) {
          if ((int)uVar6 < -0x80000000 - iVar7) goto LAB_0c31057a;
          iVar7 = iVar7 + uVar6;
        }
        else {
          if (0x7fffffff - iVar7 < (int)uVar6) {
LAB_0c31057a:
            *(undefined4 *)(*param_1 + 0x14) = 6;
            (**(code **)*param_1)(param_1);
          }
          iVar7 = iVar7 + uVar6;
        }
      }
      else {
LAB_0c310464:
        uVar5 = *(uint *)(iVar7 + (uVar10 >> (uVar8 - 8 & 0xff) & 0xff) * 4 + 0x94);
        iVar1 = (int)uVar5 >> 8;
        if (0x8ff < (int)uVar5) goto LAB_0c31051c;
        uVar5 = uVar5 & 0xff;
        uVar6 = uVar8 - iVar1;
        uVar8 = uVar8 - iVar1;
        if (uVar5 != 0) goto LAB_0c310536;
LAB_0c310488:
        iVar7 = aiStack_38[iVar9];
      }
      aiStack_38[iVar9] = iVar7;
      iVar11 = iVar11 + 1;
      *puVar4 = (short)(iVar7 << (uVar2 & 0xff));
    } while (iVar11 < param_1[0x59]);
    puVar13 = (undefined4 *)param_1[6];
  }
  *puVar13 = uStack_50;
  *(undefined4 *)(param_1[6] + 4) = uStack_4c;
  *(uint *)(iVar3 + 0xc) = uVar10;
  *(uint *)(iVar3 + 0x10) = uVar8;
  *(undefined4 *)(iVar3 + 0x14) = uStack_3c;
  *(int *)(iVar3 + 0x18) = aiStack_38[0];
  *(int *)(iVar3 + 0x1c) = aiStack_38[1];
  *(int *)(iVar3 + 0x20) = aiStack_38[2];
  *(int *)(iVar3 + 0x24) = aiStack_38[3];
LAB_0c3104ec:
  if (param_1[0x45] != 0) {
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
  }
  return 1;
}


