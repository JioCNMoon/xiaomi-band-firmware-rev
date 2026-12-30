// FUN_0c841150 @ 0xc841150  (thumb)

int * FUN_0c841150(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar3;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_2 + 4);
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    uVar8 = (uint)(*param_2 >> 1);
    param_2 = param_2 + 1;
  }
  uVar9 = uVar8;
  uVar6 = uVar8;
  pbVar3 = param_2;
  if (3 < uVar8) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_2 + (uVar8 - 4 & 0xfffffffc) + 4);
    uVar9 = uVar8 & 3;
    pbVar3 = param_2 + (uVar8 - 4 & 0xfffffffc) + 4;
  }
  if (uVar9 == 2) {
LAB_0c841248:
    uVar6 = uVar6 ^ (uint)pbVar3[1] << 8;
  }
  else {
    if (uVar9 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c841248;
    }
    if (uVar9 != 1) {
      uVar9 = *(uint *)(param_1 + 8);
      goto joined_r0x0c841260;
    }
  }
  uVar9 = *(uint *)(param_1 + 8);
  uVar6 = (*pbVar3 ^ uVar6) * 0x5bd1e995;
joined_r0x0c841260:
  if (uVar9 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    uVar6 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar11 = uVar9 - 1;
    uVar6 = uVar6 ^ uVar6 >> 0xf;
    if ((uVar9 & uVar11) == 0) {
      uVar10 = uVar6 & uVar11;
    }
    else {
      uVar10 = uVar6;
      if (uVar9 <= uVar6) {
        uVar10 = uVar6 - uVar9 * (uVar6 / uVar9);
      }
    }
    piVar7 = *(int **)(*(int *)(param_1 + 4) + uVar10 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar5 = piVar7[1];
        if (uVar6 == uVar5) {
LAB_0c841218:
          uVar5 = (uint)*(byte *)(piVar7 + 2);
          pbVar3 = (byte *)(piVar7 + 2);
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
          if (uVar8 == uVar5 >> 1) {
            if (uVar8 == 0) goto LAB_0c8412b4;
            pbVar4 = param_2 + -1;
            pbVar2 = pbVar3;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar2 != *pbVar4) break;
              if (pbVar3 + ((uVar5 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c8412b4;
            }
          }
        }
        else {
          if ((uVar9 & uVar11) != 0) {
            do {
              if (uVar9 <= uVar5) {
                uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
              }
              if (uVar10 != uVar5) {
                return (int *)0x0;
              }
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) {
                return (int *)0x0;
              }
              uVar5 = piVar7[1];
            } while (uVar6 != uVar5);
            goto LAB_0c841218;
          }
          do {
            if (uVar10 != (uVar11 & uVar5)) {
              return (int *)0x0;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) {
              return (int *)0x0;
            }
            uVar5 = piVar7[1];
          } while (uVar6 != uVar5);
          uVar5 = (uint)*(byte *)(piVar7 + 2);
          pbVar3 = (byte *)(piVar7 + 2);
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
          if ((*(uint *)(pbVar3 + 4) == uVar8) &&
             (iVar1 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),param_2,uVar8), iVar1 == 0)) {
LAB_0c8412b4:
            return piVar7 + 5;
          }
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      piVar7 = (int *)0x0;
    }
  }
  return piVar7;
}


