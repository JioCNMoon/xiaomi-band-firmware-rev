// FUN_0c8720a8 @ 0xc8720a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8720a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  int *piVar8;
  int *unaff_r7;
  int unaff_r8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  
  iVar1 = FUN_0c96fbec();
  if (param_1 == iVar1) {
    return 0;
  }
  piVar7 = *(int **)(unaff_r5 + 0x108);
  piVar13 = *(int **)(unaff_r5 + 0x10c);
  iVar3 = *(int *)(unaff_r8 + 4);
  if (*(byte *)(unaff_r8 + 0x10) < 9) {
    iVar5 = *(int *)((uint)*(byte *)(unaff_r8 + 0x10) * 4 + 0x2cdb1aac);
  }
  else {
    iVar5 = 0x1c05a0f5;
  }
  iVar6 = *(int *)(unaff_r8 + 8);
  iVar2 = *(int *)(unaff_r8 + 0xc);
  unaff_r7[2] = iVar2;
  unaff_r7[3] = iVar3;
  if (piVar7 != piVar13) {
    if (piVar7 != (int *)0x0) {
      piVar7[6] = iVar6;
      iVar3 = unaff_r7[3];
      *piVar7 = iVar5;
      piVar7[10] = iVar3;
      piVar7[7] = iVar2;
      piVar7[3] = unaff_r4 + 0x18;
      piVar7[4] = param_1;
      piVar7[5] = iVar1;
      piVar7[2] = unaff_r5;
      piVar7[1] = (int)&UNK_0c933705;
      piVar7[8] = 1;
      *(undefined2 *)(piVar7 + 9) = 0;
    }
    *(int **)(unaff_r5 + 0x108) = piVar7 + 0xb;
    return 0;
  }
  piVar12 = *(int **)(unaff_r5 + 0x104);
  uVar11 = (int)piVar7 - (int)piVar12;
  iVar3 = (int)uVar11 >> 2;
  uVar4 = iVar3 * -0x45d1745d + 1;
  if (0x5d1745d < uVar4) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((unaff_r5 - iVar5) + 0x1c) + 0x11) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar11 < 0x7fffffbd) {
    if ((uint)(iVar3 * 0x745d1746) < uVar4) {
      iVar3 = uVar11 + 0x2c;
    }
    else {
      if (iVar3 * 0x745d1746 == 0) {
        iVar2 = 0;
        iVar3 = 0;
        goto LAB_0c872196;
      }
      iVar3 = iVar3 * 8;
    }
  }
  else {
    iVar3 = -4;
  }
  *unaff_r7 = iVar5;
  unaff_r7[1] = iVar6;
  iVar2 = FUN_0c689664(iVar3);
  piVar12 = *(int **)(unaff_r5 + 0x104);
  piVar7 = *(int **)(unaff_r5 + 0x108);
  iVar5 = *unaff_r7;
  iVar6 = unaff_r7[1];
  piVar13 = *(int **)(unaff_r5 + 0x10c);
  iVar3 = iVar2 + iVar3;
LAB_0c872196:
  piVar9 = (int *)(iVar2 + uVar11);
  if (piVar9 != (int *)0x0) {
    *(int *)(iVar2 + uVar11) = iVar5;
    piVar9[5] = iVar1;
    piVar9[6] = iVar6;
    iVar1 = unaff_r7[2];
    piVar9[3] = unaff_r4 + 0x18;
    piVar9[4] = param_1;
    piVar9[7] = iVar1;
    iVar1 = unaff_r7[3];
    piVar9[2] = unaff_r5;
    piVar9[10] = iVar1;
    piVar9[8] = 1;
    *(undefined2 *)(piVar9 + 9) = 0;
    piVar9[1] = (int)&UNK_0c933705;
  }
  piVar10 = piVar9 + 0xb;
  if (piVar7 != piVar12) {
    unaff_r7[2] = (int)piVar13;
    unaff_r7[3] = (int)piVar7;
    piVar13 = piVar9;
    do {
      piVar8 = piVar7 + -0xb;
      iVar1 = piVar7[-10];
      iVar5 = piVar7[-9];
      iVar2 = piVar7[-8];
      piVar13[-0xb] = *piVar8;
      piVar13[-10] = iVar1;
      piVar13[-9] = iVar5;
      piVar13[-8] = iVar2;
      iVar1 = piVar7[-6];
      iVar5 = piVar7[-5];
      iVar2 = piVar7[-4];
      piVar13[-7] = piVar7[-7];
      piVar13[-6] = iVar1;
      piVar13[-5] = iVar5;
      piVar13[-4] = iVar2;
      iVar1 = piVar7[-2];
      iVar5 = piVar7[-1];
      piVar13[-3] = piVar7[-3];
      piVar13[-2] = iVar1;
      piVar13[-1] = iVar5;
      piVar7 = piVar8;
      piVar13 = piVar13 + -0xb;
    } while (piVar12 != piVar8);
    piVar13 = (int *)unaff_r7[2];
    piVar9 = piVar9 + (((uint)((unaff_r7[3] + -0x2c) - (int)piVar12) >> 2) * 0x3a2e8ba3 & 0x3fffffff
                      ) * -0xb + -0xb;
  }
  *(int **)(unaff_r5 + 0x104) = piVar9;
  *(int **)(unaff_r5 + 0x108) = piVar10;
  *(int *)(unaff_r5 + 0x10c) = iVar3;
  if (piVar12 != (int *)0x0) {
    FUN_0c688864(piVar12,(int)piVar13 - (int)piVar12);
  }
  return 0;
}


