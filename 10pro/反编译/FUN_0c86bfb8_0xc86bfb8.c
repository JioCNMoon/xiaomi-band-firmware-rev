// FUN_0c86bfb8 @ 0xc86bfb8  (thumb)

void FUN_0c86bfb8(int param_1,undefined4 param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar3;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar5 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c86c196;
  }
  else {
    uVar12 = uVar1 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar5;
LAB_0c86c196:
    pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,param_2,uVar1);
  }
  uVar12 = uRam2013d06c;
  pbVar5[uVar1] = 0;
  uVar8 = uStack_34 & 1;
  uVar1 = uStack_30;
  pbVar5 = pbStack_2c;
  if ((uStack_34 & 1) == 0) {
    uVar1 = uStack_34 >> 1 & 0x7f;
    pbVar5 = (byte *)((int)&uStack_34 + 1);
  }
  uVar11 = uVar1;
  uVar10 = uVar1;
  pbVar3 = pbVar5;
  if (3 < uVar1) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar5 + (uVar1 - 4 & 0xfffffffc) + 4);
    uVar11 = uVar1 & 3;
    pbVar3 = pbVar5 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar11 == 2) {
LAB_0c86c0f0:
    uVar10 = uVar10 ^ (uint)pbVar3[1] << 8;
LAB_0c86c0f6:
    uVar10 = (*pbVar3 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar11 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c86c0f0;
    }
    if (uVar11 == 1) goto LAB_0c86c0f6;
  }
  if (uRam2013d06c != 0) {
    uVar11 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    uVar14 = uRam2013d06c - 1;
    uVar10 = uRam2013d06c & uVar14;
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    if (uVar10 == 0) {
      uVar13 = uVar11 & uVar14;
    }
    else {
      uVar13 = uVar11;
      if (uRam2013d06c <= uVar11) {
        uVar13 = uVar11 - uRam2013d06c * (uVar11 / uRam2013d06c);
      }
    }
    piVar7 = *(int **)(iRam2013d068 + uVar13 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar9 = piVar7[1];
        if (uVar11 == uVar9) {
LAB_0c86c0aa:
          uVar9 = (uint)*(byte *)(piVar7 + 2);
          pbVar3 = (byte *)(piVar7 + 2);
          if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c86c0b4;
LAB_0c86c136:
          if (uVar1 == uVar9 >> 1) {
            if (uVar1 == 0) goto joined_r0x0c86c1b0;
            pbVar6 = pbVar5 + -1;
            pbVar2 = pbVar3;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar2 != *pbVar6) break;
              if (pbVar3 + ((uVar9 >> 1) - (int)pbVar2) == (byte *)0x0) goto joined_r0x0c86c1b0;
            }
          }
        }
        else {
          if (uVar10 != 0) {
            do {
              if (uVar12 <= uVar9) {
                uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
              }
              if ((uVar13 != uVar9) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto LAB_0c86c0d2;
              uVar9 = piVar7[1];
            } while (uVar11 != uVar9);
            goto LAB_0c86c0aa;
          }
          do {
            if ((uVar13 != (uVar14 & uVar9)) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto LAB_0c86c0d2;
            uVar9 = piVar7[1];
          } while (uVar11 != uVar9);
          uVar9 = (uint)*(byte *)(piVar7 + 2);
          pbVar3 = (byte *)(piVar7 + 2);
          if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c86c136;
LAB_0c86c0b4:
          if ((*(uint *)(pbVar3 + 4) == uVar1) &&
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar5,uVar1), iVar4 == 0)) {
joined_r0x0c86c1b0:
            if (uVar8 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            func_0x0c4c8050(param_1 + 0x24,pbVar3[0xc]);
            return;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
LAB_0c86c0d2:
      if (uVar8 == 0) {
        return;
      }
      goto LAB_0c86c0d6;
    }
  }
  if ((uStack_34 & 1) == 0) {
    return;
  }
LAB_0c86c0d6:
  FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  return;
}


