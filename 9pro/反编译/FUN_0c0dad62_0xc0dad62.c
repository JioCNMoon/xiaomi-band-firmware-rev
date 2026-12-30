// FUN_0c0dad62 @ 0xc0dad62  (thumb)

undefined4 FUN_0c0dad62(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piStack_54;
  int aiStack_4c [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int *piStack_2c;
  
  uVar4 = param_1[0x67];
  iVar8 = param_1[0x6f];
  if (((param_1[0x45] == 0) || (*(int *)(iVar8 + 0x28) != 0)) ||
     (iVar10 = FUN_0c0d4fe4(), iVar10 != 0)) {
    if (*(int *)(iVar8 + 8) == 0) {
      piStack_2c = param_1;
      uStack_3c = *(undefined4 *)param_1[6];
      uStack_38 = ((undefined4 *)param_1[6])[1];
      uVar1 = *(undefined4 *)(iVar8 + 0x14);
      aiStack_4c[0] = *(int *)(iVar8 + 0x18);
      aiStack_4c[1] = *(undefined4 *)(iVar8 + 0x1c);
      aiStack_4c[2] = *(undefined4 *)(iVar8 + 0x20);
      uVar9 = *(uint *)(iVar8 + 0xc);
      uVar7 = *(uint *)(iVar8 + 0x10);
      aiStack_4c[3] = *(undefined4 *)(iVar8 + 0x24);
      piStack_54 = param_1 + 0x59;
      for (iVar10 = 0; iVar10 < param_1[0x59]; iVar10 = iVar10 + 1) {
        puVar5 = *(undefined2 **)(param_2 + iVar10 * 4);
        piStack_54 = piStack_54 + 1;
        iVar11 = *piStack_54;
        iVar12 = *(int *)(iVar8 + *(int *)(param_1[iVar11 + 0x53] + 0x14) * 4 + 0x2c);
        if ((int)uVar7 < 8) {
          iVar2 = FUN_0c0dab54(&uStack_3c,uVar9,uVar7,0);
          if (iVar2 == 0) goto LAB_0c0dada6;
          uVar7 = uStack_30;
          uVar9 = uStack_34;
          if (7 < (int)uStack_30) goto LAB_0c0dae4c;
          iVar2 = 1;
LAB_0c0daf04:
          uVar3 = FUN_0c0dacc8(&uStack_3c,uVar9,uVar7,iVar12,iVar2);
          uVar7 = uStack_30;
          uVar9 = uStack_34;
          if ((int)uVar3 < 0) goto LAB_0c0dada6;
        }
        else {
LAB_0c0dae4c:
          uVar3 = *(uint *)(iVar12 + (uVar9 >> (uVar7 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar2 = (int)uVar3 >> 8;
          if (0x8ff < (int)uVar3) goto LAB_0c0daf04;
          uVar3 = uVar3 & 0xff;
          uVar7 = uVar7 - iVar2;
        }
        uVar6 = uVar3;
        if (uVar3 != 0) {
          if (((int)uVar7 < (int)uVar3) &&
             (iVar12 = FUN_0c0dab54(&uStack_3c,uVar9,uVar7,uVar3), uVar7 = uStack_30,
             uVar9 = uStack_34, iVar12 == 0)) goto LAB_0c0dada6;
          uVar7 = uVar7 - uVar3;
          uVar6 = (1 << (uVar3 & 0xff)) - 1U & uVar9 >> (uVar7 & 0xff);
          if ((int)uVar6 < 1 << (uVar3 - 1 & 0xff)) {
            uVar6 = (-1 << (uVar3 & 0xff)) + 1 + uVar6;
          }
        }
        iVar12 = aiStack_4c[iVar11];
        if (iVar12 < 0) {
          if ((int)uVar6 < -0x80000000 - iVar12) goto LAB_0c0daf2a;
        }
        else if (0x7fffffff - iVar12 < (int)uVar6) {
LAB_0c0daf2a:
          *(undefined4 *)(*param_1 + 0x14) = 6;
          (**(code **)*param_1)(param_1);
        }
        aiStack_4c[iVar11] = iVar12 + uVar6;
        *puVar5 = (short)(iVar12 + uVar6 << (uVar4 & 0xff));
      }
      *(undefined4 *)param_1[6] = uStack_3c;
      *(undefined4 *)(param_1[6] + 4) = uStack_38;
      *(uint *)(iVar8 + 0xc) = uVar9;
      *(uint *)(iVar8 + 0x10) = uVar7;
      *(undefined4 *)(iVar8 + 0x14) = uVar1;
      *(int *)(iVar8 + 0x18) = aiStack_4c[0];
      *(int *)(iVar8 + 0x1c) = aiStack_4c[1];
      *(int *)(iVar8 + 0x20) = aiStack_4c[2];
      *(int *)(iVar8 + 0x24) = aiStack_4c[3];
    }
    if (param_1[0x45] != 0) {
      *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
    }
    uVar1 = 1;
  }
  else {
LAB_0c0dada6:
    uVar1 = 0;
  }
  return uVar1;
}


