// FUN_0c86b680 @ 0xc86b680  (thumb)

undefined4 FUN_0c86b680(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar1 = uRam2013d058;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar11 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar11 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  pbVar2 = param_1;
  uVar7 = uVar11;
  uVar9 = uVar11;
  if (3 < uVar11) {
    do {
      pbVar5 = pbVar2 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar5;
    } while (pbVar5 != param_1 + (uVar11 - 4 & 0xfffffffc) + 4);
    pbVar2 = param_1 + (uVar11 - 4 & 0xfffffffc) + 4;
    uVar7 = uVar11 & 3;
  }
  if (uVar7 == 2) {
LAB_0c86b704:
    uVar9 = uVar9 ^ (uint)pbVar2[1] << 8;
  }
  else {
    if (uVar7 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar2[2] << 0x10;
      goto LAB_0c86b704;
    }
    if (uVar7 != 1) goto joined_r0x0c86b71e;
  }
  uVar9 = (*pbVar2 ^ uVar9) * 0x5bd1e995;
joined_r0x0c86b71e:
  if (uRam2013d058 != 0) {
    uVar10 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar7 = uRam2013d058 - 1;
    uVar9 = uRam2013d058 & uVar7;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if (uVar9 == 0) {
      uVar12 = uVar10 & uVar7;
    }
    else {
      uVar12 = uVar10;
      if (uRam2013d058 <= uVar10) {
        uVar12 = uVar10 - uRam2013d058 * (uVar10 / uRam2013d058);
      }
    }
    piVar6 = *(int **)(iRam2013d054 + uVar12 * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar8 = piVar6[1];
        if (uVar10 == uVar8) {
LAB_0c86b782:
          uVar8 = (uint)*(byte *)(piVar6 + 2);
          pbVar2 = (byte *)(piVar6 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c86b78c;
LAB_0c86b7cc:
          if (uVar11 == uVar8 >> 1) {
            if (uVar11 == 0) goto LAB_0c86b7f4;
            pbVar4 = param_1 + -1;
            pbVar5 = pbVar2;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar5 != *pbVar4) break;
              if (pbVar2 + ((uVar8 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c86b7f4;
            }
          }
        }
        else {
          if (uVar9 != 0) {
            do {
              if (uVar1 <= uVar8) {
                uVar8 = uVar8 - uVar1 * (uVar8 / uVar1);
              }
              if ((uVar12 != uVar8) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto LAB_0c86b6e6;
              uVar8 = piVar6[1];
            } while (uVar10 != uVar8);
            goto LAB_0c86b782;
          }
          do {
            if ((uVar12 != (uVar7 & uVar8)) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c86b6e6;
            uVar8 = piVar6[1];
          } while (uVar10 != uVar8);
          uVar8 = (uint)*(byte *)(piVar6 + 2);
          pbVar2 = (byte *)(piVar6 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c86b7cc;
LAB_0c86b78c:
          if ((*(uint *)(pbVar2 + 4) == uVar11) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar2 + 8),param_1,uVar11), iVar3 == 0)) {
LAB_0c86b7f4:
            return *(undefined4 *)(pbVar2 + 0xc);
          }
        }
      }
    }
  }
LAB_0c86b6e6:
  FUN_0c9089b4(1,0x2cca6490,0x2cca6470,param_1);
  return 0xffffffff;
}


