// FUN_0c9439f8 @ 0xc9439f8  (thumb)

undefined4 FUN_0c9439f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar4;
  
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar7 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c943be6;
  }
  else {
    uVar15 = uVar2 + 0x10 & 0xfffffff0;
    pbVar7 = (byte *)FUN_0c689664(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar7;
LAB_0c943be6:
    pbVar7 = (byte *)func_0x0ca01220(pbVar7,param_2,uVar2);
  }
  uVar1 = uStack_34;
  uVar15 = uRam2013d8f8;
  pbVar7[uVar2] = 0;
  uVar10 = uStack_34 & 1;
  uVar2 = uStack_30;
  pbVar7 = pbStack_2c;
  if ((uStack_34 & 1) == 0) {
    uVar2 = uStack_34 >> 1 & 0x7f;
    pbVar7 = (byte *)((int)&uStack_34 + 1);
  }
  uVar14 = uVar2;
  uVar13 = uVar2;
  pbVar4 = pbVar7;
  if (3 < uVar2) {
    do {
      pbVar3 = pbVar4 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar7 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar2 & 3;
    pbVar4 = pbVar7 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c943b3c:
    uVar13 = uVar13 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar14 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c943b3c;
    }
    if (uVar14 != 1) goto joined_r0x0c943b56;
  }
  uVar13 = (*pbVar4 ^ uVar13) * 0x5bd1e995;
joined_r0x0c943b56:
  if (uRam2013d8f8 != 0) {
    uVar14 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    uVar17 = uRam2013d8f8 - 1;
    uVar13 = uRam2013d8f8 & uVar17;
    uVar14 = uVar14 ^ uVar14 >> 0xf;
    if (uVar13 == 0) {
      uVar16 = uVar14 & uVar17;
    }
    else {
      uVar16 = uVar14;
      if (uRam2013d8f8 <= uVar14) {
        uVar16 = uVar14 - uRam2013d8f8 * (uVar14 / uRam2013d8f8);
      }
    }
    piVar9 = *(int **)(iRam2013d8f4 + uVar16 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar11 = piVar9[1];
        if (uVar14 == uVar11) {
LAB_0c943aec:
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c943af6;
LAB_0c943b7c:
          if (uVar2 == uVar11 >> 1) {
            if (uVar2 == 0) goto joined_r0x0c943c0e;
            pbVar8 = pbVar7 + -1;
            pbVar3 = pbVar4;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar3 != *pbVar8) break;
              if (pbVar4 + ((uVar11 >> 1) - (int)pbVar3) == (byte *)0x0) goto joined_r0x0c943c0e;
            }
          }
        }
        else {
          if (uVar13 != 0) {
            do {
              if (uVar15 <= uVar11) {
                uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
              }
              if ((uVar16 != uVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto joined_r0x0c943b16;
              uVar11 = piVar9[1];
            } while (uVar14 != uVar11);
            goto LAB_0c943aec;
          }
          do {
            if ((uVar16 != (uVar17 & uVar11)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto joined_r0x0c943b16;
            uVar11 = piVar9[1];
          } while (uVar14 != uVar11);
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c943b7c;
LAB_0c943af6:
          if ((*(uint *)(pbVar4 + 4) == uVar2) &&
             (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar7,uVar2), iVar5 == 0)) {
joined_r0x0c943c0e:
            if (uVar10 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            pcVar12 = *(code **)(pbVar4 + 0xc);
            iVar5 = *(int *)(pbVar4 + 0x10) >> 1;
            if (*(int *)(pbVar4 + 0x10) << 0x1f < 0) {
              pcVar12 = *(code **)(pcVar12 + *(int *)(param_1 + iVar5));
            }
            (*pcVar12)(param_1 + iVar5,param_3);
            return 0;
          }
        }
      }
    }
  }
joined_r0x0c943b16:
  if ((uVar1 & 1) != 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar6 = FUN_0c8b191c(param_1,param_2,param_3);
  return uVar6;
}


