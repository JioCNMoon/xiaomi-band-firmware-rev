// FUN_0ca34d9c @ 0xca34d9c  (thumb)

uint FUN_0ca34d9c(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_118 [248];
  uint uStack_20;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  pbVar6 = *(byte **)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x74);
  if (pbVar6 != (byte *)0x0) {
    iVar8 = *(int *)(pbVar6 + 8);
    *pbVar6 = *pbVar6 | 0x40;
    FUN_0ca3ae50(pbVar6,0,1);
    if (*(int *)(iVar8 + 0x78) == 0) {
      FUN_0ca34258(pbVar6,0,0,0,0,0);
      param_2 = extraout_r1_01;
    }
    else {
      pbVar3 = pbVar6 + 0x88;
      param_2 = extraout_r1_00;
      if (pbVar3 == *(byte **)(pbVar6 + 0x88)) {
        param_2 = *(int *)(iVar8 + 0xe38);
        *(byte **)(iVar8 + 0xe38) = pbVar3;
        *(int *)(pbVar6 + 0x8c) = iVar8 + 0xe38;
        *(int *)(pbVar6 + 0x88) = param_2;
        iVar8 = iRam200ee68c;
        *(byte **)(param_2 + 4) = pbVar3;
        if (iVar8 << 10 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfb108,*(undefined4 *)(pbVar6 + 0x30));
          param_2 = extraout_r1_02;
        }
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x78);
  pbVar6 = *(byte **)(param_1 + 0x14);
  if (iVar8 == 4) {
    puVar4 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 **)(pbVar6 + 4) = puVar4;
    *puVar4 = pbVar6;
    *(byte **)(param_1 + 0x14) = param_1 + 0x14;
    *(byte **)(param_1 + 0x18) = param_1 + 0x14;
  }
  else {
    if (pbVar6 != param_1 + 0x14) {
      pbVar3 = pbVar6 + -0x14;
      FUN_0ca31d14(pbVar3,auStack_118,0x100);
      iVar7 = *(int *)pbVar6;
      piVar5 = *(int **)(pbVar6 + 4);
      uVar9 = *(undefined4 *)(pbVar6 + 8);
      *(int **)(iVar7 + 4) = piVar5;
      *piVar5 = iVar7;
      *(byte **)pbVar6 = pbVar6;
      *(byte **)(pbVar6 + 4) = pbVar6;
      FUN_0ca30448(*(undefined4 *)(*(int *)(param_1 + 8) + 0xdd0),pbVar3);
      uVar2 = FUN_0ca32308(param_1,uVar9,auStack_118,0,0);
      if (uVar2 == 1) {
        uVar2 = FUN_0ca323ec(pbVar3);
        return uVar2;
      }
      return uVar2;
    }
    if (iVar7 != 0) {
      if ((iVar8 != 3) || (*(byte **)(param_1 + 0x80) == param_1 + 0x80)) {
        uVar2 = FUN_0ca32308(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xdd0),0x2ccfb138,0,0);
        return uVar2;
      }
LAB_0ca34e3c:
      return 0;
    }
    switch(iVar8) {
    case 1:
      if ((*(int *)(*(int *)(param_1 + 8) + 0x74) == 0) &&
         (*(int *)(*(int *)(param_1 + 8) + 0x3c) == 0)) {
        iVar7 = *(int *)(param_1 + 0x2c);
      }
      else {
        FUN_0ca34748(param_1,param_2,0,0);
        iVar7 = *(int *)(param_1 + 0x2c);
      }
      if (iVar7 < 1) {
        iVar7 = *(int *)(param_1 + 8);
        FUN_0ca2dc30(iVar7,*(undefined4 *)(param_1 + 0x9c));
        *(undefined4 *)(iVar7 + 0x140) = 0;
        *(int *)(iVar7 + 0x16c) = *(int *)(iVar7 + 0x16c) + -1;
        param_1[0x9c] = 0;
        param_1[0x9d] = 0;
        param_1[0x9e] = 0;
        param_1[0x9f] = 0;
        FUN_0ca323ec(param_1);
      }
      else {
        uVar2 = (uint)*param_1;
        if ((*param_1 & 4) == 0) {
          uStack_20 = *(uint *)(param_1 + 0x74);
          iVar7 = *(int *)(param_1 + 8);
          if (uStack_20 == 0) {
            uVar10 = FUN_0ca32308(param_1,*(undefined4 *)(iVar7 + 0xdd4),0x2ccfad9c,0);
            uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
            iVar8 = (int)uVar10;
            if (iRam200ee68c << 0x17 < 0) {
              FUN_0ca4ef40(6,0,0x2ccfb144,*(undefined4 *)(param_1 + 0x30));
              uVar9 = extraout_r1;
            }
            *param_1 = *param_1 | 1;
            *(int *)(*(int *)(param_1 + 8) + 0xddc) = *(int *)(*(int *)(param_1 + 8) + 0xddc) + 1;
            if ((*(int *)(iVar7 + 0x74) != 0) || (*(int *)(iVar7 + 0x3c) != 0)) {
              FUN_0ca34748(param_1,uVar9,0,0);
            }
            FUN_0ca3252c(param_1);
          }
          else {
            uStack_20 = uVar2 & 4;
            iVar8 = FUN_0ca32308(param_1,*(undefined4 *)(iVar7 + 0xdd0),0x2ccfb138);
          }
          uVar2 = (uint)*param_1;
          uVar1 = uVar2 & 1;
          if (iVar8 != 1) {
            return uVar1;
          }
        }
        else {
          uVar1 = uVar2 & 1;
        }
        if ((uVar2 & 5) != 4) {
          return uVar1;
        }
        *param_1 = *param_1 | 1;
        *(int *)(*(int *)(param_1 + 8) + 0xddc) = *(int *)(*(int *)(param_1 + 8) + 0xddc) + 1;
        FUN_0ca3252c(param_1);
      }
      return 1;
    case 2:
      FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x80));
      param_1[0x80] = 0;
      param_1[0x81] = 0;
      param_1[0x82] = 0;
      param_1[0x83] = 0;
      break;
    case 3:
      iVar7 = *(int *)(param_1 + 0x88);
      piVar5 = *(int **)(param_1 + 0x8c);
      *(int **)(iVar7 + 4) = piVar5;
      *piVar5 = iVar7;
      *(byte **)(param_1 + 0x88) = param_1 + 0x88;
      *(byte **)(param_1 + 0x8c) = param_1 + 0x88;
      if ((*(int *)(param_1 + 0x78) == 3) && (*(byte **)(param_1 + 0x80) != param_1 + 0x80)) {
        return 0;
      }
    case 5:
      break;
    default:
      goto LAB_0ca34e3c;
    }
  }
  FUN_0ca2e5dc();
  iVar7 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar7 + 0x3c) == 0) || (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 0xdd4))) {
    FUN_0ca38204(param_1);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar9);
  }
  else {
    uStack_20 = 0;
    FUN_0ca32308(param_1,*(int *)(iVar7 + 0xdd4),0x2ccfad9c);
    iVar7 = *(int *)(param_1 + 8);
    FUN_0ca38204(param_1);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar9);
    if (iVar7 == 0) goto LAB_0ca3242c;
  }
  if (*(code **)(iVar7 + 0x5c) != (code *)0x0) {
    (**(code **)(iVar7 + 0x5c))(param_1);
  }
LAB_0ca3242c:
  iVar7 = *(int *)(param_1 + 0x20);
  piVar5 = *(int **)(param_1 + 0x24);
  pbVar6 = param_1 + 0x20;
  *(int **)(iVar7 + 4) = piVar5;
  *piVar5 = iVar7;
  *(byte **)(param_1 + 0x20) = pbVar6;
  *(byte **)(param_1 + 0x24) = pbVar6;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_0ca37f04(uVar9);
  iVar7 = *(int *)(param_1 + 8);
  if (0 < *(int *)(param_1 + 0x28)) {
    FUN_0ca30e50(iVar7,*(int *)(param_1 + 0x28),1,0x5de);
    iVar7 = *(int *)(param_1 + 8);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (iRam200ee68c << 0x1e < 0) {
    uStack_20 = *(uint *)(param_1 + 0x74);
    FUN_0ca4ef40(6,0,0x2ccfa900,param_1);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0ca2d04c(0x2ccfa89c,0x5b9);
  }
  if (pbVar6 != *(byte **)(param_1 + 0x20)) {
    FUN_0ca2d04c(0x2ccfa89c,0x5bb);
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    pbVar3 = *(byte **)(param_1 + 0xc);
    pbVar6 = param_1 + 0xc;
    if (pbVar6 != pbVar3) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      iVar8 = *(int *)(param_1 + 8);
      *(undefined4 **)(pbVar3 + 4) = puVar4;
      *puVar4 = pbVar3;
      uVar2 = *(uint *)(param_1 + 0x30);
      *(byte **)(param_1 + 0xc) = pbVar6;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      *(byte **)(param_1 + 0x10) = pbVar6;
      iVar8 = iVar8 + (uVar2 & 0xff) * 0xc;
      *(int *)(iVar8 + 0x17c) = *(int *)(iVar8 + 0x17c) + -1;
    }
    FUN_0ca2dd2c(iVar7,param_1);
    *(undefined4 *)(iVar7 + 0x140) = 0;
    *(int *)(iVar7 + 0x168) = *(int *)(iVar7 + 0x168) + -1;
    return 1;
  }
  param_1[1] = param_1[1] | 2;
  return 1;
}


