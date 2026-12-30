// FUN_0c88639c @ 0xc88639c  (thumb)

int * FUN_0c88639c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  uVar2 = uRam2013d154;
  bVar1 = *param_1;
  bVar14 = (bVar1 & 1) == 0;
  if (bVar14) {
    bVar1 = bVar1 >> 1;
  }
  uVar11 = (uint)bVar1;
  if (bVar14) {
    param_1 = param_1 + 1;
  }
  else {
    uVar11 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  pbVar3 = param_1;
  uVar10 = uVar11;
  uVar9 = uVar11;
  if (3 < uVar11) {
    do {
      pbVar6 = pbVar3 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar3 = pbVar6;
    } while (pbVar6 != param_1 + (uVar11 - 4 & 0xfffffffc) + 4);
    pbVar3 = param_1 + (uVar11 - 4 & 0xfffffffc) + 4;
    uVar10 = uVar11 & 3;
  }
  if (uVar10 == 2) {
LAB_0c8864a2:
    uVar9 = uVar9 ^ (uint)pbVar3[1] << 8;
  }
  else {
    if (uVar10 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c8864a2;
    }
    if (uVar10 != 1) goto joined_r0x0c8864b8;
  }
  uVar9 = (*pbVar3 ^ uVar9) * 0x5bd1e995;
joined_r0x0c8864b8:
  if (uRam2013d154 == 0) {
LAB_0c8864ba:
    piVar4 = (int *)0x0;
  }
  else {
    uVar10 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar13 = uRam2013d154 - 1;
    uVar9 = uRam2013d154 & uVar13;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if (uVar9 == 0) {
      uVar12 = uVar10 & uVar13;
    }
    else {
      uVar12 = uVar10;
      if (uRam2013d154 <= uVar10) {
        uVar12 = uVar10 - uRam2013d154 * (uVar10 / uRam2013d154);
      }
    }
    piVar4 = *(int **)(iRam2013d150 + uVar12 * 4);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)*piVar4;
      do {
        if (piVar4 == (int *)0x0) {
          return (int *)0x0;
        }
        uVar8 = piVar4[1];
        if (uVar10 == uVar8) {
LAB_0c88646a:
          uVar8 = (uint)*(byte *)(piVar4 + 2);
          pbVar3 = (byte *)(piVar4 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c886474;
LAB_0c8864e2:
          if (uVar11 == uVar8 >> 1) {
            if (uVar11 == 0) goto LAB_0c88650e;
            pbVar7 = param_1 + -1;
            pbVar6 = pbVar3;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar6 != *pbVar7) break;
              if (pbVar3 + ((uVar8 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c88650e;
            }
          }
        }
        else {
          if (uVar9 != 0) {
            do {
              if (uVar2 <= uVar8) {
                uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
              }
              if (uVar12 != uVar8) goto LAB_0c8864ba;
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) {
                return (int *)0x0;
              }
              uVar8 = piVar4[1];
            } while (uVar10 != uVar8);
            goto LAB_0c88646a;
          }
          do {
            if ((uVar12 != (uVar13 & uVar8)) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
            goto LAB_0c8864ba;
            uVar8 = piVar4[1];
          } while (uVar10 != uVar8);
          uVar8 = (uint)*(byte *)(piVar4 + 2);
          pbVar3 = (byte *)(piVar4 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c8864e2;
LAB_0c886474:
          if ((*(uint *)(pbVar3 + 4) == uVar11) &&
             (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),param_1,uVar11), iVar5 == 0)) {
LAB_0c88650e:
            return (int *)(uint)pbVar3[0xc];
          }
        }
        piVar4 = (int *)*piVar4;
      } while( true );
    }
  }
  return piVar4;
}


