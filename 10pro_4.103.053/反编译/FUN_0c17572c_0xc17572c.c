// FUN_0c17572c @ 0xc17572c  (thumb)

int * FUN_0c17572c(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar4 = (uint)*(byte *)(param_1 + 6);
  uVar8 = -uVar4 & param_2 + -1 + uVar4;
  if (0x10000 < uVar8) {
    uVar4 = uVar8 + 0xb & 0xfffffffc;
    piVar1 = (int *)FUN_0c17a2c4(uVar4);
    if (piVar1 != (int *)0x0) {
      *param_1 = *param_1 + uVar4;
      piVar1[1] = uVar4;
      *piVar1 = param_1[2];
      param_1[2] = (int)piVar1;
      if (param_1[4] == 0) {
        uVar9 = (uint)*(byte *)(param_1 + 6);
        param_1[4] = (int)piVar1;
        uVar4 = -uVar9;
        param_1[5] = ((int)piVar1 + uVar9 + 7 & uVar4) + uVar8;
      }
      else {
        uVar9 = (uint)*(byte *)(param_1 + 6);
        uVar4 = -uVar9;
      }
      return (int *)((int)piVar1 + uVar9 + 7 & uVar4);
    }
    uVar5 = 0x95;
    uVar7 = 0x2cbe0678;
LAB_0c175866:
    FUN_0c175ce8(3,0x2cbe0638,uVar5,0x2cd8668c,uVar7);
    return (int *)0x0;
  }
  piVar1 = (int *)param_1[4];
  piVar6 = (int *)param_1[5];
  if (piVar6 == (int *)0x0) goto LAB_0c1757ee;
  while( true ) {
    iVar10 = piVar1[1];
    uVar9 = (int)piVar6 + uVar8;
    if ((uVar9 <= (uint)((int)piVar1 + iVar10)) || (iVar3 = *piVar1, iVar3 == 0)) break;
    if (piVar6 != piVar1 + 2) goto LAB_0c1757f8;
    param_1[4] = iVar3;
    if ((int *)param_1[3] == (int *)0x0) {
      param_1[2] = iVar3;
    }
    else {
      *(int *)param_1[3] = iVar3;
    }
    FUN_0c17a334();
    piVar1 = (int *)param_1[4];
    uVar4 = (uint)*(byte *)(param_1 + 6);
    *param_1 = *param_1 - iVar10;
    while( true ) {
      piVar6 = (int *)((int)piVar1 + uVar4 + 7 & -uVar4);
      param_1[5] = (int)piVar6;
      if (piVar6 != (int *)0x0) break;
LAB_0c1757ee:
      if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) goto LAB_0c175762;
LAB_0c1757f8:
      param_1[3] = (int)piVar1;
      piVar1 = (int *)*piVar1;
      param_1[4] = (int)piVar1;
    }
  }
  if ((uint)((int)piVar1 + iVar10) < uVar9) {
LAB_0c175762:
    uVar4 = param_1[7] + 3U & 0xfffffffc;
    if ((param_1[2] == 0) && (uVar4 < uVar8 + 8)) {
      uVar4 = uVar8 + 8;
    }
    for (; uVar4 - 8 < uVar8; uVar4 = uVar4 << 1) {
    }
    puVar2 = (undefined4 *)FUN_0c17a2c4(uVar4);
    if (puVar2 == (undefined4 *)0x0) {
      uVar7 = 0x2cbe06b0;
      FUN_0c175ce8(3,0x2cbe0638,0x6c,0x2cd86680,0x2cbe06b0);
      uVar5 = 0xae;
      goto LAB_0c175866;
    }
    *param_1 = *param_1 + uVar4;
    *puVar2 = 0;
    puVar2[1] = uVar4;
    if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[4] = puVar2;
      param_1[3] = param_1[4];
    }
    param_1[4] = (int)puVar2;
    if (param_1[2] == 0) {
      param_1[2] = (int)puVar2;
    }
    piVar6 = (int *)((int)puVar2 + *(byte *)(param_1 + 6) + 7 & -(uint)*(byte *)(param_1 + 6));
    uVar9 = (int)piVar6 + uVar8;
  }
  param_1[5] = uVar9;
  return piVar6;
}


