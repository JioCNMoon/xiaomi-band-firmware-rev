// FUN_0c1407d4 @ 0xc1407d4  (FUN_0c3a2658)

undefined4 FUN_0c1407d4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint unaff_r5;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  func_0x0c141b40();
  iVar6 = *(int *)(param_1 + 4);
  if ((iVar6 == 0) || (aiStack_1c[0] == 0)) {
    uVar7 = 0xffffffea;
    goto LAB_0c14084e;
  }
  bVar10 = (*(byte *)(iVar6 + 0x40) & 0xfd) == 1;
  if (bVar10) {
    unaff_r5 = (uint)*(byte *)(iVar6 + 0x24);
  }
  if (bVar10) {
    uVar8 = (unaff_r5 << 0x1c) >> 0x1f;
  }
  else {
    uVar8 = 0;
  }
  if (*(int *)(iVar6 + 0xe0) == 0) {
LAB_0c140824:
    piVar9 = (int *)(iVar6 + 0xe0);
  }
  else {
    piVar9 = (int *)(iVar6 + 0xec);
    if (*(int *)(iVar6 + 0xec) != 0) {
      func_0x0c124180(0x2cb2b354,0xeb,0x2cb22bec);
      goto LAB_0c140824;
    }
  }
  iVar2 = *(int *)(iVar6 + 0x90);
  if ((iVar2 == 0) ||
     ((iVar2 = func_0x0c13c9bc(), iVar2 != 0 &&
      (iVar2 = *(int *)(iVar6 + 0x90), *(int *)(iVar2 + 0x14) << 0x1e < 0)))) {
    iVar2 = func_0x0c13923c(iVar2,iVar6 + 8,iVar6 + 0xc);
    if (iVar2 == 0) {
      uVar7 = 0xfffffff0;
      goto LAB_0c14084e;
    }
    *piVar9 = iVar6;
    piVar9[1] = aiStack_1c[0];
    piVar9[2] = iVar2;
    *(undefined **)(iVar2 + 0xc) = &UNK_0c200741;
    *(int **)(iVar2 + 0x10) = piVar9;
    *(undefined2 *)(iVar2 + 0x14) = 0x12c0;
    if (*(int *)(aiStack_1c[0] + 4) << 0x1d < 0) {
      *(undefined2 *)(iVar2 + 0x14) = 0x12d0;
      if (uVar8 == 0) {
        uVar3 = (undefined2)*(int *)(aiStack_1c[0] + 4);
        bVar10 = *(int *)(aiStack_1c[0] + 4) << 0x1f < 0;
        if (bVar10) {
          uVar3 = 0x12f2;
        }
        if (bVar10) {
          *(undefined2 *)(iVar2 + 0x14) = uVar3;
        }
        *(int **)(aiStack_1c[0] + 0x14) = piVar9;
        uVar4 = *(uint *)(iVar6 + 0x94);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
LAB_0c1408a6:
        bVar1 = *(byte *)(iVar6 + 0x24);
        uVar8 = (uint)bVar1;
        if ((bVar1 & 0x50) == 0) {
          if ((bVar1 & 0x80) == 0) {
            uVar3 = 0x6b;
          }
          else {
            uVar3 = 0x6f;
          }
          uVar4 = uVar4 | 0x18;
          *(undefined2 *)(iVar6 + 0x10) = uVar3;
          goto LAB_0c140844;
        }
      }
      else {
        *(undefined2 *)(iVar2 + 0x14) = 0x13d0;
        if (*(int *)(aiStack_1c[0] + 4) << 0x1f < 0) {
          *(undefined2 *)(iVar2 + 0x14) = 0x13f2;
          *(int **)(aiStack_1c[0] + 0x14) = piVar9;
          uVar4 = *(uint *)(iVar6 + 0x94);
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          goto LAB_0c1408dc;
        }
        *(int **)(aiStack_1c[0] + 0x14) = piVar9;
        uVar4 = *(uint *)(iVar6 + 0x94);
        uVar8 = (uint)*(byte *)(iVar6 + 0x24);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
      }
    }
    else {
      iVar5 = *(int *)(aiStack_1c[0] + 4) << 0x1f;
      bVar10 = iVar5 < 0;
      if (bVar10) {
        iVar5 = 0x12e2;
      }
      if (bVar10) {
        *(short *)(iVar2 + 0x14) = (short)iVar5;
      }
      *(int **)(aiStack_1c[0] + 0x14) = piVar9;
      uVar4 = *(uint *)(iVar6 + 0x94);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      if (uVar8 == 0) goto LAB_0c1408a6;
LAB_0c1408dc:
      uVar8 = (uint)*(byte *)(iVar6 + 0x24);
    }
    if (((int)(uVar8 << 0x19) < 0) && (iVar6 = func_0x0c13e754(iVar6), -1 < iVar6)) {
      uVar4 = uVar4 | 4;
    }
  }
  else {
    uVar4 = 0x18;
    *(undefined2 *)(iVar6 + 0x10) = 100;
  }
LAB_0c140844:
  func_0x0c110b44(aiStack_1c,1,uVar4);
  uVar7 = 0;
LAB_0c14084e:
  func_0x0c141b50();
  return uVar7;
}


