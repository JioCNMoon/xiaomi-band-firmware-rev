/* sport_control_img_show @ 0xc8a4458 */

/* WARNING: Control flow encountered bad instruction data */

void sport_control_img_show(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_r10;
  int iVar10;
  int iVar11;
  int *piVar12;
  int unaff_r11;
  int *piVar13;
  
LAB_0c8a43f0:
  piVar8 = (int *)(param_4 + unaff_r11);
  if (piVar8 != (int *)0x0) {
    *(undefined4 *)(param_4 + unaff_r11) = 0x7fffffff;
  }
  piVar13 = piVar8 + 1;
  piVar6 = param_3;
  piVar7 = piVar8;
  if (param_1 != param_3) {
    do {
      piVar3 = piVar6;
      piVar6 = piVar3 + -1;
      piVar7[-1] = *piVar6;
      piVar7 = piVar7 + -1;
    } while (param_1 != piVar6);
    piVar8 = (int *)((int)piVar8 + ~((int)param_3 - (int)piVar3 & 0xfffffffcU ^ 3));
  }
  *(int **)(unaff_r4 + 0xc) = piVar8;
  *(int **)(unaff_r4 + 0x10) = piVar13;
  *(int *)(unaff_r4 + 0x14) = unaff_r10;
joined_r0x0c8a4432:
  if (param_1 != (int *)0x0) {
    func_0x0c6888b8(param_1,(int)unaff_r8 - (int)param_1);
  }
code_r0x0c8a42a2:
  do {
    while (unaff_r6 = unaff_r6 + 1, *(short *)(unaff_r5 + 0x1e) != 4) {
      func_0x0c1241d4(uRam0c8a43ac,0x5c0,0);
      func_0x0c1241d4(uRam0c8a43ac,0x437,0);
code_r0x0c8a42c4:
      func_0x0c908a08(1,uRam0c8a43a8,uRam0c8a43b0,unaff_r6);
      param_3 = *(int **)(unaff_r4 + 0x10);
      unaff_r8 = *(int **)(unaff_r4 + 0x14);
      if (unaff_r8 <= param_3) {
        param_1 = *(int **)(unaff_r4 + 0xc);
        unaff_r11 = (int)param_3 - (int)param_1;
        uVar5 = (unaff_r11 >> 2) + 1;
        if (0x3fffffff < uVar5) goto code_r0x0c8a4494;
        uVar1 = (int)unaff_r8 - (int)param_1 >> 2;
        if (uRam0c8a4498 < (uint)((int)unaff_r8 - (int)param_1)) {
          iVar10 = -4;
        }
        else if (uVar1 * 2 < uVar5) {
          iVar10 = unaff_r11 + 4;
        }
        else {
          if ((uVar1 & 0x7fffffff) == 0) {
            param_4 = 0;
            unaff_r10 = 0;
            goto LAB_0c8a43f0;
          }
          iVar10 = uVar1 << 3;
        }
        param_4 = func_0x0c6896b8(iVar10);
        param_1 = *(int **)(unaff_r4 + 0xc);
        param_3 = *(int **)(unaff_r4 + 0x10);
        unaff_r8 = *(int **)(unaff_r4 + 0x14);
        unaff_r10 = iVar10 + param_4;
        goto LAB_0c8a43f0;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = 0x7fffffff;
      }
      *(int **)(unaff_r4 + 0x10) = param_3 + 1;
    }
    if (*(uint *)(unaff_r5 + 0x10) <= unaff_r6) {
      return;
    }
    if (-1 < (int)((uint)*(ushort *)(*(int *)(unaff_r5 + 0x18) + unaff_r6 * 0x10 + 0xe) << 0x1a))
    goto code_r0x0c8a42c4;
    iVar10 = *(int *)(*(int *)(unaff_r5 + 0x18) + unaff_r6 * 0x10);
    piVar8 = *(int **)(unaff_r4 + 0x10);
    unaff_r8 = *(int **)(unaff_r4 + 0x14);
    if ((*(int *)(unaff_r7 + 0xc) == 2) && (iVar10 <= *(int *)(*(int *)(unaff_r7 + 8) + 0x27c))) {
      if (piVar8 < unaff_r8) {
        if (piVar8 != (int *)0x0) {
          *piVar8 = 0x7fffffff;
        }
        *(int **)(unaff_r4 + 0x10) = piVar8 + 1;
      }
      else {
        piVar6 = *(int **)(unaff_r4 + 0xc);
        iVar10 = (int)piVar8 - (int)piVar6;
        uVar5 = (iVar10 >> 2) + 1;
        if (0x3fffffff < uVar5) goto code_r0x0c8a4494;
        uVar1 = (int)unaff_r8 - (int)piVar6 >> 2;
        if (uRam0c8a43b4 < (uint)((int)unaff_r8 - (int)piVar6)) {
          iVar9 = -4;
code_r0x0c8a432e:
          iVar11 = func_0x0c6896b8(iVar9);
          piVar6 = *(int **)(unaff_r4 + 0xc);
          piVar8 = *(int **)(unaff_r4 + 0x10);
          unaff_r8 = *(int **)(unaff_r4 + 0x14);
          iVar9 = iVar11 + iVar9;
        }
        else {
          if (uVar1 * 2 < uVar5) {
            iVar9 = iVar10 + 4;
            goto code_r0x0c8a432e;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iVar9 = uVar1 << 3;
            goto code_r0x0c8a432e;
          }
          iVar11 = 0;
          iVar9 = 0;
        }
        piVar7 = (int *)(iVar11 + iVar10);
        if (piVar7 != (int *)0x0) {
          *(undefined4 *)(iVar11 + iVar10) = 0x7fffffff;
        }
        piVar12 = piVar7 + 1;
        piVar3 = piVar7;
        piVar13 = piVar8;
        if (piVar8 != piVar6) {
          do {
            piVar4 = piVar13;
            piVar13 = piVar4 + -1;
            piVar3[-1] = *piVar13;
            piVar3 = piVar3 + -1;
          } while (piVar6 != piVar13);
          piVar7 = (int *)((int)piVar7 + ~((int)piVar8 - (int)piVar4 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r4 + 0xc) = piVar7;
        *(int **)(unaff_r4 + 0x10) = piVar12;
        *(int *)(unaff_r4 + 0x14) = iVar9;
        if (piVar6 != (int *)0x0) {
          func_0x0c6888b8(piVar6,(int)unaff_r8 - (int)piVar6);
        }
      }
      goto code_r0x0c8a42a2;
    }
    if (unaff_r8 <= piVar8) break;
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar10;
    }
    *(int **)(unaff_r4 + 0x10) = piVar8 + 1;
  } while( true );
  param_1 = *(int **)(unaff_r4 + 0xc);
  iVar9 = (int)piVar8 - (int)param_1;
  uVar5 = (iVar9 >> 2) + 1;
  if (0x3fffffff < uVar5) {
code_r0x0c8a4494:
    func_0x0c12bd0c();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)unaff_r8 - (int)param_1 >> 2;
  if (uRam0c8a43b4 < (uint)((int)unaff_r8 - (int)param_1)) {
    iVar11 = -4;
  }
  else if (uVar1 * 2 < uVar5) {
    iVar11 = iVar9 + 4;
  }
  else {
    if ((uVar1 & 0x7fffffff) == 0) {
      iVar2 = 0;
      iVar11 = 0;
      goto code_r0x0c8a41fe;
    }
    iVar11 = uVar1 << 3;
  }
  *(int *)(unaff_r7 + 4) = iVar10;
  iVar2 = func_0x0c6896b8(iVar11);
  param_1 = *(int **)(unaff_r4 + 0xc);
  piVar8 = *(int **)(unaff_r4 + 0x10);
  unaff_r8 = *(int **)(unaff_r4 + 0x14);
  iVar10 = *(int *)(unaff_r7 + 4);
  iVar11 = iVar11 + iVar2;
code_r0x0c8a41fe:
  piVar6 = (int *)(iVar2 + iVar9);
  if (piVar6 != (int *)0x0) {
    *(int *)(iVar2 + iVar9) = iVar10;
  }
  piVar3 = piVar6 + 1;
  piVar7 = piVar8;
  piVar13 = piVar6;
  if (param_1 != piVar8) {
    do {
      piVar12 = piVar7;
      piVar7 = piVar12 + -1;
      piVar13[-1] = *piVar7;
      piVar13 = piVar13 + -1;
    } while (param_1 != piVar7);
    piVar6 = (int *)((int)piVar6 + ~((int)piVar8 - (int)piVar12 & 0xfffffffcU ^ 3));
  }
  *(int **)(unaff_r4 + 0xc) = piVar6;
  *(int **)(unaff_r4 + 0x10) = piVar3;
  *(int *)(unaff_r4 + 0x14) = iVar11;
  goto joined_r0x0c8a4432;
}

