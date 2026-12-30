// FUN_0c878ea0 @ 0xc878ea0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c878ea0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r11;
  int in_r12;
  int *piVar10;
  int *piVar11;
  char in_ZR;
  
  *(int *)(unaff_r7 + 0x14) = param_1;
  *(int *)(unaff_r7 + 0x10) = unaff_r6;
  if (in_ZR == '\0') {
    if (unaff_r4 != (int *)0x0) {
      unaff_r4[3] = param_4;
      unaff_r4[4] = unaff_r9;
      *unaff_r4 = param_3;
      unaff_r4[7] = param_1;
      unaff_r4[5] = unaff_r8;
      unaff_r4[2] = unaff_r5;
      unaff_r4[6] = unaff_r11;
      unaff_r4[10] = unaff_r6;
      unaff_r4[1] = (int)&UNK_0c933945;
      unaff_r4[8] = 1;
      *(undefined2 *)(unaff_r4 + 9) = 0;
    }
    *(int **)(unaff_r5 + 0x108) = unaff_r4 + 0xb;
    return 0;
  }
  piVar6 = *(int **)(unaff_r5 + 0x104);
  uVar8 = in_r12 - (int)piVar6;
  iVar2 = (int)uVar8 >> 2;
  uVar1 = iVar2 * -0x45d1745d + 1;
  if (0x5d1745d < uVar1) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((unaff_r5 - param_3) + 0x1c) + 0x11) = 0xd4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar8 < 0x7fffffbd) {
    if ((uint)(iVar2 * 0x745d1746) < uVar1) {
      iVar2 = uVar8 + 0x2c;
    }
    else {
      if (iVar2 * 0x745d1746 == 0) {
        iVar2 = 0;
        iVar3 = 0;
        goto LAB_0c878f28;
      }
      iVar2 = iVar2 * 8;
    }
  }
  else {
    iVar2 = -4;
  }
  *(int *)(unaff_r7 + 4) = param_3;
  *(int *)(unaff_r7 + 8) = param_4;
  *(int *)(unaff_r7 + 0xc) = iVar2;
  iVar2 = FUN_0c689664(iVar2);
  piVar6 = *(int **)(unaff_r5 + 0x104);
  unaff_r4 = *(int **)(unaff_r5 + 0x108);
  param_3 = *(int *)(unaff_r7 + 4);
  param_4 = *(int *)(unaff_r7 + 8);
  in_r12 = *(int *)(unaff_r5 + 0x10c);
  iVar3 = *(int *)(unaff_r7 + 0xc) + iVar2;
LAB_0c878f28:
  piVar10 = (int *)(iVar2 + uVar8);
  if (piVar10 != (int *)0x0) {
    *(int *)(iVar2 + uVar8) = param_3;
    piVar10[3] = param_4;
    piVar10[4] = unaff_r9;
    iVar2 = *(int *)(unaff_r7 + 0x14);
    piVar10[5] = unaff_r8;
    piVar10[6] = unaff_r11;
    piVar10[7] = iVar2;
    iVar2 = *(int *)(unaff_r7 + 0x10);
    piVar10[2] = unaff_r5;
    piVar10[10] = iVar2;
    piVar10[8] = 1;
    *(undefined2 *)(piVar10 + 9) = 0;
    piVar10[1] = (int)&UNK_0c933945;
  }
  piVar7 = piVar10 + 0xb;
  if (unaff_r4 != piVar6) {
    *(int *)(unaff_r7 + 0x10) = in_r12;
    *(int **)(unaff_r7 + 0x14) = piVar10;
    piVar9 = unaff_r4;
    do {
      piVar11 = piVar9 + -0xb;
      iVar2 = piVar9[-10];
      iVar4 = piVar9[-9];
      iVar5 = piVar9[-8];
      piVar10[-0xb] = *piVar11;
      piVar10[-10] = iVar2;
      piVar10[-9] = iVar4;
      piVar10[-8] = iVar5;
      iVar2 = piVar9[-6];
      iVar4 = piVar9[-5];
      iVar5 = piVar9[-4];
      piVar10[-7] = piVar9[-7];
      piVar10[-6] = iVar2;
      piVar10[-5] = iVar4;
      piVar10[-4] = iVar5;
      iVar2 = piVar9[-2];
      iVar4 = piVar9[-1];
      piVar10[-3] = piVar9[-3];
      piVar10[-2] = iVar2;
      piVar10[-1] = iVar4;
      piVar9 = piVar11;
      piVar10 = piVar10 + -0xb;
    } while (piVar6 != piVar11);
    in_r12 = *(int *)(unaff_r7 + 0x10);
    piVar10 = (int *)(*(int *)(unaff_r7 + 0x14) +
                     (((uint)((int)unaff_r4 + (-0x2c - (int)piVar6)) >> 2) * 0x3a2e8ba3 & 0x3fffffff
                     ) * -0x2c + -0x2c);
  }
  *(int **)(unaff_r5 + 0x104) = piVar10;
  *(int **)(unaff_r5 + 0x108) = piVar7;
  *(int *)(unaff_r5 + 0x10c) = iVar3;
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  FUN_0c688864(piVar6,in_r12 - (int)piVar6);
  return 0;
}


