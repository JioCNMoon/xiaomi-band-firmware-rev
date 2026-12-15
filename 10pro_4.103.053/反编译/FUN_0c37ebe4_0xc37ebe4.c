// FUN_0c37ebe4 @ 0xc37ebe4  (thumb)

undefined2 FUN_0c37ebe4(int param_1,byte *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar1 = func_0x0c5975d8(param_2);
  pbVar4 = param_2;
  uVar6 = uVar1;
  uVar9 = uVar1;
  if (3 < uVar1) {
    do {
      pbVar5 = pbVar4 + 4;
      uVar9 = (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ uVar9 * 0x5bd1e995;
      pbVar4 = pbVar5;
    } while (pbVar5 != param_2 + (uVar1 - 4 & 0xfffffffc) + 4);
    pbVar4 = param_2 + (uVar1 - 4 & 0xfffffffc) + 4;
    uVar6 = uVar1 & 3;
  }
  if (uVar6 == 2) {
LAB_0c37ecd0:
    uVar9 = uVar9 ^ (uint)pbVar4[1] << 8;
  }
  else {
    if (uVar6 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c37ecd0;
    }
    if (uVar6 != 1) {
      uVar6 = *(uint *)(param_1 + 0x40);
      goto joined_r0x0c37ecea;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  uVar9 = (*pbVar4 ^ uVar9) * 0x5bd1e995;
joined_r0x0c37ecea:
  if (uVar6 != 0) {
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar7 = uVar6 - 1;
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if ((uVar6 & uVar7) == 0) {
      uVar8 = uVar9 & uVar7;
    }
    else {
      uVar8 = uVar9;
      if (uVar6 <= uVar9) {
        uVar8 = uVar9 - uVar6 * (uVar9 / uVar6);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + uVar8 * 4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((uVar6 & uVar7) == 0) {
      do {
        if (uVar9 == piVar2[1]) {
          if ((piVar2[3] == uVar1) && (iVar3 = FUN_0ca4ed90(piVar2[2],param_2,uVar1), iVar3 == 0)) {
LAB_0c37ecbe:
            return (short)piVar2[4];
          }
        }
        else if (uVar8 != (uVar7 & piVar2[1])) {
          return 0;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
    uVar7 = piVar2[1];
    if (uVar9 == uVar7) goto LAB_0c37eca2;
    while( true ) {
      if (uVar6 <= uVar7) {
        uVar7 = uVar7 - uVar6 * (uVar7 / uVar6);
      }
      if (uVar8 != uVar7) break;
      while( true ) {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        uVar7 = piVar2[1];
        if (uVar9 != uVar7) break;
LAB_0c37eca2:
        if ((uVar1 == piVar2[3]) && (iVar3 = FUN_0ca4ed90(piVar2[2],param_2,uVar1), iVar3 == 0))
        goto LAB_0c37ecbe;
      }
    }
  }
  return 0;
}


