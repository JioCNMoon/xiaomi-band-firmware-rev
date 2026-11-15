/* sport_stop_cb @ 0xc8a446c */

/* WARNING: Control flow encountered bad instruction data */

void sport_stop_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int unaff_r10;
  int iVar13;
  int unaff_r11;
  
LAB_0c8a41e8:
  *(int *)(unaff_r7 + 4) = param_3;
  iVar3 = func_0x0c6896b8(unaff_r11);
  piVar4 = *(int **)(unaff_r4 + 0xc);
  piVar8 = *(int **)(unaff_r4 + 0x10);
  piVar10 = *(int **)(unaff_r4 + 0x14);
  param_3 = *(int *)(unaff_r7 + 4);
  iVar13 = unaff_r11 + iVar3;
code_r0x0c8a41fe:
  piVar11 = (int *)(iVar3 + unaff_r10);
  if (piVar11 != (int *)0x0) {
    *(int *)(iVar3 + unaff_r10) = param_3;
  }
  piVar12 = piVar11 + 1;
  piVar2 = piVar8;
  piVar6 = piVar11;
  if (piVar4 != piVar8) {
    do {
      piVar7 = piVar2;
      piVar2 = piVar7 + -1;
      piVar6[-1] = *piVar2;
      piVar6 = piVar6 + -1;
    } while (piVar4 != piVar2);
    piVar11 = (int *)((int)piVar11 + ~((int)piVar8 - (int)piVar7 & 0xfffffffcU ^ 3));
  }
  *(int **)(unaff_r4 + 0xc) = piVar11;
  *(int **)(unaff_r4 + 0x10) = piVar12;
  *(int *)(unaff_r4 + 0x14) = iVar13;
  do {
    if (piVar4 != (int *)0x0) {
      func_0x0c6888b8(piVar4,(int)piVar10 - (int)piVar4);
    }
code_r0x0c8a42a2:
    while (unaff_r6 = unaff_r6 + 1, *(short *)(unaff_r5 + 0x1e) == 4) {
      if (*(uint *)(unaff_r5 + 0x10) <= unaff_r6) {
        return;
      }
      if (-1 < (int)((uint)*(ushort *)(*(int *)(unaff_r5 + 0x18) + unaff_r6 * 0x10 + 0xe) << 0x1a))
      goto code_r0x0c8a42c4;
      param_3 = *(int *)(*(int *)(unaff_r5 + 0x18) + unaff_r6 * 0x10);
      piVar8 = *(int **)(unaff_r4 + 0x10);
      piVar10 = *(int **)(unaff_r4 + 0x14);
      if ((*(int *)(unaff_r7 + 0xc) == 2) && (param_3 <= *(int *)(*(int *)(unaff_r7 + 8) + 0x27c)))
      {
        if (piVar8 < piVar10) {
          if (piVar8 != (int *)0x0) {
            *piVar8 = 0x7fffffff;
          }
          *(int **)(unaff_r4 + 0x10) = piVar8 + 1;
        }
        else {
          piVar4 = *(int **)(unaff_r4 + 0xc);
          iVar3 = (int)piVar8 - (int)piVar4;
          uVar9 = (iVar3 >> 2) + 1;
          if (0x3fffffff < uVar9) goto code_r0x0c8a4494;
          uVar1 = (int)piVar10 - (int)piVar4 >> 2;
          if (uRam0c8a43b4 < (uint)((int)piVar10 - (int)piVar4)) {
            iVar13 = -4;
code_r0x0c8a432e:
            iVar5 = func_0x0c6896b8(iVar13);
            piVar4 = *(int **)(unaff_r4 + 0xc);
            piVar8 = *(int **)(unaff_r4 + 0x10);
            piVar10 = *(int **)(unaff_r4 + 0x14);
            iVar13 = iVar5 + iVar13;
          }
          else {
            if (uVar1 * 2 < uVar9) {
              iVar13 = iVar3 + 4;
              goto code_r0x0c8a432e;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              iVar13 = uVar1 << 3;
              goto code_r0x0c8a432e;
            }
            iVar5 = 0;
            iVar13 = 0;
          }
          piVar11 = (int *)(iVar5 + iVar3);
          if (piVar11 != (int *)0x0) {
            *(undefined4 *)(iVar5 + iVar3) = 0x7fffffff;
          }
          piVar12 = piVar11 + 1;
          piVar6 = piVar11;
          piVar2 = piVar8;
          if (piVar8 != piVar4) {
            do {
              piVar7 = piVar2;
              piVar2 = piVar7 + -1;
              piVar6[-1] = *piVar2;
              piVar6 = piVar6 + -1;
            } while (piVar4 != piVar2);
            piVar11 = (int *)((int)piVar11 + ~((int)piVar8 - (int)piVar7 & 0xfffffffcU ^ 3));
          }
          *(int **)(unaff_r4 + 0xc) = piVar11;
          *(int **)(unaff_r4 + 0x10) = piVar12;
          *(int *)(unaff_r4 + 0x14) = iVar13;
          if (piVar4 != (int *)0x0) {
            func_0x0c6888b8(piVar4,(int)piVar10 - (int)piVar4);
          }
        }
      }
      else {
        if (piVar10 <= piVar8) {
          piVar4 = *(int **)(unaff_r4 + 0xc);
          unaff_r10 = (int)piVar8 - (int)piVar4;
          uVar9 = (unaff_r10 >> 2) + 1;
          if (0x3fffffff < uVar9) goto code_r0x0c8a4494;
          uVar1 = (int)piVar10 - (int)piVar4 >> 2;
          if (uRam0c8a43b4 < (uint)((int)piVar10 - (int)piVar4)) {
            unaff_r11 = -4;
            goto LAB_0c8a41e8;
          }
          if (uVar1 * 2 < uVar9) {
            unaff_r11 = unaff_r10 + 4;
            goto LAB_0c8a41e8;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            unaff_r11 = uVar1 << 3;
            goto LAB_0c8a41e8;
          }
          iVar3 = 0;
          iVar13 = 0;
          goto code_r0x0c8a41fe;
        }
        if (piVar8 != (int *)0x0) {
          *piVar8 = param_3;
        }
        *(int **)(unaff_r4 + 0x10) = piVar8 + 1;
      }
    }
    func_0x0c1241d4(uRam0c8a43ac,0x5c0,0);
    func_0x0c1241d4(uRam0c8a43ac,0x437,0);
code_r0x0c8a42c4:
    func_0x0c908a08(1,uRam0c8a43a8,uRam0c8a43b0,unaff_r6);
    piVar8 = *(int **)(unaff_r4 + 0x10);
    piVar10 = *(int **)(unaff_r4 + 0x14);
    if (piVar8 < piVar10) {
      if (piVar8 != (int *)0x0) {
        *piVar8 = 0x7fffffff;
      }
      *(int **)(unaff_r4 + 0x10) = piVar8 + 1;
      goto code_r0x0c8a42a2;
    }
    piVar4 = *(int **)(unaff_r4 + 0xc);
    iVar3 = (int)piVar8 - (int)piVar4;
    uVar9 = (iVar3 >> 2) + 1;
    if (0x3fffffff < uVar9) {
code_r0x0c8a4494:
      func_0x0c12bd0c();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)piVar10 - (int)piVar4 >> 2;
    if (uRam0c8a4498 < (uint)((int)piVar10 - (int)piVar4)) {
      iVar13 = -4;
code_r0x0c8a4446:
      iVar5 = func_0x0c6896b8(iVar13);
      piVar4 = *(int **)(unaff_r4 + 0xc);
      piVar8 = *(int **)(unaff_r4 + 0x10);
      piVar10 = *(int **)(unaff_r4 + 0x14);
      iVar13 = iVar13 + iVar5;
    }
    else {
      if (uVar1 * 2 < uVar9) {
        iVar13 = iVar3 + 4;
        goto code_r0x0c8a4446;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar13 = uVar1 << 3;
        goto code_r0x0c8a4446;
      }
      iVar5 = 0;
      iVar13 = 0;
    }
    piVar11 = (int *)(iVar5 + iVar3);
    if (piVar11 != (int *)0x0) {
      *(undefined4 *)(iVar5 + iVar3) = 0x7fffffff;
    }
    piVar12 = piVar11 + 1;
    piVar2 = piVar8;
    piVar6 = piVar11;
    if (piVar4 != piVar8) {
      do {
        piVar7 = piVar2;
        piVar2 = piVar7 + -1;
        piVar6[-1] = *piVar2;
        piVar6 = piVar6 + -1;
      } while (piVar4 != piVar2);
      piVar11 = (int *)((int)piVar11 + ~((int)piVar8 - (int)piVar7 & 0xfffffffcU ^ 3));
    }
    *(int **)(unaff_r4 + 0xc) = piVar11;
    *(int **)(unaff_r4 + 0x10) = piVar12;
    *(int *)(unaff_r4 + 0x14) = iVar13;
  } while( true );
}

