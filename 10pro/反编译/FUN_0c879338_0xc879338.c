// FUN_0c879338 @ 0xc879338  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c879338(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  
  iVar11 = *param_1;
  uVar1 = func_0x0c4c9448(*(undefined4 *)(iVar11 + 0x14),0,0x11);
  iVar11 = monitor_start(iVar11,uVar1,1);
  uVar20 = FUN_0c96fbec(param_3);
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  iVar7 = (int)uVar20;
  if (iVar11 == iVar7) {
    return 0;
  }
  piVar8 = (int *)param_1[0x42];
  piVar17 = (int *)param_1[0x43];
  uVar6 = (uint)*(byte *)(param_2 + 3);
  iVar15 = param_2[1];
  iVar2 = param_2[2];
  if (uVar6 < 9) {
    iVar4 = 0x2cdb1aac;
  }
  iVar9 = *param_2;
  if (uVar6 < 9) {
    iVar4 = *(int *)(iVar4 + uVar6 * 4);
  }
  else {
    iVar4 = 0x1c05a0f5;
  }
  if (piVar17 != piVar8) {
    if (piVar8 != (int *)0x0) {
      piVar8[3] = (int)(param_2 + 3);
      piVar8[4] = iVar11;
      *piVar8 = iVar4;
      piVar8[7] = iVar2;
      piVar8[5] = iVar7;
      piVar8[2] = (int)param_1;
      piVar8[6] = iVar15;
      piVar8[10] = iVar9;
      piVar8[1] = (int)&UNK_0c9338c5;
      piVar8[8] = 1;
      *(undefined2 *)(piVar8 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar8 + 0xb);
    return 0;
  }
  piVar10 = (int *)param_1[0x41];
  uVar13 = (int)piVar17 - (int)piVar10;
  iVar5 = (int)uVar13 >> 2;
  uVar6 = iVar5 * -0x45d1745d + 1;
  if (0x5d1745d < uVar6) {
    heapcheck();
    *(undefined1 *)(*(ushort *)((int)param_1 + (0x1c - iVar4)) + 0x11) = 0xc4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar13 < 0x7fffffbd) {
    if ((uint)(iVar5 * 0x745d1746) < uVar6) {
      iVar5 = uVar13 + 0x2c;
    }
    else {
      if (iVar5 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar5 = 0;
        goto LAB_0c879418;
      }
      iVar5 = iVar5 * 8;
    }
  }
  else {
    iVar5 = -4;
  }
  iVar3 = FUN_0c689664(iVar5);
  piVar10 = (int *)param_1[0x41];
  piVar8 = (int *)param_1[0x42];
  piVar17 = (int *)param_1[0x43];
  iVar5 = iVar5 + iVar3;
LAB_0c879418:
  piVar18 = (int *)(iVar3 + uVar13);
  if (piVar18 != (int *)0x0) {
    *(int *)(iVar3 + uVar13) = iVar4;
    piVar18[3] = (int)(param_2 + 3);
    piVar18[4] = iVar11;
    piVar18[5] = iVar7;
    piVar18[6] = iVar15;
    piVar18[7] = iVar2;
    piVar18[2] = (int)param_1;
    piVar18[10] = iVar9;
    piVar18[8] = 1;
    *(undefined2 *)(piVar18 + 9) = 0;
    piVar18[1] = (int)&UNK_0c9338c5;
  }
  piVar12 = piVar18 + 0xb;
  piVar14 = piVar8;
  piVar16 = piVar18;
  if (piVar8 != piVar10) {
    do {
      piVar19 = piVar14 + -0xb;
      iVar11 = piVar14[-10];
      iVar7 = piVar14[-9];
      iVar4 = piVar14[-8];
      piVar16[-0xb] = *piVar19;
      piVar16[-10] = iVar11;
      piVar16[-9] = iVar7;
      piVar16[-8] = iVar4;
      iVar11 = piVar14[-6];
      iVar7 = piVar14[-5];
      iVar4 = piVar14[-4];
      piVar16[-7] = piVar14[-7];
      piVar16[-6] = iVar11;
      piVar16[-5] = iVar7;
      piVar16[-4] = iVar4;
      iVar11 = piVar14[-2];
      iVar7 = piVar14[-1];
      piVar16[-3] = piVar14[-3];
      piVar16[-2] = iVar11;
      piVar16[-1] = iVar7;
      piVar14 = piVar19;
      piVar16 = piVar16 + -0xb;
    } while (piVar10 != piVar19);
    piVar18 = piVar18 + (((uint)((int)piVar8 + (-0x2c - (int)piVar10)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar18;
  param_1[0x42] = (int)piVar12;
  param_1[0x43] = iVar5;
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  FUN_0c688864(piVar10,(int)piVar17 - (int)piVar10);
  return 0;
}


