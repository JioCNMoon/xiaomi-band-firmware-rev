// FUN_0c68b760 @ 0xc68b760  (thumb)

void FUN_0c68b760(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  byte bVar16;
  
  iVar4 = func_0x0c596478(param_2);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x48) == 0) {
      iVar4 = func_0x0c596910(0x14);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5aedc,0x2cc606bc,0x2cdce2f4);
        goto LAB_0c68b778;
      }
      *(int *)(param_1 + 0x48) = iVar4;
    }
    iVar4 = func_0x0c596478(param_2);
    if (iVar4 == 0) {
      FUN_0c68b478(param_1);
    }
    else {
      FUN_0c68b41c(*(undefined4 *)(param_1 + 0x48),param_2);
    }
  }
LAB_0c68b778:
  uVar5 = func_0x0c596478(param_2);
  if (uVar5 < 6) {
    return;
  }
  iVar4 = func_0x0c597210(param_2,0);
  iVar6 = func_0x0c597210(param_2,1);
  iVar7 = func_0x0c597210(param_2,2);
  if (iVar4 == 0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  piVar14 = *(int **)(param_1 + 0x48);
  if (piVar14 == (int *)0x0) {
    return;
  }
  iVar8 = *piVar14;
  if (iVar8 == 0) {
    FUN_0c68b41c(piVar14,param_2);
    iVar8 = *piVar14;
    if (iVar8 == 0) {
      return;
    }
  }
  (**(code **)(iVar8 + 0x48))();
  piVar9 = (int *)func_0x0c595db0();
  if (((piVar9 == (int *)0x0) || (*piVar9 < 1)) || (iVar8 = piVar9[1], iVar8 == 0)) {
    piVar14[3] = 0;
    piVar9 = *(int **)(iVar7 + 0x18);
    if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
      *piVar9 = 0;
      piVar9[1] = 0;
      FUN_0c87c2fc(iVar7);
      FUN_0c87c1a4(iVar7);
      goto LAB_0c68b950;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + 0x18);
    if (piVar9 != (int *)0x0) {
      if (*piVar9 != 0) {
        if (piVar9[1] == *(int *)(iVar8 + 0xc)) goto LAB_0c68b8f4;
        *piVar9 = 0;
        FUN_0c87c2fc(iVar7);
      }
      iVar10 = FUN_0c87c204(iVar7,0xff2750,0);
      if (iVar10 != 0) {
        iVar11 = FUN_0c87c684(iVar7,iVar10);
        if (iVar11 == 0) {
          FUN_0ca4ef40(3,0,0x2cc61914,0x2cc606bc,0x2cdce30c);
          FUN_0c87c2fc(iVar7,iVar10);
        }
        else {
          uVar5 = FUN_0c879300(iVar7);
          if (uVar5 == 0) {
            FUN_0c87c2fc(iVar7,iVar10);
          }
          else {
            uVar15 = 0;
            *piVar9 = iVar10;
            FUN_0c87c344(iVar7,iVar10,1);
            iVar11 = 0;
            do {
              iVar12 = 0;
              do {
                uVar13 = *(uint *)(iVar8 + (iVar11 * 4 + iVar12 + 10) * 4);
                if (uVar13 != 0) {
                  if (uVar5 <= uVar15) {
LAB_0c68b9fa:
                    FUN_0ca4ef40(3,0,0x2cc6194c,0x2cc606bc,0x2cdce30c,uVar5);
                    goto LAB_0c68b8e6;
                  }
                  while( true ) {
                    bVar16 = (byte)uVar13;
                    bVar2 = (byte)(uVar13 >> 8);
                    bVar3 = (byte)(uVar13 >> 0x10);
                    bVar1 = (byte)(uVar13 >> 0x18);
                    FUN_0c87c630(iVar7,iVar10,uVar15 & 0xffff,iVar11,
                                 LZCOUNT((uint)(byte)((((((((bVar16 & 1) << 1 | bVar16 >> 1 & 1) <<
                                                           1 | bVar16 >> 2 & 1) << 1 |
                                                         bVar16 >> 3 & 1) << 1 | bVar16 >> 4 & 1) <<
                                                        1 | bVar16 >> 5 & 1) << 1 | bVar16 >> 6 & 1)
                                                      << 1 | bVar16 >> 7) << 0x18 |
                                         (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1
                                                          | bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1)
                                                         << 1 | bVar2 >> 4 & 1) << 1 |
                                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 |
                                                     bVar2 >> 7) << 0x10 |
                                         (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1
                                                          | bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1)
                                                         << 1 | bVar3 >> 4 & 1) << 1 |
                                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 |
                                                     bVar3 >> 7) << 8 |
                                         (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1
                                                          | bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1)
                                                         << 1 | bVar1 >> 4 & 1) << 1 |
                                                       bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 |
                                                     bVar1 >> 7)) + iVar12 * 0x20);
                    uVar13 = uVar13 & uVar13 - 1;
                    uVar15 = uVar15 + 1;
                    if (uVar13 == 0) break;
                    if (uVar15 == uVar5) goto LAB_0c68b9fa;
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 != 4);
              iVar11 = iVar11 + 1;
            } while (iVar11 != 0x30);
LAB_0c68b8e6:
            FUN_0c87c1a4(iVar7);
            piVar9[1] = *(int *)(iVar8 + 0xc);
          }
        }
      }
    }
LAB_0c68b8f4:
    piVar14[3] = (uint)*(byte *)(iVar8 + 0x10);
    piVar14[4] = *(int *)(iVar8 + 0xc);
    bVar1 = *(byte *)(iVar8 + 0x11);
    if (bVar1 == *(byte *)(iVar8 + 0x12)) {
      bVar16 = bVar1;
      if (bVar1 < 10) {
        bVar16 = 10;
      }
      FUN_0c878c2c(iVar7,0,bVar16 - 10,bVar1);
    }
    else {
      FUN_0c878c2c(iVar7,0);
    }
LAB_0c68b950:
    if (0 < piVar14[3]) {
      FUN_0c88ee60(iVar4,0,0x2cc8e008);
      FUN_0c88ee60(iVar4,1,0x2cbe8de4,0x2cc5ff28);
      goto LAB_0c68b96e;
    }
  }
  FUN_0c88ee60(iVar4,0,0x2cbe8de4,0x2cc47d74);
  FUN_0c88ee60(iVar4,1,0x2cbe8de4,0x2ccef414);
LAB_0c68b96e:
  func_0x0c596ac8(iVar6,iVar4,0x14,4,5);
  return;
}


