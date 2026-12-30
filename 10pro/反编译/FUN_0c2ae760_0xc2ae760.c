// FUN_0c2ae760 @ 0xc2ae760  (thumb)

undefined4 FUN_0c2ae760(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar10 = (undefined4 *)param_1[6];
  pbVar8 = (byte *)*puVar10;
  iVar6 = puVar10[1];
  param_1[0x37] = param_2;
  param_1[0x38] = param_3;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar10[3])();
    if (iVar6 != 0) {
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1];
      goto LAB_0c2ae786;
    }
LAB_0c2ae924:
    uVar7 = 0;
  }
  else {
LAB_0c2ae786:
    bVar2 = *pbVar8;
    if (iVar6 == 1) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1] + -1;
      bVar3 = *pbVar8;
    }
    else {
      iVar6 = iVar6 + -2;
      pbVar8 = pbVar8 + 1;
      bVar3 = *pbVar8;
    }
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1];
    }
    else {
      pbVar8 = pbVar8 + 1;
    }
    iVar6 = iVar6 + -1;
    param_1[0x35] = (uint)*pbVar8;
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1];
    }
    else {
      pbVar8 = pbVar8 + 1;
    }
    bVar1 = *pbVar8;
    param_1[8] = (uint)bVar1 << 8;
    if (iVar6 == 1) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar9 = (byte *)*puVar10;
      iVar6 = puVar10[1] + -1;
      param_1[8] = param_1[8] + (uint)*pbVar9;
    }
    else {
      iVar6 = iVar6 + -2;
      pbVar9 = pbVar8 + 1;
      param_1[8] = (uint)CONCAT11(bVar1,pbVar8[1]);
    }
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar9 = (byte *)*puVar10;
      iVar6 = puVar10[1];
      iVar5 = (uint)*pbVar9 << 8;
      param_1[7] = iVar5;
    }
    else {
      iVar5 = (uint)pbVar9[1] << 8;
      pbVar9 = pbVar9 + 1;
      param_1[7] = iVar5;
    }
    if (iVar6 == 1) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1] + -1;
      param_1[7] = param_1[7] + (uint)*pbVar8;
      if (iVar6 == 0) goto LAB_0c2ae9b0;
LAB_0c2ae7ee:
      pbVar8 = pbVar8 + 1;
    }
    else {
      iVar6 = iVar6 + -2;
      pbVar8 = pbVar9 + 1;
      param_1[7] = iVar5 + (uint)pbVar9[1];
      if (iVar6 != 0) goto LAB_0c2ae7ee;
LAB_0c2ae9b0:
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) goto LAB_0c2ae924;
      pbVar8 = (byte *)*puVar10;
      iVar6 = puVar10[1];
    }
    iVar5 = *param_1;
    pbVar9 = pbVar8 + 1;
    iVar6 = iVar6 + -1;
    param_1[9] = (uint)*pbVar8;
    *(int *)(iVar5 + 0x18) = param_1[0x68];
    *(int *)(iVar5 + 0x1c) = param_1[7];
    *(int *)(iVar5 + 0x20) = param_1[8];
    *(int *)(iVar5 + 0x24) = param_1[9];
    *(undefined4 *)(*param_1 + 0x14) = 100;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (*(int *)(param_1[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
    }
    if (((param_1[8] == 0) || (param_1[7] == 0)) || (iVar5 = param_1[9], iVar5 < 1)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x20;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[9];
    }
    if (iVar5 * 3 != (uint)bVar3 + (uint)bVar2 * 0x100 + -8) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[9];
    }
    puVar4 = (uint *)param_1[0x36];
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)(**(code **)param_1[1])(param_1,1,iVar5 * 0x54);
      iVar5 = param_1[9];
      param_1[0x36] = (int)puVar4;
    }
    if (0 < iVar5) {
      uVar11 = 0;
      do {
        puVar4[1] = uVar11;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar10[3])(param_1);
          if (iVar6 == 0) goto LAB_0c2ae924;
          pbVar9 = (byte *)*puVar10;
          iVar6 = puVar10[1];
        }
        iVar6 = iVar6 + -1;
        *puVar4 = (uint)*pbVar9;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar10[3])(param_1);
          if (iVar6 == 0) goto LAB_0c2ae924;
          pbVar8 = (byte *)*puVar10;
          iVar6 = puVar10[1];
        }
        else {
          pbVar8 = pbVar9 + 1;
        }
        bVar2 = *pbVar8;
        iVar6 = iVar6 + -1;
        puVar4[2] = (int)(uint)bVar2 >> 4;
        puVar4[3] = bVar2 & 0xf;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar10[3])(param_1);
          if (iVar6 == 0) goto LAB_0c2ae924;
          pbVar8 = (byte *)*puVar10;
          iVar6 = puVar10[1];
        }
        else {
          pbVar8 = pbVar8 + 1;
        }
        pbVar9 = pbVar8 + 1;
        puVar4[4] = (uint)*pbVar8;
        iVar5 = *param_1;
        *(uint *)(iVar5 + 0x18) = *puVar4;
        *(uint *)(iVar5 + 0x1c) = puVar4[2];
        uVar11 = uVar11 + 1;
        *(uint *)(iVar5 + 0x20) = puVar4[3];
        iVar6 = iVar6 + -1;
        *(uint *)(iVar5 + 0x24) = puVar4[4];
        *(undefined4 *)(*param_1 + 0x14) = 0x65;
        (**(code **)(*param_1 + 4))(param_1,1);
        puVar4 = puVar4 + 0x15;
      } while ((int)uVar11 < param_1[9]);
    }
    uVar7 = 1;
    *(undefined4 *)(param_1[0x6e] + 0x10) = 1;
    *puVar10 = pbVar9;
    puVar10[1] = iVar6;
  }
  return uVar7;
}


