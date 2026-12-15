// FUN_0ca349f0 @ 0xca349f0  (thumb)

uint FUN_0ca349f0(byte *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 0:
    goto code_r0x0ca34a44;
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
      uVar6 = (uint)*param_1;
      if ((*param_1 & 4) == 0) {
        iVar7 = *(int *)(param_1 + 8);
        if (*(int *)(param_1 + 0x74) == 0) {
          uVar10 = FUN_0ca32308(param_1,*(undefined4 *)(iVar7 + 0xdd4),0x2ccfad9c,0,0);
          uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar3 = (int)uVar10;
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
          iVar3 = FUN_0ca32308(param_1,*(undefined4 *)(iVar7 + 0xdd0),0x2ccfb138,uVar6 & 4,uVar6 & 4
                              );
        }
        uVar6 = (uint)*param_1;
        uVar2 = uVar6 & 1;
        if (iVar3 != 1) {
          return uVar2;
        }
      }
      else {
        uVar2 = uVar6 & 1;
      }
      if ((uVar6 & 5) != 4) {
        return uVar2;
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
    pbVar8 = *(byte **)(param_1 + 0x88);
    pbVar5 = param_1 + 0x88;
    if (pbVar5 != pbVar8) {
      if (iRam200ee68c << 10 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfb174,*(undefined4 *)(param_1 + 0x30));
        pbVar8 = *(byte **)(param_1 + 0x88);
      }
      puVar1 = *(undefined4 **)(param_1 + 0x8c);
      *(undefined4 **)(pbVar8 + 4) = puVar1;
      *puVar1 = pbVar8;
      *(byte **)(param_1 + 0x88) = pbVar5;
      *(byte **)(param_1 + 0x8c) = pbVar5;
      if (*(int *)(param_1 + 0x78) != 3) goto code_r0x0ca34a2c;
    }
    if (*(byte **)(param_1 + 0x80) != param_1 + 0x80) {
code_r0x0ca34a44:
      return 0;
    }
  case 5:
code_r0x0ca34a2c:
    break;
  case 4:
    iVar7 = *(int *)(param_1 + 0x14);
    piVar4 = *(int **)(param_1 + 0x18);
    *(int **)(iVar7 + 4) = piVar4;
    *piVar4 = iVar7;
    *(byte **)(param_1 + 0x14) = param_1 + 0x14;
    *(byte **)(param_1 + 0x18) = param_1 + 0x14;
    break;
  default:
    return 0xffffffff;
  }
  FUN_0ca2e5dc();
  iVar7 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar7 + 0x3c) == 0) || (*(int *)(param_1 + 0x1c) == *(int *)(iVar7 + 0xdd4))) {
    FUN_0ca38204(param_1);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar9);
  }
  else {
    FUN_0ca32308(param_1,*(int *)(iVar7 + 0xdd4),0x2ccfad9c,0,0);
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
  piVar4 = *(int **)(param_1 + 0x24);
  pbVar8 = param_1 + 0x20;
  *(int **)(iVar7 + 4) = piVar4;
  *piVar4 = iVar7;
  *(byte **)(param_1 + 0x20) = pbVar8;
  *(byte **)(param_1 + 0x24) = pbVar8;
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
    FUN_0ca4ef40(6,0,0x2ccfa900,param_1,*(undefined4 *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0ca2d04c(0x2ccfa89c,0x5b9);
  }
  if (pbVar8 != *(byte **)(param_1 + 0x20)) {
    FUN_0ca2d04c(0x2ccfa89c,0x5bb);
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    param_1[1] = param_1[1] | 2;
    return 1;
  }
  pbVar5 = *(byte **)(param_1 + 0xc);
  pbVar8 = param_1 + 0xc;
  if (pbVar8 != pbVar5) {
    puVar1 = *(undefined4 **)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 8);
    *(undefined4 **)(pbVar5 + 4) = puVar1;
    *puVar1 = pbVar5;
    uVar6 = *(uint *)(param_1 + 0x30);
    *(byte **)(param_1 + 0xc) = pbVar8;
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    *(byte **)(param_1 + 0x10) = pbVar8;
    iVar3 = iVar3 + (uVar6 & 0xff) * 0xc;
    *(int *)(iVar3 + 0x17c) = *(int *)(iVar3 + 0x17c) + -1;
  }
  FUN_0ca2dd2c(iVar7,param_1);
  *(undefined4 *)(iVar7 + 0x140) = 0;
  *(int *)(iVar7 + 0x168) = *(int *)(iVar7 + 0x168) + -1;
  return 1;
}


