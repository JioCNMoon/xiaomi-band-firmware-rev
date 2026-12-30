// FUN_0c8c2ee4 @ 0xc8c2ee4  (thumb)

undefined4 FUN_0c8c2ee4(int *param_1,int *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar7;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_3 + 4);
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    uVar8 = (uint)(*param_3 >> 1);
    param_3 = param_3 + 1;
  }
  uVar10 = uVar8;
  uVar5 = uVar8;
  pbVar7 = param_3;
  if (3 < uVar8) {
    do {
      pbVar6 = pbVar7 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar7 = pbVar6;
    } while (pbVar6 != param_3 + (uVar8 - 4 & 0xfffffffc) + 4);
    uVar10 = uVar8 & 3;
    pbVar7 = param_3 + (uVar8 - 4 & 0xfffffffc) + 4;
  }
  if (uVar10 == 2) {
LAB_0c8c2fea:
    uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
  }
  else {
    if (uVar10 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
      goto LAB_0c8c2fea;
    }
    if (uVar10 != 1) goto LAB_0c8c2f42;
  }
  uVar5 = (*pbVar7 ^ uVar5) * 0x5bd1e995;
LAB_0c8c2f42:
  uVar10 = param_2[1];
  if (uVar10 != 0) {
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar11 = uVar10 - 1;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    if ((uVar10 & uVar11) == 0) {
      uVar9 = uVar5 & uVar11;
    }
    else {
      uVar9 = uVar5;
      if (uVar10 <= uVar5) {
        uVar9 = uVar5 - uVar10 * (uVar5 / uVar10);
      }
    }
    piVar3 = *(int **)(*param_2 + uVar9 * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar4 = piVar3[1];
        if (uVar5 == uVar4) {
LAB_0c8c2fb0:
          uVar4 = (uint)*(byte *)(piVar3 + 2);
          pbVar7 = (byte *)(piVar3 + 2);
          if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c8c2fba;
LAB_0c8c301e:
          if (uVar8 == uVar4 >> 1) {
            if (uVar8 == 0) goto LAB_0c8c3046;
            pbVar2 = param_3 + -1;
            pbVar6 = pbVar7;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar6 != *pbVar2) break;
              if (pbVar7 + ((uVar4 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c8c3046;
            }
          }
        }
        else {
          if ((uVar10 & uVar11) != 0) {
            do {
              if (uVar10 <= uVar4) {
                uVar4 = uVar4 - uVar10 * (uVar4 / uVar10);
              }
              if (uVar9 != uVar4) {
                return 1;
              }
              piVar3 = (int *)*piVar3;
              if (piVar3 == (int *)0x0) {
                return 1;
              }
              uVar4 = piVar3[1];
            } while (uVar5 != uVar4);
            goto LAB_0c8c2fb0;
          }
          do {
            if (uVar9 != (uVar11 & uVar4)) {
              return 1;
            }
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar3[1];
          } while (uVar5 != uVar4);
          uVar4 = (uint)*(byte *)(piVar3 + 2);
          pbVar7 = (byte *)(piVar3 + 2);
          if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c8c301e;
LAB_0c8c2fba:
          if ((*(uint *)(pbVar7 + 4) == uVar8) &&
             (iVar1 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),param_3,uVar8), iVar1 == 0)) {
LAB_0c8c3046:
            (**(code **)(pbVar7 + 0xc))();
            if (pbVar7[0x10] != 0) {
              (**(code **)(*param_1 + 0xdc))();
            }
            return 0;
          }
        }
      }
    }
  }
  return 1;
}


