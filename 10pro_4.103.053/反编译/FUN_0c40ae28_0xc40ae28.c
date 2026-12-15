// FUN_0c40ae28 @ 0xc40ae28  (thumb)

undefined4 FUN_0c40ae28(int *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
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
  
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar6 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c40b016;
  }
  else {
    uVar15 = uVar2 + 0x10 & 0xfffffff0;
    pbVar6 = (byte *)FUN_0c9c1e5c(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar6;
LAB_0c40b016:
    pbVar6 = (byte *)func_0x0c595e30(pbVar6,param_2,uVar2);
  }
  uVar1 = uStack_34;
  uVar15 = uRam20103604;
  pbVar6[uVar2] = 0;
  uVar10 = uStack_34 & 1;
  uVar2 = uStack_30;
  pbVar6 = pbStack_2c;
  if ((uStack_34 & 1) == 0) {
    uVar2 = uStack_34 >> 1 & 0x7f;
    pbVar6 = (byte *)((int)&uStack_34 + 1);
  }
  uVar14 = uVar2;
  uVar13 = uVar2;
  pbVar4 = pbVar6;
  if (3 < uVar2) {
    do {
      pbVar3 = pbVar4 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar2 & 3;
    pbVar4 = pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c40af6c:
    uVar13 = uVar13 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar14 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c40af6c;
    }
    if (uVar14 != 1) goto joined_r0x0c40af86;
  }
  uVar13 = (*pbVar4 ^ uVar13) * 0x5bd1e995;
joined_r0x0c40af86:
  if (uRam20103604 != 0) {
    uVar14 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    uVar17 = uRam20103604 - 1;
    uVar13 = uRam20103604 & uVar17;
    uVar14 = uVar14 ^ uVar14 >> 0xf;
    if (uVar13 == 0) {
      uVar16 = uVar14 & uVar17;
    }
    else {
      uVar16 = uVar14;
      if (uRam20103604 <= uVar14) {
        uVar16 = uVar14 - uRam20103604 * (uVar14 / uRam20103604);
      }
    }
    piVar9 = *(int **)(iRam20103600 + uVar16 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar11 = piVar9[1];
        if (uVar14 == uVar11) {
LAB_0c40af1c:
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c40af26;
LAB_0c40afac:
          if (uVar2 == uVar11 >> 1) {
            if (uVar2 == 0) goto joined_r0x0c40b03e;
            pbVar7 = pbVar6 + -1;
            pbVar3 = pbVar4;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar3 != *pbVar7) break;
              if (pbVar4 + ((uVar11 >> 1) - (int)pbVar3) == (byte *)0x0) goto joined_r0x0c40b03e;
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
              goto joined_r0x0c40af46;
              uVar11 = piVar9[1];
            } while (uVar14 != uVar11);
            goto LAB_0c40af1c;
          }
          do {
            if ((uVar16 != (uVar17 & uVar11)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto joined_r0x0c40af46;
            uVar11 = piVar9[1];
          } while (uVar14 != uVar11);
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          pbVar4 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c40afac;
LAB_0c40af26:
          if ((*(uint *)(pbVar4 + 4) == uVar2) &&
             (iVar5 = FUN_0ca4ed90(*(undefined4 *)(pbVar4 + 8),pbVar6,uVar2), iVar5 == 0)) {
joined_r0x0c40b03e:
            if (uVar10 != 0) {
              FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            pcVar12 = *(code **)(pbVar4 + 0xc);
            iVar5 = *(int *)(pbVar4 + 0x10) >> 1;
            if (*(int *)(pbVar4 + 0x10) << 0x1f < 0) {
              pcVar12 = *(code **)(pcVar12 + *(int *)((int)param_1 + iVar5));
            }
            (*pcVar12)((int)param_1 + iVar5,param_3);
            return 0;
          }
        }
      }
    }
  }
joined_r0x0c40af46:
  if ((uVar1 & 1) != 0) {
    FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar2 = func_0x0c5975d8(param_2);
  if ((((uVar2 - 5 < 0x11) && (uVar2 == *(byte *)(uVar2 + 0x2cdad1e0))) &&
      (pcVar8 = *(char **)(uVar2 * 8 + 0x2cdad130), *param_2 == *pcVar8)) &&
     (iVar5 = FUN_0ca4ed90(param_2 + 1,pcVar8 + 1,uVar2 - 1), iVar5 == 0)) {
    iVar5 = *(int *)(uVar2 * 8 + 0x2cdad134);
    (**(code **)(iVar5 * 8 + 0x20103800))(param_1,param_3);
    if (*(char *)(iVar5 * 8 + 0x20103804) != '\0') {
      (**(code **)(*param_1 + 0xe4))(param_1);
    }
    return 0;
  }
  return 1;
}


