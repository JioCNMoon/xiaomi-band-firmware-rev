// FUN_0c309b48 @ 0xc309b48  (thumb)

void FUN_0c309b48(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint *puVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  byte abStack_530 [256];
  int aiStack_430 [259];
  
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)();
  }
  if (param_2 == 0) {
    pbVar5 = (byte *)param_1[param_3 + 0x31];
  }
  else {
    pbVar5 = (byte *)param_1[param_3 + 0x2d];
  }
  if (pbVar5 == (byte *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x32;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
    iVar10 = *param_4;
  }
  else {
    iVar10 = *param_4;
  }
  if (iVar10 == 0) {
    iVar10 = (**(code **)param_1[1])(param_1,1,0x494);
    *param_4 = iVar10;
  }
  iVar11 = 1;
  iVar13 = 0;
  *(byte **)(iVar10 + 0x90) = pbVar5;
  pbVar14 = pbVar5;
  do {
    pbVar14 = pbVar14 + 1;
    uVar7 = (uint)*pbVar14;
    if (0x100 < (int)(uVar7 + iVar13)) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (uVar7 != 0) {
      func_0x0c596e18(abStack_530 + iVar13,iVar11,uVar7);
      iVar13 = iVar13 + uVar7;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x11);
  iVar11 = 0;
  abStack_530[iVar13] = 0;
  uVar7 = (uint)abStack_530[0];
  if (uVar7 != 0) {
    iVar15 = 0;
    uVar12 = uVar7;
LAB_0c309bf4:
    do {
      if (uVar7 == uVar12) {
        piVar6 = aiStack_430 + iVar15 + 0x40000000;
        pbVar14 = abStack_530 + iVar15;
        iVar9 = iVar11;
        do {
          iVar8 = iVar9;
          pbVar14 = pbVar14 + 1;
          uVar7 = (uint)*pbVar14;
          piVar6 = piVar6 + 1;
          *piVar6 = iVar8;
          iVar9 = iVar8 + 1;
        } while (uVar7 == uVar12);
        iVar15 = (iVar15 - iVar11) + 1 + iVar8;
        iVar11 = iVar9;
        if (1 << (uVar12 & 0xff) <= iVar9) goto LAB_0c309c34;
      }
      else {
        if (iVar11 < 1 << (uVar12 & 0xff)) {
          iVar11 = iVar11 << 1;
          uVar12 = uVar12 + 1;
          goto LAB_0c309bf4;
        }
LAB_0c309c34:
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)();
      }
      iVar11 = iVar11 << 1;
      uVar12 = uVar12 + 1;
    } while (uVar7 != 0);
  }
  if (pbVar5[1] == 0) {
    iVar11 = -1;
    uVar7 = 0;
  }
  else {
    *(int *)(iVar10 + 0x4c) = -aiStack_430[1];
    uVar7 = (uint)pbVar5[1];
    iVar11 = aiStack_430[uVar7];
  }
  *(int *)(iVar10 + 4) = iVar11;
  if (pbVar5[2] == 0) {
    *(undefined4 *)(iVar10 + 8) = 0xffffffff;
    bVar1 = pbVar5[3];
  }
  else {
    *(uint *)(iVar10 + 0x50) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[2];
    *(int *)(iVar10 + 8) = aiStack_430[uVar7];
    bVar1 = pbVar5[3];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0xc) = 0xffffffff;
    bVar1 = pbVar5[4];
  }
  else {
    *(uint *)(iVar10 + 0x54) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[3];
    *(int *)(iVar10 + 0xc) = aiStack_430[uVar7];
    bVar1 = pbVar5[4];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
    bVar1 = pbVar5[5];
  }
  else {
    *(uint *)(iVar10 + 0x58) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[4];
    *(int *)(iVar10 + 0x10) = aiStack_430[uVar7];
    bVar1 = pbVar5[5];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
    bVar1 = pbVar5[6];
  }
  else {
    *(uint *)(iVar10 + 0x5c) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[5];
    *(int *)(iVar10 + 0x14) = aiStack_430[uVar7];
    bVar1 = pbVar5[6];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
    bVar1 = pbVar5[7];
  }
  else {
    *(uint *)(iVar10 + 0x60) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[6];
    *(int *)(iVar10 + 0x18) = aiStack_430[uVar7];
    bVar1 = pbVar5[7];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x1c) = 0xffffffff;
    bVar1 = pbVar5[8];
  }
  else {
    *(uint *)(iVar10 + 100) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[7];
    *(int *)(iVar10 + 0x1c) = aiStack_430[uVar7];
    bVar1 = pbVar5[8];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
    bVar1 = pbVar5[9];
  }
  else {
    *(uint *)(iVar10 + 0x68) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[8];
    *(int *)(iVar10 + 0x20) = aiStack_430[uVar7];
    bVar1 = pbVar5[9];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x24) = 0xffffffff;
    bVar1 = pbVar5[10];
  }
  else {
    *(uint *)(iVar10 + 0x6c) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[9];
    *(int *)(iVar10 + 0x24) = aiStack_430[uVar7];
    bVar1 = pbVar5[10];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x28) = 0xffffffff;
    bVar1 = pbVar5[0xb];
  }
  else {
    *(uint *)(iVar10 + 0x70) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[10];
    *(int *)(iVar10 + 0x28) = aiStack_430[uVar7];
    bVar1 = pbVar5[0xb];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x2c) = 0xffffffff;
    bVar1 = pbVar5[0xc];
  }
  else {
    *(uint *)(iVar10 + 0x74) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[0xb];
    *(int *)(iVar10 + 0x2c) = aiStack_430[uVar7];
    bVar1 = pbVar5[0xc];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x30) = 0xffffffff;
    bVar1 = pbVar5[0xd];
  }
  else {
    *(uint *)(iVar10 + 0x78) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[0xc];
    *(int *)(iVar10 + 0x30) = aiStack_430[uVar7];
    bVar1 = pbVar5[0xd];
  }
  if (bVar1 == 0) {
    *(undefined4 *)(iVar10 + 0x34) = 0xffffffff;
    bVar1 = pbVar5[0xe];
  }
  else {
    *(uint *)(iVar10 + 0x7c) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[0xd];
    *(int *)(iVar10 + 0x34) = aiStack_430[uVar7];
    bVar1 = pbVar5[0xe];
  }
  if (bVar1 == 0) {
    iVar11 = -1;
  }
  else {
    *(uint *)(iVar10 + 0x80) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[0xe];
    iVar11 = aiStack_430[uVar7];
  }
  *(int *)(iVar10 + 0x38) = iVar11;
  if (pbVar5[0xf] == 0) {
    iVar11 = -1;
  }
  else {
    *(uint *)(iVar10 + 0x84) = uVar7 - aiStack_430[uVar7 + 1];
    uVar7 = uVar7 + pbVar5[0xf];
    iVar11 = aiStack_430[uVar7];
  }
  *(int *)(iVar10 + 0x3c) = iVar11;
  if (pbVar5[0x10] == 0) {
    iVar11 = -1;
  }
  else {
    *(uint *)(iVar10 + 0x88) = uVar7 - aiStack_430[uVar7 + 1];
    iVar11 = aiStack_430[uVar7 + pbVar5[0x10]];
  }
  *(int *)(iVar10 + 0x40) = iVar11;
  *(undefined4 *)(iVar10 + 0x44) = 0xfffff;
  *(undefined4 *)(iVar10 + 0x8c) = 0;
  puVar3 = (undefined4 *)(iVar10 + 0x94);
  do {
    *puVar3 = 0x900;
    puVar3[1] = 0x900;
    puVar3 = puVar3 + 2;
  } while ((undefined4 *)(iVar10 + 0x494) != puVar3);
  uVar7 = 0x100;
  iVar11 = 0;
  pbVar14 = pbVar5;
  do {
    pbVar14 = pbVar14 + 1;
    if (*pbVar14 != 0) {
      piVar6 = aiStack_430 + iVar11 + 0x40000000;
      pbVar2 = pbVar5 + iVar11 + 0x11;
      uVar12 = (int)(pbVar5 + 8) - (int)pbVar14;
      iVar15 = 1 - iVar11;
      do {
        piVar6 = piVar6 + 1;
        iVar9 = *piVar6 << (uVar12 & 0xff);
        puVar4 = (uint *)(iVar10 + (iVar9 + 0x24) * 4);
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *pbVar2 | uVar7;
        } while (puVar4 != (uint *)(iVar10 + 0x90 + (iVar9 + (1 << (uVar12 & 0xff))) * 4));
        iVar11 = iVar11 + 1;
        pbVar2 = pbVar2 + 1;
      } while (iVar15 + iVar11 <= (int)(uint)*pbVar14);
    }
    uVar7 = uVar7 + 0x100;
  } while (pbVar5 + 8 != pbVar14);
  if ((param_2 != 0) && (0 < iVar13)) {
    pbVar5 = pbVar5 + 0x10;
    pbVar14 = pbVar5 + iVar13;
    do {
      pbVar5 = pbVar5 + 1;
      if (0xf < *pbVar5) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
    } while (pbVar5 != pbVar14);
  }
  return;
}


