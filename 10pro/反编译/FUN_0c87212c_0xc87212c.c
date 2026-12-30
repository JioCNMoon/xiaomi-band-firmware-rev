// FUN_0c87212c @ 0xc87212c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c87212c(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar8;
  int *piVar9;
  int *unaff_r7;
  int unaff_r8;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  
  while (param_4 != 2) {
    while( true ) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return 1;
      }
      if (unaff_r4[1] == 2) break;
      if (param_2 != (unaff_r4[1] & param_1)) {
        return 1;
      }
    }
    unaff_r8 = (int)(unaff_r4 + 2);
    param_4 = unaff_r4[2];
  }
  iVar11 = *unaff_r5;
  uVar1 = func_0x0c4c79b0(*(undefined4 *)(iVar11 + 0x14));
  iVar11 = monitor_start(iVar11,uVar1);
  iVar2 = FUN_0c96fbec();
  if (iVar11 == iVar2) {
    return 0;
  }
  piVar8 = (int *)unaff_r5[0x42];
  piVar15 = (int *)unaff_r5[0x43];
  iVar4 = *(int *)(unaff_r8 + 4);
  if (*(byte *)(unaff_r8 + 0x10) < 9) {
    iVar6 = *(int *)((uint)*(byte *)(unaff_r8 + 0x10) * 4 + 0x2cdb1aac);
  }
  else {
    iVar6 = 0x1c05a0f5;
  }
  iVar7 = *(int *)(unaff_r8 + 8);
  iVar3 = *(int *)(unaff_r8 + 0xc);
  unaff_r7[2] = iVar3;
  unaff_r7[3] = iVar4;
  if (piVar8 != piVar15) {
    if (piVar8 != (int *)0x0) {
      piVar8[6] = iVar7;
      iVar4 = unaff_r7[3];
      *piVar8 = iVar6;
      piVar8[10] = iVar4;
      piVar8[7] = iVar3;
      piVar8[3] = (int)(unaff_r4 + 6);
      piVar8[4] = iVar11;
      piVar8[5] = iVar2;
      piVar8[2] = (int)unaff_r5;
      piVar8[1] = (int)&UNK_0c933705;
      piVar8[8] = 1;
      *(undefined2 *)(piVar8 + 9) = 0;
    }
    unaff_r5[0x42] = (int)(piVar8 + 0xb);
    return 0;
  }
  piVar14 = (int *)unaff_r5[0x41];
  uVar13 = (int)piVar8 - (int)piVar14;
  iVar4 = (int)uVar13 >> 2;
  uVar5 = iVar4 * -0x45d1745d + 1;
  if (0x5d1745d < uVar5) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((int)unaff_r5 + (0x1c - iVar6)) + 0x11) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar13 < 0x7fffffbd) {
    if ((uint)(iVar4 * 0x745d1746) < uVar5) {
      iVar4 = uVar13 + 0x2c;
    }
    else {
      if (iVar4 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar4 = 0;
        goto LAB_0c872196;
      }
      iVar4 = iVar4 * 8;
    }
  }
  else {
    iVar4 = -4;
  }
  *unaff_r7 = iVar6;
  unaff_r7[1] = iVar7;
  iVar3 = FUN_0c689664(iVar4);
  piVar14 = (int *)unaff_r5[0x41];
  piVar8 = (int *)unaff_r5[0x42];
  iVar6 = *unaff_r7;
  iVar7 = unaff_r7[1];
  piVar15 = (int *)unaff_r5[0x43];
  iVar4 = iVar3 + iVar4;
LAB_0c872196:
  piVar10 = (int *)(iVar3 + uVar13);
  if (piVar10 != (int *)0x0) {
    *(int *)(iVar3 + uVar13) = iVar6;
    piVar10[5] = iVar2;
    piVar10[6] = iVar7;
    iVar2 = unaff_r7[2];
    piVar10[3] = (int)(unaff_r4 + 6);
    piVar10[4] = iVar11;
    piVar10[7] = iVar2;
    iVar11 = unaff_r7[3];
    piVar10[2] = (int)unaff_r5;
    piVar10[10] = iVar11;
    piVar10[8] = 1;
    *(undefined2 *)(piVar10 + 9) = 0;
    piVar10[1] = (int)&UNK_0c933705;
  }
  piVar12 = piVar10 + 0xb;
  if (piVar8 != piVar14) {
    unaff_r7[2] = (int)piVar15;
    unaff_r7[3] = (int)piVar8;
    piVar15 = piVar10;
    do {
      piVar9 = piVar8 + -0xb;
      iVar11 = piVar8[-10];
      iVar2 = piVar8[-9];
      iVar6 = piVar8[-8];
      piVar15[-0xb] = *piVar9;
      piVar15[-10] = iVar11;
      piVar15[-9] = iVar2;
      piVar15[-8] = iVar6;
      iVar11 = piVar8[-6];
      iVar2 = piVar8[-5];
      iVar6 = piVar8[-4];
      piVar15[-7] = piVar8[-7];
      piVar15[-6] = iVar11;
      piVar15[-5] = iVar2;
      piVar15[-4] = iVar6;
      iVar11 = piVar8[-2];
      iVar2 = piVar8[-1];
      piVar15[-3] = piVar8[-3];
      piVar15[-2] = iVar11;
      piVar15[-1] = iVar2;
      piVar8 = piVar9;
      piVar15 = piVar15 + -0xb;
    } while (piVar14 != piVar9);
    piVar15 = (int *)unaff_r7[2];
    piVar10 = piVar10 + (((uint)((unaff_r7[3] + -0x2c) - (int)piVar14) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  unaff_r5[0x41] = (int)piVar10;
  unaff_r5[0x42] = (int)piVar12;
  unaff_r5[0x43] = iVar4;
  if (piVar14 != (int *)0x0) {
    FUN_0c688864(piVar14,(int)piVar15 - (int)piVar14);
  }
  return 0;
}


