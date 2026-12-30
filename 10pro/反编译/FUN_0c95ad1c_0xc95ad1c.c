// FUN_0c95ad1c @ 0xc95ad1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c95ad1c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar4;
  
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar7 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c95af0e;
  }
  else {
    uVar14 = uVar2 + 0x10 & 0xfffffff0;
    pbVar7 = (byte *)FUN_0c689664(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar7;
LAB_0c95af0e:
    pbVar7 = (byte *)func_0x0ca01220(pbVar7,param_2,uVar2);
  }
  uVar1 = uStack_34;
  uVar14 = uRam2013d9d4;
  pbVar7[uVar2] = 0;
  uVar10 = uStack_34 & 1;
  uVar2 = uStack_30;
  pbVar7 = pbStack_2c;
  if ((uStack_34 & 1) == 0) {
    uVar2 = uStack_34 >> 1 & 0x7f;
    pbVar7 = (byte *)((int)&uStack_34 + 1);
  }
  uVar13 = uVar2;
  uVar12 = uVar2;
  pbVar4 = pbVar7;
  if (3 < uVar2) {
    do {
      pbVar3 = pbVar4 + 4;
      uVar12 = _FUN_0c95af38 * uVar12 ^
               _FUN_0c95af38 *
               (_FUN_0c95af38 * *(int *)pbVar4 ^ (uint)(_FUN_0c95af38 * *(int *)pbVar4) >> 0x18);
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar7 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar13 = uVar2 & 3;
    pbVar4 = pbVar7 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar13 == 2) {
LAB_0c95add0:
    uVar12 = uVar12 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar13 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c95add0;
    }
    if (uVar13 != 1) goto joined_r0x0c95adea;
  }
  uVar12 = (*pbVar4 ^ uVar12) * _FUN_0c95af38;
joined_r0x0c95adea:
  if (uRam2013d9d4 != 0) {
    uVar13 = _FUN_0c95af38 * (uVar12 ^ uVar12 >> 0xd);
    uVar16 = uRam2013d9d4 - 1;
    uVar12 = uRam2013d9d4 & uVar16;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if (uVar12 == 0) {
      uVar15 = uVar13 & uVar16;
    }
    else {
      uVar15 = uVar13;
      if (uRam2013d9d4 <= uVar13) {
        uVar15 = uVar13 - uRam2013d9d4 * (uVar13 / uRam2013d9d4);
      }
    }
    piVar9 = *(int **)(iRam2013d9d0 + uVar15 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar11 = piVar9[1];
        if (uVar13 == uVar11) {
LAB_0c95ae44:
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c95ae4e;
LAB_0c95ae90:
          if (uVar2 == uVar11 >> 1) {
            if (uVar2 == 0) goto joined_r0x0c95af28;
            pbVar8 = pbVar7 + -1;
            pbVar3 = pbVar4;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar3 != *pbVar8) break;
              if (pbVar4 + ((uVar11 >> 1) - (int)pbVar3) == (byte *)0x0) goto joined_r0x0c95af28;
            }
          }
        }
        else {
          if (uVar12 != 0) {
            do {
              if (uVar14 <= uVar11) {
                uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
              }
              if ((uVar15 != uVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto joined_r0x0c95ae6e;
              uVar11 = piVar9[1];
            } while (uVar13 != uVar11);
            goto LAB_0c95ae44;
          }
          do {
            if ((uVar15 != (uVar16 & uVar11)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto joined_r0x0c95ae6e;
            uVar11 = piVar9[1];
          } while (uVar13 != uVar11);
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c95ae90;
LAB_0c95ae4e:
          if ((*(uint *)(pbVar4 + 4) == uVar2) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar7,uVar2), iVar6 == 0)) {
joined_r0x0c95af28:
            if (uVar10 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            (**(code **)(pbVar4 + 0xc))(param_1,param_3);
            if (pbVar4[0x10] != 0) {
              (**(code **)(*param_1 + 0xdc))(param_1);
            }
            return 0;
          }
        }
      }
    }
  }
joined_r0x0c95ae6e:
  if ((uVar1 & 1) != 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar5 = FUN_0c8c9d4c(param_1,param_2,param_3);
  return uVar5;
}


