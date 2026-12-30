// FUN_0c8720d4 @ 0xc8720d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8720d4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar6;
  int *unaff_r7;
  int *piVar7;
  int unaff_r9;
  int *piVar8;
  int unaff_r10;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int in_lr;
  char in_ZR;
  
  unaff_r7[2] = param_1;
  unaff_r7[3] = param_2;
  if (in_ZR == '\0') {
    if (unaff_r6 != (int *)0x0) {
      unaff_r6[6] = param_4;
      iVar4 = unaff_r7[3];
      *unaff_r6 = param_3;
      unaff_r6[10] = iVar4;
      unaff_r6[7] = param_1;
      unaff_r6[3] = unaff_r4 + 0x18;
      unaff_r6[4] = unaff_r10;
      unaff_r6[5] = unaff_r9;
      unaff_r6[2] = unaff_r5;
      unaff_r6[1] = (int)&UNK_0c933705;
      unaff_r6[8] = 1;
      *(undefined2 *)(unaff_r6 + 9) = 0;
    }
    *(int **)(unaff_r5 + 0x108) = unaff_r6 + 0xb;
    return 0;
  }
  piVar11 = *(int **)(unaff_r5 + 0x104);
  uVar9 = (int)unaff_r6 - (int)piVar11;
  iVar4 = (int)uVar9 >> 2;
  uVar2 = iVar4 * -0x45d1745d + 1;
  if (0x5d1745d < uVar2) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((unaff_r5 - param_3) + 0x1c) + 0x11) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7fffffbd) {
    if ((uint)(iVar4 * 0x745d1746) < uVar2) {
      iVar4 = uVar9 + 0x2c;
    }
    else {
      if (iVar4 * 0x745d1746 == 0) {
        iVar1 = 0;
        iVar4 = 0;
        goto LAB_0c872196;
      }
      iVar4 = iVar4 * 8;
    }
  }
  else {
    iVar4 = -4;
  }
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  iVar1 = FUN_0c689664(iVar4);
  piVar11 = *(int **)(unaff_r5 + 0x104);
  unaff_r6 = *(int **)(unaff_r5 + 0x108);
  param_3 = *unaff_r7;
  param_4 = unaff_r7[1];
  in_lr = *(int *)(unaff_r5 + 0x10c);
  iVar4 = iVar1 + iVar4;
LAB_0c872196:
  piVar7 = (int *)(iVar1 + uVar9);
  if (piVar7 != (int *)0x0) {
    *(int *)(iVar1 + uVar9) = param_3;
    piVar7[5] = unaff_r9;
    piVar7[6] = param_4;
    iVar1 = unaff_r7[2];
    piVar7[3] = unaff_r4 + 0x18;
    piVar7[4] = unaff_r10;
    piVar7[7] = iVar1;
    iVar1 = unaff_r7[3];
    piVar7[2] = unaff_r5;
    piVar7[10] = iVar1;
    piVar7[8] = 1;
    *(undefined2 *)(piVar7 + 9) = 0;
    piVar7[1] = (int)&UNK_0c933705;
  }
  piVar8 = piVar7 + 0xb;
  if (unaff_r6 != piVar11) {
    unaff_r7[2] = in_lr;
    unaff_r7[3] = (int)unaff_r6;
    piVar10 = piVar7;
    do {
      piVar6 = unaff_r6 + -0xb;
      iVar1 = unaff_r6[-10];
      iVar3 = unaff_r6[-9];
      iVar5 = unaff_r6[-8];
      piVar10[-0xb] = *piVar6;
      piVar10[-10] = iVar1;
      piVar10[-9] = iVar3;
      piVar10[-8] = iVar5;
      iVar1 = unaff_r6[-6];
      iVar3 = unaff_r6[-5];
      iVar5 = unaff_r6[-4];
      piVar10[-7] = unaff_r6[-7];
      piVar10[-6] = iVar1;
      piVar10[-5] = iVar3;
      piVar10[-4] = iVar5;
      iVar1 = unaff_r6[-2];
      iVar3 = unaff_r6[-1];
      piVar10[-3] = unaff_r6[-3];
      piVar10[-2] = iVar1;
      piVar10[-1] = iVar3;
      unaff_r6 = piVar6;
      piVar10 = piVar10 + -0xb;
    } while (piVar11 != piVar6);
    in_lr = unaff_r7[2];
    piVar7 = piVar7 + (((uint)((unaff_r7[3] + -0x2c) - (int)piVar11) >> 2) * 0x3a2e8ba3 & 0x3fffffff
                      ) * -0xb + -0xb;
  }
  *(int **)(unaff_r5 + 0x104) = piVar7;
  *(int **)(unaff_r5 + 0x108) = piVar8;
  *(int *)(unaff_r5 + 0x10c) = iVar4;
  if (piVar11 != (int *)0x0) {
    FUN_0c688864(piVar11,in_lr - (int)piVar11);
  }
  return 0;
}


