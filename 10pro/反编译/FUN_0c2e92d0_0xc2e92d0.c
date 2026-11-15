// FUN_0c2e92d0 @ 0xc2e92d0  (FUN_0c3a2658)

int * FUN_0c2e92d0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (param_1 != (int *)0x0) {
    piVar6 = (int *)((int *)param_1[1])[1];
    piVar5 = (int *)param_1[1];
    while( true ) {
      piVar8 = piVar6;
      if (param_1 == piVar5) {
        return param_1;
      }
      if (piVar5[2] == param_2) break;
      piVar6 = (int *)piVar8[1];
      piVar5 = piVar8;
    }
    iVar9 = *piVar5;
    *piVar8 = iVar9;
    *(int *)(iVar9 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(piVar5[2]);
    }
    piVar5 = (int *)ssh(piVar5);
    param_1[2] = param_1[2] + -1;
    return piVar5;
  }
  uVar11 = func_0x0c124180(0x2cb52814,0x98,0);
  piVar5 = (int *)uVar11;
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)((int *)piVar5[1])[1];
    piVar6 = piVar5;
    piVar8 = (int *)piVar5[1];
    while (piVar2 = piVar4, piVar8 != piVar5) {
      piVar6 = (int *)(*(code *)((ulonglong)uVar11 >> 0x20))(piVar8[2],param_1);
      piVar4 = (int *)piVar2[1];
      piVar8 = piVar2;
    }
    return piVar6;
  }
  uVar11 = func_0x0c124180(0x2cb52814,199,0);
  iVar9 = (int)uVar11;
  if (iVar9 == 0) {
    uVar11 = func_0x0c124180(0x2cb52814,0xd4,0);
    piVar6 = (int *)((ulonglong)uVar11 >> 0x20);
    piVar5 = (int *)uVar11;
    cVar1 = (char)*piVar5;
    if (cVar1 == '\x04') {
      piVar6[3] = 0x1000;
      piVar6[4] = 0;
      piVar6[1] = 0x5f9b34fb;
      piVar6[2] = -0x7fffff80;
      *piVar6 = 0x10;
      piVar6[4] = piVar5[1];
      return (int *)0x10;
    }
    if (cVar1 != '\x10') {
      piVar8 = piVar5;
      if (cVar1 == '\x02') {
        piVar8 = (int *)0x10;
        piVar6[3] = 0x1000;
        piVar6[4] = 0;
        piVar6[1] = 0x5f9b34fb;
        piVar6[2] = -0x7fffff80;
        *piVar6 = 0x10;
        *(short *)(piVar6 + 4) = (short)piVar5[1];
      }
      return piVar8;
    }
    piVar8 = (int *)*piVar5;
    iVar9 = piVar5[1];
    iVar10 = piVar5[2];
    iVar7 = piVar5[3];
    *piVar6 = (int)piVar8;
    piVar6[1] = iVar9;
    piVar6[2] = iVar10;
    piVar6[3] = iVar7;
    piVar6[4] = piVar5[4];
    return piVar8;
  }
  iVar7 = *(int *)(*(int *)(iVar9 + 4) + 4);
  iVar10 = *(int *)(iVar9 + 4);
  while( true ) {
    iVar3 = iVar7;
    if (iVar9 == iVar10) {
      return (int *)0x0;
    }
    iVar7 = (*(code *)((ulonglong)uVar11 >> 0x20))(*(undefined4 *)(iVar10 + 8),piVar5);
    if (iVar7 != 0) break;
    iVar7 = *(int *)(iVar3 + 4);
    iVar10 = iVar3;
  }
  return *(int **)(iVar10 + 8);
}


