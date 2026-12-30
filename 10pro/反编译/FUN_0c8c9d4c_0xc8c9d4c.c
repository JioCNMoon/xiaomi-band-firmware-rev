// FUN_0c8c9d4c @ 0xc8c9d4c  (thumb)

undefined4 FUN_0c8c9d4c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar4;
  
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar6 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c8c9f36;
  }
  else {
    uVar13 = uVar2 + 0x10 & 0xfffffff0;
    pbVar6 = (byte *)FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar6;
LAB_0c8c9f36:
    pbVar6 = (byte *)func_0x0ca01220(pbVar6,param_2,uVar2);
  }
  uVar1 = uStack_34;
  uVar13 = uRam2013d3bc;
  pbVar6[uVar2] = 0;
  uVar9 = uStack_34 & 1;
  uVar2 = uStack_30;
  pbVar6 = pbStack_2c;
  if ((uStack_34 & 1) == 0) {
    uVar2 = uStack_34 >> 1 & 0x7f;
    pbVar6 = (byte *)((int)&uStack_34 + 1);
  }
  uVar12 = uVar2;
  uVar11 = uVar2;
  pbVar4 = pbVar6;
  if (3 < uVar2) {
    do {
      pbVar3 = pbVar4 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar12 = uVar2 & 3;
    pbVar4 = pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar12 == 2) {
LAB_0c8c9df8:
    uVar11 = uVar11 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar12 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c8c9df8;
    }
    if (uVar12 != 1) goto joined_r0x0c8c9e12;
  }
  uVar11 = (*pbVar4 ^ uVar11) * 0x5bd1e995;
joined_r0x0c8c9e12:
  if (uRam2013d3bc != 0) {
    uVar12 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    uVar15 = uRam2013d3bc - 1;
    uVar11 = uRam2013d3bc & uVar15;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar11 == 0) {
      uVar14 = uVar12 & uVar15;
    }
    else {
      uVar14 = uVar12;
      if (uRam2013d3bc <= uVar12) {
        uVar14 = uVar12 - uRam2013d3bc * (uVar12 / uRam2013d3bc);
      }
    }
    piVar8 = *(int **)(iRam2013d3b8 + uVar14 * 4);
    if (piVar8 != (int *)0x0) {
      for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar10 = piVar8[1];
        if (uVar12 == uVar10) {
LAB_0c8c9e76:
          uVar10 = (uint)*(byte *)(piVar8 + 2);
          pbVar4 = (byte *)(piVar8 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c8c9e80;
LAB_0c8c9ec2:
          if (uVar2 == uVar10 >> 1) {
            if (uVar2 == 0) goto joined_r0x0c8c9f50;
            pbVar7 = pbVar6 + -1;
            pbVar3 = pbVar4;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar3 != *pbVar7) break;
              if (pbVar4 + ((uVar10 >> 1) - (int)pbVar3) == (byte *)0x0) goto joined_r0x0c8c9f50;
            }
          }
        }
        else {
          if (uVar11 != 0) {
            do {
              if (uVar13 <= uVar10) {
                uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
              }
              if ((uVar14 != uVar10) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
              goto joined_r0x0c8c9ea0;
              uVar10 = piVar8[1];
            } while (uVar12 != uVar10);
            goto LAB_0c8c9e76;
          }
          do {
            if ((uVar14 != (uVar15 & uVar10)) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto joined_r0x0c8c9ea0;
            uVar10 = piVar8[1];
          } while (uVar12 != uVar10);
          uVar10 = (uint)*(byte *)(piVar8 + 2);
          pbVar4 = (byte *)(piVar8 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c8c9ec2;
LAB_0c8c9e80:
          if ((*(uint *)(pbVar4 + 4) == uVar2) &&
             (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar6,uVar2), iVar5 == 0)) {
joined_r0x0c8c9f50:
            if (uVar9 != 0) {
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
joined_r0x0c8c9ea0:
  if ((uVar1 & 1) != 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  return 1;
}


