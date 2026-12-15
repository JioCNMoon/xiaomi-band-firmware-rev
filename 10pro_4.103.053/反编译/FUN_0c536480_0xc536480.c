// FUN_0c536480 @ 0xc536480  (thumb)

void FUN_0c536480(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  
  iVar10 = param_1[2];
  piVar8 = (int *)(param_1[3] + 0x24);
  if ((int *)*piVar8 == (int *)0x0) {
    pcVar6 = (code *)*param_1;
    if ((*(byte *)(iVar10 + 0x2c) & 1) == 0) goto LAB_0c536576;
LAB_0c536598:
    iVar10 = *(int *)(iVar10 + 0x34);
  }
  else {
    bVar1 = *(byte *)(iVar10 + 0x2c);
    piVar2 = (int *)*piVar8;
    piVar11 = piVar8;
    do {
      while( true ) {
        piVar9 = piVar2;
        iVar5 = iVar10 + 0x2d;
        uVar12 = ((uint)bVar1 << 0x18) >> 0x19;
        if ((bVar1 & 1) != 0) {
          iVar5 = *(int *)(iVar10 + 0x34);
          uVar12 = *(uint *)(iVar10 + 0x30);
        }
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar7 = piVar9[5];
          iVar3 = piVar9[6];
        }
        else {
          uVar7 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar3 = (int)piVar9 + 0x11;
        }
        uVar4 = uVar12;
        if (uVar7 <= uVar12) {
          uVar4 = uVar7;
        }
        iVar3 = FUN_0ca4ed90(iVar3,iVar5,uVar4);
        if (iVar3 != 0) break;
        if (uVar7 < uVar12) goto LAB_0c536562;
LAB_0c5364e8:
        piVar2 = (int *)*piVar9;
        piVar11 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0c5364f0;
      }
      if (-1 < iVar3) goto LAB_0c5364e8;
LAB_0c536562:
      piVar2 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
LAB_0c5364f0:
    if (piVar8 != piVar11) {
      if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
        uVar7 = piVar11[5];
        iVar3 = piVar11[6];
      }
      else {
        uVar7 = (uint)(*(byte *)(piVar11 + 4) >> 1);
        iVar3 = (int)piVar11 + 0x11;
      }
      uVar4 = uVar12;
      if (uVar7 <= uVar12) {
        uVar4 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar5,iVar3,uVar4);
      if (iVar3 == 0) {
        if (uVar7 <= uVar12) {
LAB_0c536526:
          if (iVar10 != piVar11[7]) {
            FUN_0ca4ef40(4,0,0x2cc2a248,0x2cbc6670,0x171,param_1[1],iVar10,iVar5,piVar11[7]);
            iVar10 = param_1[1];
            goto joined_r0x0c536550;
          }
        }
      }
      else if (-1 < iVar3) goto LAB_0c536526;
    }
    pcVar6 = (code *)*param_1;
    if ((bVar1 & 1) != 0) goto LAB_0c536598;
LAB_0c536576:
    iVar10 = iVar10 + 0x2d;
  }
  (*pcVar6)(iVar10,param_1[1]);
  iVar10 = param_1[1];
joined_r0x0c536550:
  if (iVar10 != 3) {
    return;
  }
  iVar10 = *(int *)(param_1[2] + 0x3c);
  if (iVar10 == 0) {
    return;
  }
  piVar8 = *(int **)(iVar10 + 4);
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  FUN_0c9c1e9c(iVar10,8);
  return;
}


