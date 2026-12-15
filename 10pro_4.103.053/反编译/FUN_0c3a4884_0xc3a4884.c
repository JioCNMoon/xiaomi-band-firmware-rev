// FUN_0c3a4884 @ 0xc3a4884  (thumb)

int * FUN_0c3a4884(int *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_r1;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  char cStack_29;
  int iStack_28;
  int iStack_24;
  
  uVar14 = *param_3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  *param_1 = param_2;
  param_1[0xf] = -1;
  *(undefined2 *)(param_1 + 0x10) = 400;
  *(undefined8 *)(param_1 + 2) = uVar14;
  iStack_28 = 0;
  iStack_24 = 0;
  cStack_29 = '\0';
  iVar1 = *(int *)((int)param_3 + 0x14);
  param_1[4] = *(int *)(param_3 + 1);
  iVar7 = *(int *)(param_3 + 2);
  param_1[7] = iVar1;
  param_1[5] = iVar7;
  param_1[8] = *(int *)(param_3 + 3);
  param_1[9] = *(int *)((int)param_3 + 0x1c);
  iVar1 = FUN_0c39faec(*(undefined4 *)(iVar1 + 4),&cStack_29,&iStack_28,&iStack_24);
  param_1[0xe] = iVar1;
  if ((cStack_29 != '\0') && (iStack_28 != 0)) {
    FUN_0c3a46c8(3,0x2cc0a8e4,0x2cc0b8f4,0x40,0x2cc0b9a8,0x2cc0b92c,0x2cd054b0,0x2cc0b904);
  }
  iVar1 = iStack_24 * 4;
  if (0 < iVar1) {
    iVar7 = FUN_0ca57fd4(iVar1);
    param_1[10] = iVar7;
    if (iVar7 != 0) {
      func_0x0c596e18(iVar7,0,iVar1);
      iVar1 = param_1[5];
      goto joined_r0x0c3a4a6a;
    }
  }
  iVar1 = param_1[5];
joined_r0x0c3a4a6a:
  iVar1 = iVar1 * 4;
  if (0 < iVar1) {
    iVar7 = FUN_0ca57fd4(iVar1);
    param_1[6] = iVar7;
    if (iVar7 != 0) {
      func_0x0c596e18(iVar7,0,iVar1);
    }
  }
  if (((((uint)*(char **)(param_1[7] + 8) & 3) == 0) && (**(char **)(param_1[7] + 8) == '\x17')) &&
     ((int *)param_1[6] != (int *)0x0)) {
    puVar6 = *(undefined4 **)((int)param_3 + 0xc);
    param_1[0xd] = 1;
    param_1[0xf] = *(int *)*puVar6;
    *(int *)param_1[6] = (int)(param_1 + 0xf);
  }
  iVar1 = param_1[0xe];
  iVar7 = param_1[10];
  iVar13 = iVar1 - iStack_28;
  if (((0 < iVar13) && (iVar3 = param_1[6], iVar3 != 0)) && (iVar7 != 0)) {
    iVar8 = 0;
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1[7] + 4) + iVar8 * 4);
      *(int *)(iVar3 + (param_1[0xd] + iVar8) * 4) = iVar7;
      uVar12 = *(undefined4 *)(*(int *)((int)param_3 + 0xc) + (param_1[0xd] + iVar8) * 4);
      iVar3 = FUN_0c39fab0(uVar2);
      func_0x0c595e30(iVar7,uVar12,iVar3 * 4);
      iVar1 = param_1[0xe];
      iVar8 = iVar8 + 1;
      iVar13 = iVar1 - iStack_28;
      iVar7 = iVar7 + iVar3 * 4;
      if (iVar13 <= iVar8) break;
      iVar3 = param_1[6];
    } while (iVar3 != 0);
  }
  iVar3 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x1c) + 0xc) + 0x14);
  if (cStack_29 == '\0') {
    if ((0 < iStack_28) && (iVar13 < iVar1)) {
      do {
        uVar12 = *(undefined4 *)(*(int *)(param_1[7] + 4) + iVar13 * 4);
        *(int *)(param_1[6] + (param_1[0xd] + iVar13) * 4) = iVar7;
        uVar9 = *(undefined4 *)(*(int *)((int)param_3 + 0xc) + (param_1[0xd] + iVar13) * 4);
        iVar3 = FUN_0c39fab0(uVar12);
        func_0x0c595e30(iVar7,uVar9,iVar3 * 4);
        iVar1 = param_1[0xe];
        iVar13 = iVar13 + 1;
        iVar7 = iVar7 + iVar3 * 4;
      } while (iVar13 < iVar1);
    }
  }
  else {
    piVar11 = *(int **)(*(int *)((int)param_3 + 0xc) + (param_1[0xd] + iVar1) * 4);
    iVar7 = *piVar11 << 3;
    param_1[0xb] = *piVar11;
    iVar1 = FUN_0ca57fd4(iVar7);
    param_1[0xc] = iVar1;
    func_0x0c595e30(iVar1,piVar11[1],iVar7);
    piVar10 = param_1 + 0xb;
    *(int **)(param_1[6] + (param_1[0xe] + param_1[0xd]) * 4) = piVar10;
    if (0 < *piVar11) {
      do {
        puVar6 = (undefined4 *)(piVar11[1] + iVar3 * 8);
        FUN_0c3a0280(uVar2,piVar10,*puVar6,puVar6[1]);
        iVar3 = iVar3 + 1;
        piVar10 = extraout_r1;
      } while (iVar3 < *piVar11);
    }
    iVar1 = param_1[0xe];
  }
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      piVar10 = *(int **)(*(int *)((int)param_3 + 0xc) + (param_1[0xd] + iVar7) * 4);
      if ((piVar10 != (int *)0x0) && (*piVar10 != 0)) {
        pbVar4 = *(byte **)(*(int *)(param_1[7] + 4) + iVar7 * 4);
        uVar5 = (uint)pbVar4 & 3;
        if (uVar5 == 0) {
          uVar5 = (uint)*pbVar4;
          if (uVar5 == 9) {
            uVar5 = (uint)*(byte **)(pbVar4 + 8) & 3;
            if (uVar5 != 0) goto LAB_0c3a4a0c;
            uVar5 = (uint)**(byte **)(pbVar4 + 8);
          }
          uVar5 = uVar5 & 3;
        }
LAB_0c3a4a0c:
        if (uVar5 == 2) {
          FUN_0c3a0640();
          FUN_0c39ff74(uVar2,*(undefined4 *)(*(int *)(param_1[7] + 4) + iVar7 * 4),piVar10);
          iVar1 = param_1[0xe];
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  iVar1 = FUN_0c3a1ad8(*param_1,param_3);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = FUN_0c39fab0(**(undefined4 **)(param_1[7] + 4));
  func_0x0c596e18(*(undefined4 *)(*(int *)((int)param_3 + 0xc) + param_1[0xd] * 4),0,iVar1 << 2);
  return param_1;
}


