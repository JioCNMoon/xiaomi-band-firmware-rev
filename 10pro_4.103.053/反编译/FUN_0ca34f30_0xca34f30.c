// FUN_0ca34f30 @ 0xca34f30  (thumb)

uint FUN_0ca34f30(void)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_118 [248];
  uint uStack_20;
  
  uVar12 = FUN_0ca31f34();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  pbVar3 = (byte *)uVar12;
  if ((pbVar3 == (byte *)0x0) || (-1 < (int)((uint)*pbVar3 << 0x1a))) {
    return 0;
  }
  if (pbVar3 == (byte *)0x0) {
    return 0;
  }
  pbVar8 = *(byte **)(pbVar3 + 0x1c);
  iVar9 = *(int *)(pbVar3 + 0x74);
  if (pbVar8 != (byte *)0x0) {
    iVar10 = *(int *)(pbVar8 + 8);
    *pbVar8 = *pbVar8 | 0x40;
    FUN_0ca3ae50(pbVar8,0,1);
    if (*(int *)(iVar10 + 0x78) == 0) {
      FUN_0ca34258(pbVar8,0,0,0,0,0);
      iVar5 = extraout_r1_01;
    }
    else {
      pbVar4 = pbVar8 + 0x88;
      iVar5 = extraout_r1_00;
      if (pbVar4 == *(byte **)(pbVar8 + 0x88)) {
        iVar5 = *(int *)(iVar10 + 0xe38);
        *(byte **)(iVar10 + 0xe38) = pbVar4;
        *(int *)(pbVar8 + 0x8c) = iVar10 + 0xe38;
        *(int *)(pbVar8 + 0x88) = iVar5;
        iVar10 = iRam200ee68c;
        *(byte **)(iVar5 + 4) = pbVar4;
        if (iVar10 << 10 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfb108,*(undefined4 *)(pbVar8 + 0x30));
          iVar5 = extraout_r1_02;
        }
      }
    }
  }
  iVar10 = *(int *)(pbVar3 + 0x78);
  pbVar8 = *(byte **)(pbVar3 + 0x14);
  if (iVar10 == 4) {
    puVar6 = *(undefined4 **)(pbVar3 + 0x18);
    *(undefined4 **)(pbVar8 + 4) = puVar6;
    *puVar6 = pbVar8;
    *(byte **)(pbVar3 + 0x14) = pbVar3 + 0x14;
    *(byte **)(pbVar3 + 0x18) = pbVar3 + 0x14;
  }
  else {
    if (pbVar8 != pbVar3 + 0x14) {
      pbVar4 = pbVar8 + -0x14;
      FUN_0ca31d14(pbVar4,auStack_118,0x100);
      iVar5 = *(int *)pbVar8;
      piVar7 = *(int **)(pbVar8 + 4);
      uVar11 = *(undefined4 *)(pbVar8 + 8);
      *(int **)(iVar5 + 4) = piVar7;
      *piVar7 = iVar5;
      *(byte **)pbVar8 = pbVar8;
      *(byte **)(pbVar8 + 4) = pbVar8;
      FUN_0ca30448(*(undefined4 *)(*(int *)(pbVar3 + 8) + 0xdd0),pbVar4);
      uVar2 = FUN_0ca32308(pbVar3,uVar11,auStack_118,0,0);
      if (uVar2 == 1) {
        uVar2 = FUN_0ca323ec(pbVar4);
        return uVar2;
      }
      return uVar2;
    }
    if (iVar9 != 0) {
      if ((iVar10 != 3) || (*(byte **)(pbVar3 + 0x80) == pbVar3 + 0x80)) {
        uVar2 = FUN_0ca32308(pbVar3,*(undefined4 *)(*(int *)(pbVar3 + 8) + 0xdd0),0x2ccfb138,0,0);
        return uVar2;
      }
LAB_0ca34e3c:
      return 0;
    }
    switch(iVar10) {
    case 1:
      if ((*(int *)(*(int *)(pbVar3 + 8) + 0x74) == 0) &&
         (*(int *)(*(int *)(pbVar3 + 8) + 0x3c) == 0)) {
        iVar5 = *(int *)(pbVar3 + 0x2c);
      }
      else {
        FUN_0ca34748(pbVar3,iVar5,0,0);
        iVar5 = *(int *)(pbVar3 + 0x2c);
      }
      if (iVar5 < 1) {
        iVar5 = *(int *)(pbVar3 + 8);
        FUN_0ca2dc30(iVar5,*(undefined4 *)(pbVar3 + 0x9c));
        *(undefined4 *)(iVar5 + 0x140) = 0;
        *(int *)(iVar5 + 0x16c) = *(int *)(iVar5 + 0x16c) + -1;
        pbVar3[0x9c] = 0;
        pbVar3[0x9d] = 0;
        pbVar3[0x9e] = 0;
        pbVar3[0x9f] = 0;
        FUN_0ca323ec(pbVar3);
      }
      else {
        uVar2 = (uint)*pbVar3;
        if ((*pbVar3 & 4) == 0) {
          uStack_20 = *(uint *)(pbVar3 + 0x74);
          iVar5 = *(int *)(pbVar3 + 8);
          if (uStack_20 == 0) {
            uVar12 = FUN_0ca32308(pbVar3,*(undefined4 *)(iVar5 + 0xdd4),0x2ccfad9c,0);
            uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
            iVar9 = (int)uVar12;
            if (iRam200ee68c << 0x17 < 0) {
              FUN_0ca4ef40(6,0,0x2ccfb144,*(undefined4 *)(pbVar3 + 0x30));
              uVar11 = extraout_r1;
            }
            *pbVar3 = *pbVar3 | 1;
            *(int *)(*(int *)(pbVar3 + 8) + 0xddc) = *(int *)(*(int *)(pbVar3 + 8) + 0xddc) + 1;
            if ((*(int *)(iVar5 + 0x74) != 0) || (*(int *)(iVar5 + 0x3c) != 0)) {
              FUN_0ca34748(pbVar3,uVar11,0,0);
            }
            FUN_0ca3252c(pbVar3);
          }
          else {
            uStack_20 = uVar2 & 4;
            iVar9 = FUN_0ca32308(pbVar3,*(undefined4 *)(iVar5 + 0xdd0),0x2ccfb138);
          }
          uVar2 = (uint)*pbVar3;
          uVar1 = uVar2 & 1;
          if (iVar9 != 1) {
            return uVar1;
          }
        }
        else {
          uVar1 = uVar2 & 1;
        }
        if ((uVar2 & 5) != 4) {
          return uVar1;
        }
        *pbVar3 = *pbVar3 | 1;
        *(int *)(*(int *)(pbVar3 + 8) + 0xddc) = *(int *)(*(int *)(pbVar3 + 8) + 0xddc) + 1;
        FUN_0ca3252c(pbVar3);
      }
      return 1;
    case 2:
      FUN_0ca2d02c(*(undefined4 *)(pbVar3 + 0x80));
      pbVar3[0x80] = 0;
      pbVar3[0x81] = 0;
      pbVar3[0x82] = 0;
      pbVar3[0x83] = 0;
      break;
    case 3:
      iVar5 = *(int *)(pbVar3 + 0x88);
      piVar7 = *(int **)(pbVar3 + 0x8c);
      *(int **)(iVar5 + 4) = piVar7;
      *piVar7 = iVar5;
      *(byte **)(pbVar3 + 0x88) = pbVar3 + 0x88;
      *(byte **)(pbVar3 + 0x8c) = pbVar3 + 0x88;
      if ((*(int *)(pbVar3 + 0x78) == 3) && (*(byte **)(pbVar3 + 0x80) != pbVar3 + 0x80)) {
        return 0;
      }
    case 5:
      break;
    default:
      goto LAB_0ca34e3c;
    }
  }
  FUN_0ca2e5dc();
  iVar5 = *(int *)(pbVar3 + 8);
  if ((*(int *)(iVar5 + 0x3c) == 0) || (*(int *)(pbVar3 + 0x1c) == *(int *)(iVar5 + 0xdd4))) {
    FUN_0ca38204(pbVar3);
    uVar11 = *(undefined4 *)(pbVar3 + 0x1c);
    FUN_0ca37f04(uVar11);
  }
  else {
    uStack_20 = 0;
    FUN_0ca32308(pbVar3,*(int *)(iVar5 + 0xdd4),0x2ccfad9c);
    iVar5 = *(int *)(pbVar3 + 8);
    FUN_0ca38204(pbVar3);
    uVar11 = *(undefined4 *)(pbVar3 + 0x1c);
    FUN_0ca37f04(uVar11);
    if (iVar5 == 0) goto LAB_0ca3242c;
  }
  if (*(code **)(iVar5 + 0x5c) != (code *)0x0) {
    (**(code **)(iVar5 + 0x5c))(pbVar3);
  }
LAB_0ca3242c:
  iVar5 = *(int *)(pbVar3 + 0x20);
  piVar7 = *(int **)(pbVar3 + 0x24);
  pbVar8 = pbVar3 + 0x20;
  *(int **)(iVar5 + 4) = piVar7;
  *piVar7 = iVar5;
  *(byte **)(pbVar3 + 0x20) = pbVar8;
  *(byte **)(pbVar3 + 0x24) = pbVar8;
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  FUN_0ca37f04(uVar11);
  iVar5 = *(int *)(pbVar3 + 8);
  if (0 < *(int *)(pbVar3 + 0x28)) {
    FUN_0ca30e50(iVar5,*(int *)(pbVar3 + 0x28),1,0x5de);
    iVar5 = *(int *)(pbVar3 + 8);
  }
  pbVar3[0x28] = 0;
  pbVar3[0x29] = 0;
  pbVar3[0x2a] = 0;
  pbVar3[0x2b] = 0;
  if (iRam200ee68c << 0x1e < 0) {
    uStack_20 = *(uint *)(pbVar3 + 0x74);
    FUN_0ca4ef40(6,0,0x2ccfa900,pbVar3);
  }
  if (*(int *)(pbVar3 + 0x1c) != 0) {
    FUN_0ca2d04c(0x2ccfa89c,0x5b9);
  }
  if (pbVar8 != *(byte **)(pbVar3 + 0x20)) {
    FUN_0ca2d04c(0x2ccfa89c,0x5bb);
  }
  if (*(int *)(pbVar3 + 0x74) == 0) {
    pbVar4 = *(byte **)(pbVar3 + 0xc);
    pbVar8 = pbVar3 + 0xc;
    if (pbVar8 != pbVar4) {
      puVar6 = *(undefined4 **)(pbVar3 + 0x10);
      iVar9 = *(int *)(pbVar3 + 8);
      *(undefined4 **)(pbVar4 + 4) = puVar6;
      *puVar6 = pbVar4;
      uVar2 = *(uint *)(pbVar3 + 0x30);
      *(byte **)(pbVar3 + 0xc) = pbVar8;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      *(byte **)(pbVar3 + 0x10) = pbVar8;
      iVar9 = iVar9 + (uVar2 & 0xff) * 0xc;
      *(int *)(iVar9 + 0x17c) = *(int *)(iVar9 + 0x17c) + -1;
    }
    FUN_0ca2dd2c(iVar5,pbVar3);
    *(undefined4 *)(iVar5 + 0x140) = 0;
    *(int *)(iVar5 + 0x168) = *(int *)(iVar5 + 0x168) + -1;
    return 1;
  }
  pbVar3[1] = pbVar3[1] | 2;
  return 1;
}


