// FUN_0c792424 @ 0xc792424  (thumb)

undefined4 FUN_0c792424(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar12;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c792584;
  }
  else {
    uVar10 = uVar1 + 0x10 & 0xfffffff0;
    pbVar4 = (byte *)FUN_0c689664(uVar10);
    uStack_34 = uVar10 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar4;
LAB_0c792584:
    pbVar4 = (byte *)func_0x0c4c8db0(pbVar4,param_2,uVar1);
  }
  uVar10 = uStack_34;
  pbVar4[uVar1] = 0;
  uVar2 = uStack_34 & 1;
  pbVar4 = pbStack_2c;
  uVar1 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  uVar14 = uVar1;
  uVar9 = uVar1;
  pbVar12 = pbVar4;
  if (3 < uVar1) {
    do {
      pbVar11 = pbVar12 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar12 = pbVar11;
    } while (pbVar11 != pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar1 & 3;
    pbVar12 = pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c79259a:
    uVar9 = uVar9 ^ (uint)pbVar12[1] << 8;
  }
  else {
    if (uVar14 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar12[2] << 0x10;
      goto LAB_0c79259a;
    }
    if (uVar14 != 1) {
      uVar14 = *(uint *)(param_1 + 0x54);
      goto joined_r0x0c7925b6;
    }
  }
  uVar14 = *(uint *)(param_1 + 0x54);
  uVar9 = (*pbVar12 ^ uVar9) * 0x5bd1e995;
joined_r0x0c7925b6:
  if (uVar14 != 0) {
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar15 = uVar14 - 1;
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if ((uVar14 & uVar15) == 0) {
      uVar13 = uVar9 & uVar15;
    }
    else {
      uVar13 = uVar9;
      if (uVar14 <= uVar9) {
        uVar13 = uVar9 - uVar14 * (uVar9 / uVar14);
      }
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x50) + uVar13 * 4);
    if (piVar7 != (int *)0x0) {
      for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar8 = piVar7[1];
        if (uVar9 == uVar8) {
LAB_0c792526:
          uVar8 = (uint)*(byte *)(piVar7 + 2);
          pbVar12 = (byte *)(piVar7 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c792530;
LAB_0c7925de:
          if (uVar1 == uVar8 >> 1) {
            if (uVar1 != 0) {
              pbVar5 = pbVar4 + -1;
              pbVar11 = pbVar12;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar5 = pbVar5 + 1;
                if (*pbVar11 != *pbVar5) break;
                if (pbVar12 + ((uVar8 >> 1) - (int)pbVar11) == (byte *)0x0) goto joined_r0x0c7926be;
              }
              goto LAB_0c792548;
            }
            goto joined_r0x0c7926be;
          }
        }
        else {
          if ((uVar14 & uVar15) != 0) {
            do {
              if (uVar14 <= uVar8) {
                uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
              }
              if ((uVar13 != uVar8) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto joined_r0x0c792550;
              uVar8 = piVar7[1];
            } while (uVar9 != uVar8);
            goto LAB_0c792526;
          }
          do {
            if ((uVar13 != (uVar15 & uVar8)) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto joined_r0x0c792550;
            uVar8 = piVar7[1];
          } while (uVar9 != uVar8);
          uVar8 = (uint)*(byte *)(piVar7 + 2);
          pbVar12 = (byte *)(piVar7 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c7925de;
LAB_0c792530:
          if ((*(uint *)(pbVar12 + 4) == uVar1) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar4,uVar1), iVar3 == 0)) {
joined_r0x0c7926be:
            if (uVar2 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            uVar1 = *(uint *)(param_1 + 0x7c);
            uVar10 = (uint)*(ushort *)(pbVar12 + 0xc);
            if (uVar1 == 0) {
              return 0;
            }
            uVar2 = uVar1 - 1;
            if ((uVar1 & uVar2) == 0) {
              uVar9 = uVar10 & uVar2;
            }
            else {
              uVar9 = uVar10;
              if (uVar1 <= uVar10) {
                uVar9 = uVar10 - uVar1 * (uVar10 / uVar1);
              }
            }
            piVar7 = *(int **)(*(int *)(param_1 + 0x78) + uVar9 * 4);
            if (piVar7 == (int *)0x0) {
              return 0;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) {
              return 0;
            }
            if ((uVar1 & uVar2) != 0) goto LAB_0c792654;
            goto LAB_0c792688;
          }
        }
LAB_0c792548:
      }
    }
  }
joined_r0x0c792550:
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  return 0;
LAB_0c792688:
  if (uVar10 == piVar7[1]) {
    if (*(ushort *)(piVar7 + 2) == uVar10) goto LAB_0c792660;
  }
  else if (uVar9 != (uVar2 & piVar7[1])) {
    return 0;
  }
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c792688;
LAB_0c792654:
  uVar2 = piVar7[1];
  if (uVar10 == uVar2) {
    if (*(ushort *)(piVar7 + 2) == uVar10) {
LAB_0c792660:
      iVar3 = piVar7[4];
      iVar6 = piVar7[5];
      *param_3 = piVar7[3];
      param_3[1] = iVar3;
      param_3[2] = iVar6;
      return 1;
    }
  }
  else {
    if (uVar1 <= uVar2) {
      uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
    }
    if (uVar9 != uVar2) {
      return 0;
    }
  }
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c792654;
}


