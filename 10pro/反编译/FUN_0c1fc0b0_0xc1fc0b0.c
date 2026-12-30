// FUN_0c1fc0b0 @ 0xc1fc0b0  (thumb)

int FUN_0c1fc0b0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  int extraout_r1_06;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  byte bVar13;
  int iVar14;
  undefined8 unaff_d8;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
code_r0x0c1fc0b0:
  *unaff_r6 = param_4 + 1;
LAB_0c1fc0b4:
  iVar9 = *unaff_r4 + -1;
  *unaff_r4 = iVar9;
  piVar8 = unaff_r4;
  unaff_r4 = unaff_r6;
joined_r0x0c1fc0bc:
  if (iVar9 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),param_2,piVar8,unaff_r5);
  }
LAB_0c1fbe4e:
  do {
    if ((((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1d) < 0) &&
        (iVar9 = *(int *)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x44) +
                          (uint)*(ushort *)((int)unaff_r4 + 6) * 0x18 + 0x14), iVar9 != 0)) &&
       (pcVar2 = *(code **)(iVar9 + 0x18), pcVar2 != (code *)0x0)) {
      uVar15 = (*pcVar2)();
      iVar9 = (int)uVar15;
      unaff_r5 = unaff_r10;
joined_r0x0c1fc39e:
      if (0xfffffff4 < unaff_r5) {
        iVar9 = (int)uVar15;
        iVar5 = *unaff_r4;
        *unaff_r4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar15 >> 0x20),unaff_r4,
                       unaff_r5);
        }
      }
      if (unaff_r9 < 0xfffffff5) {
        return iVar9;
      }
      iVar5 = *(int *)unaff_r7[3] + -1;
      *(int *)unaff_r7[3] = iVar5;
      if (0 < iVar5) {
        return iVar9;
      }
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
      return iVar9;
    }
    unaff_r7[5] = unaff_r10;
LAB_0c1fbe76:
    iVar9 = unaff_r4[4];
    uVar4 = *(uint *)(iVar9 + ((unaff_r11 & *(uint *)(iVar9 + 0x18)) + 1) * -4);
    param_2 = iVar9 + 0x30;
    if (uVar4 != 0) {
      while( true ) {
        iVar5 = uVar4 + 0x1fffffff;
        iVar9 = param_2 + iVar5 * 8;
        if (unaff_r11 == *(uint *)(iVar9 + 4)) break;
        uVar4 = *(uint *)(param_2 + iVar5 * 8) & 0x3ffffff;
        if (uVar4 == 0) goto LAB_0c1fbfa2;
      }
      bVar13 = *(byte *)(iVar9 + 3);
      iVar14 = unaff_r4[5];
      *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
      *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
      *(undefined8 *)(unaff_r7 + 0xc) = unaff_d8;
      uVar4 = ((uint)bVar13 << 0x1b) >> 0x1d;
      unaff_r7[6] = uVar4;
      param_2 = (uint)*(byte *)(iVar9 + 3);
      iVar7 = iVar5 * 8 + iVar14;
      if (param_2 < 0x40) {
        param_2 = *(uint *)(iVar7 + 4);
        unaff_r5 = unaff_r7[5];
        piVar8 = *(int **)(iVar14 + iVar5 * 8);
LAB_0c1fbece:
        if (0xfffffff4 < param_2) {
          *piVar8 = *piVar8 + 1;
          unaff_r7[8] = (int)piVar8;
          unaff_r7[9] = param_2;
          if ((unaff_r7[6] & 0x10U) == 0) goto LAB_0c1fc2ac;
          goto LAB_0c1fbf34;
        }
        unaff_r7[8] = (int)piVar8;
        unaff_r7[9] = param_2;
        goto LAB_0c1fbed8;
      }
      bVar13 = *(byte *)(iVar9 + 3) >> 2 & 0x30;
      if (bVar13 != 0x10) {
        if (bVar13 == 0x20) {
          unaff_r5 = unaff_r7[5];
          piVar12 = *(int **)(*(int *)(iVar14 + iVar5 * 8) + 0x10);
          piVar8 = (int *)*piVar12;
          param_2 = piVar12[1];
          if (param_2 != 4) goto LAB_0c1fbece;
          filErr();
          uVar3 = extraout_r1_03;
          goto LAB_0c1fc162;
        }
        if (bVar13 == 0x30) break;
        unaff_r5 = unaff_r7[5];
        goto LAB_0c1fc2a0;
      }
      param_2 = uVar4 | 0x10;
      unaff_r7[6] = param_2;
      puVar6 = *(uint **)(iVar14 + iVar5 * 8);
      unaff_r5 = unaff_r7[5];
      if (puVar6 != (uint *)0x0) {
        param_2 = *puVar6 + 1;
        *puVar6 = param_2;
        unaff_r7[10] = (int)puVar6;
        unaff_r7[0xb] = -1;
      }
      piVar8 = *(int **)(iVar7 + 4);
      if (piVar8 == (int *)0x0) goto LAB_0c1fc428;
      param_2 = 0xffffffff;
      *piVar8 = *piVar8 + 1;
      uVar4 = unaff_r7[6];
      unaff_r7[0xc] = (int)piVar8;
      unaff_r7[0xd] = -1;
      uVar11 = uVar4 & 0x10;
      goto LAB_0c1fc29a;
    }
LAB_0c1fbfa2:
    unaff_r5 = unaff_r7[5];
    if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1d) < 0) {
      if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1c)) {
        puVar10 = *(undefined4 **)
                   (*(int *)(*(int *)(unaff_r8 + 0x10) + 0x44) +
                    (uint)*(ushort *)((int)unaff_r4 + 6) * 0x18 + 0x14);
        if ((puVar10 != (undefined4 *)0x0) && (pcVar2 = (code *)*puVar10, pcVar2 != (code *)0x0)) {
          uVar15 = (*pcVar2)();
          param_2 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 < 0) {
LAB_0c1fc166:
            iVar9 = (int)uVar15;
            goto joined_r0x0c1fc39e;
          }
          if ((int)uVar15 != 0) {
LAB_0c1fc428:
            uVar4 = unaff_r7[6];
            uVar11 = uVar4 & 0x10;
            goto LAB_0c1fc29a;
          }
        }
        goto LAB_0c1fbfac;
      }
      if ((-1 < (int)unaff_r11) || ((uint)unaff_r4[10] <= (unaff_r11 & 0x7fffffff)))
      goto LAB_0c1fbfac;
      unaff_r7[6] = 7;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 3;
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 3;
      uVar15 = FUN_0c1c7d98();
      param_2 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar4 = unaff_r7[6];
      *(undefined8 *)(unaff_r7 + 8) = uVar15;
      uVar11 = uVar4 & 0x10;
LAB_0c1fc29a:
      if (uVar11 != 0) {
LAB_0c1fbf34:
        uVar15 = FUN_0c1ca5a0();
        iVar9 = (int)((ulonglong)uVar15 >> 0x20);
        iVar5 = (int)uVar15;
        if (0xfffffff4 < (uint)unaff_r7[0xb]) {
          iVar9 = *(int *)unaff_r7[10] + -1;
          *(int *)unaff_r7[10] = iVar9;
          if (iVar9 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
            iVar9 = extraout_r1_01;
          }
        }
        if (0xfffffff4 < (uint)unaff_r7[0xd]) {
          iVar9 = *(int *)unaff_r7[0xc] + -1;
          *(int *)unaff_r7[0xc] = iVar9;
          if (iVar9 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
            iVar9 = extraout_r1_06;
          }
        }
        if (unaff_r5 < 0xfffffff5) {
          return iVar5;
        }
        iVar7 = *unaff_r4;
        *unaff_r4 = iVar7 + -1;
        if (0 < iVar7 + -1) {
          return iVar5;
        }
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),iVar9,unaff_r4,unaff_r5);
        return iVar5;
      }
LAB_0c1fc2a0:
      piVar8 = (int *)unaff_r7[8];
      if (0xfffffff4 < (uint)unaff_r7[9]) {
LAB_0c1fc2ac:
        iVar9 = *piVar8;
        *piVar8 = iVar9 + -1;
        if (iVar9 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
          param_2 = extraout_r1_05;
        }
        uVar4 = unaff_r7[6];
      }
LAB_0c1fbed8:
      uVar17 = CONCAT44(param_2,unaff_r4);
      unaff_r10 = unaff_r5;
      if ((uVar4 & 2) == 0) {
        FUN_0c1b8294();
        goto LAB_0c1fc2f8;
      }
LAB_0c1fbee4:
      if (unaff_r5 < 0xfffffff5) goto LAB_0c1fbfd8;
      iVar9 = *(int *)uVar17 + -1;
      *(int *)uVar17 = iVar9;
      unaff_r5 = unaff_r10;
      if (iVar9 < 1) goto LAB_0c1fc17c;
      iVar9 = unaff_r7[2];
      goto joined_r0x0c1fbfdc;
    }
LAB_0c1fbfac:
    uVar17 = CONCAT44(param_2,unaff_r4);
    if (unaff_r5 == 0xffffffff) {
      if (*(ushort *)((int)unaff_r4 + 6) == uRam20103388) {
        if (unaff_r4[8] == 0) {
          unaff_r10 = 6;
          unaff_r6 = (int *)0x0;
          goto LAB_0c1fc0b4;
        }
LAB_0c1fc36a:
        uVar17 = FUN_0c1f8348();
        unaff_r10 = (uint)(uVar17 >> 0x20);
        unaff_r7[4] = unaff_r10;
        unaff_r7[5] = unaff_r10;
      }
      else {
        if (*(ushort *)((int)unaff_r4 + 6) != 0x29) goto code_r0x0c1fc10c;
        uVar15 = FUN_0c1cfd74();
        uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
        *unaff_r7 = (int)uVar15;
        if ((int)uVar15 != 0) {
          if (unaff_r7[0xf] == 3) goto LAB_0c1fc36a;
          uVar16 = FUN_0c1c48b8();
          unaff_r10 = (uint)(uVar16 >> 0x20);
          piVar8 = (int *)uVar16;
          unaff_r7[4] = unaff_r10;
          unaff_r7[5] = unaff_r10;
          uVar17 = uVar16;
          if (unaff_r10 == 6) goto LAB_0c1fc0da;
          if ((unaff_r10 != 2) && (uVar4 = unaff_r10, unaff_r10 != 0xffffffff)) {
LAB_0c1fc21a:
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar9 = *piVar8, *piVar8 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),uVar4,piVar8,unaff_r10);
            }
            uVar17 = ActResBP();
            unaff_r10 = (uint)(uVar17 >> 0x20);
            unaff_r7[4] = unaff_r10;
            unaff_r7[5] = unaff_r10;
            goto LAB_0c1fc0da;
          }
          iVar9 = *(int *)*unaff_r7;
          if (((int *)*unaff_r7)[1] == -1) {
            sVar1 = *(short *)(iVar9 + 6);
            if (sVar1 != 0x29) {
              uVar18 = (ulonglong)CONCAT24(sVar1,(uint)*(byte *)(iVar9 + 5)) & 0xffffffff00000001;
LAB_0c1fc1f2:
              uVar17 = CONCAT44((int)(uVar18 >> 0x20),piVar8);
              if ((int)uVar18 != 0) goto LAB_0c1fc0da;
              goto LAB_0c1fc1fe;
            }
            uVar18 = FUN_0c1c8248();
            if (-1 < (int)uVar18) goto LAB_0c1fc1f2;
          }
          else {
LAB_0c1fc1fe:
            uVar15 = FUN_0c1f8348();
            if ((int)((ulonglong)uVar15 >> 0x20) != 6) {
              if ((int *)uVar15 == piVar8) {
                FUN_0c1b8294();
                uVar17 = CONCAT44(extraout_r1_04,piVar8);
                goto LAB_0c1fc0da;
              }
              FUN_0c1b8294();
              uVar4 = extraout_r1;
              goto LAB_0c1fc21a;
            }
          }
          FUN_0c1b8294();
          uVar4 = extraout_r1_02;
        }
        uVar17 = (ulonglong)uVar4 << 0x20;
        unaff_r10 = 6;
        unaff_r7[5] = 6;
        unaff_r7[4] = 6;
      }
LAB_0c1fc0da:
      iVar9 = *unaff_r4;
      *unaff_r4 = iVar9 + -1;
      if (iVar9 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)(uVar17 >> 0x20),unaff_r4,unaff_r5);
        uVar17 = CONCAT44(extraout_r1_00,(int)uVar17);
      }
LAB_0c1fc090:
      unaff_r4 = (int *)uVar17;
      if (unaff_r7[5] == 2) {
        unaff_r5 = unaff_r7[4];
        goto LAB_0c1fbee4;
      }
      goto LAB_0c1fbe4e;
    }
    if (unaff_r5 + 0xb < 0x12) {
      switch(unaff_r5) {
      case 0:
        goto LAB_0c1fc066;
      case 1:
        unaff_r4 = *(int **)(*(int *)(unaff_r8 + 0x28) + 0x30);
        unaff_r10 = *(uint *)(*(int *)(unaff_r8 + 0x28) + 0x34);
        unaff_r7[4] = unaff_r10;
        goto joined_r0x0c1fc08c;
      case 0xfffffff8:
        unaff_r6 = *(int **)(*(int *)(unaff_r8 + 0x28) + 0x38);
        unaff_r10 = *(uint *)(*(int *)(unaff_r8 + 0x28) + 0x3c);
        unaff_r7[4] = unaff_r10;
        break;
      case 0xfffffff9:
        unaff_r6 = *(int **)(*(int *)(unaff_r8 + 0x28) + 0x28);
        unaff_r10 = *(uint *)(*(int *)(unaff_r8 + 0x28) + 0x2c);
        unaff_r7[4] = unaff_r10;
        break;
      default:
        if (unaff_r5 < 0xfffffff5) goto LAB_0c1fbfd8;
        goto LAB_0c1fc170;
      }
      uVar17 = CONCAT44(param_2,unaff_r6);
      if (unaff_r10 < 0xfffffff5) {
        unaff_r7[5] = unaff_r10;
        goto LAB_0c1fc0da;
      }
      param_4 = *unaff_r6;
      goto code_r0x0c1fc0b0;
    }
LAB_0c1fc066:
    unaff_r4 = *(int **)(*(int *)(unaff_r8 + 0x28) + 0x20);
    unaff_r10 = *(uint *)(*(int *)(unaff_r8 + 0x28) + 0x24);
    unaff_r7[4] = unaff_r10;
joined_r0x0c1fc08c:
    uVar17 = CONCAT44(param_2,unaff_r4);
    if (unaff_r10 < 0xfffffff5) {
      unaff_r7[5] = unaff_r10;
      goto LAB_0c1fc090;
    }
    *unaff_r4 = *unaff_r4 + 1;
  } while( true );
  uVar15 = FUN_0c1daa88();
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    unaff_r5 = unaff_r7[5];
LAB_0c1fc162:
    uVar15 = CONCAT44(uVar3,0xffffffff);
    goto LAB_0c1fc166;
  }
  goto LAB_0c1fbe76;
code_r0x0c1fc10c:
  piVar12 = *(int **)(unaff_r4[4] + 0x2c);
  if (piVar12 == (int *)0x0) {
LAB_0c1fc170:
    iVar9 = *unaff_r4;
    *unaff_r4 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
LAB_0c1fc17c:
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)(uVar17 >> 0x20),(int)uVar17,unaff_r5);
    }
LAB_0c1fbfd8:
    iVar9 = unaff_r7[2];
joined_r0x0c1fbfdc:
    if (iVar9 != -1) {
      if ((0xfffffff4 < unaff_r9) &&
         (iVar9 = *(int *)unaff_r7[3] + -1, *(int *)unaff_r7[3] = iVar9, iVar9 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
      }
      iVar9 = FUN_0c1c9d70();
      return iVar9;
    }
    iVar9 = FUN_0c1dab70();
    if (-1 < iVar9) {
      if (iVar9 == 0) {
        iVar9 = FUN_0c1c83a8();
      }
      else {
        iVar9 = unaff_r7[6];
        if (iVar9 << 0x1b < 0) {
          FUN_0c1b8294();
          FUN_0c1b8294();
          FUN_0c1b8294();
          iVar9 = FUN_0c1c9d70();
          return iVar9;
        }
        if (0xfffffff4 < (uint)unaff_r7[9]) {
          iVar9 = *(int *)unaff_r7[8] + -1;
          *(int *)unaff_r7[8] = iVar9;
          if (iVar9 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
          }
          iVar9 = unaff_r7[6];
        }
        if ((-1 < iVar9 << 0x1e) || (*(short *)(unaff_r7[1] + 6) == 0xb)) {
LAB_0c1fc2f8:
          if ((0xfffffff4 < unaff_r9) &&
             (iVar9 = *(int *)unaff_r7[3] + -1, *(int *)unaff_r7[3] = iVar9, iVar9 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
          }
          if (unaff_r7[0x30] << 0x11 < 0) {
            iVar9 = *(int *)(unaff_r8 + 0x10);
          }
          else {
            if ((unaff_r7[0x30] & 0x8000U) == 0) {
              return 0;
            }
            iVar9 = *(int *)(unaff_r8 + 0x10);
            if (*(int *)(iVar9 + 0x8c) == 0) {
              return 0;
            }
            if ((*(uint *)(*(int *)(iVar9 + 0x8c) + 0x28) & 1) == 0) {
              return 0;
            }
          }
          FUN_0c1b4970(iVar9,unaff_r7 + 0xe);
          ActResBP();
          return -1;
        }
        iVar9 = FUN_0c1c86a8();
      }
    }
    FUN_0c1b8294();
    return iVar9;
  }
  *piVar12 = *piVar12 + 1;
  iVar9 = *unaff_r4 + -1;
  *unaff_r4 = iVar9;
  piVar8 = unaff_r4;
  unaff_r4 = piVar12;
  unaff_r10 = unaff_r5;
  goto joined_r0x0c1fc0bc;
}


