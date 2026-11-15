/* wakelock0 @ 0xc1e6d60 */

undefined8 wakelock0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  int *unaff_r10;
  uint uVar8;
  bool bVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  
  do {
    uVar10 = func_0x0c1bf0fc(*(undefined4 *)(unaff_r7 + 0x24),param_2,param_3,0xffffffff);
    uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
code_r0x0c1e6d6e:
    param_2 = (uint)((ulonglong)uVar10 >> 0x20);
    piVar5 = (int *)uVar10;
    if ((0xfffffff4 < unaff_r9) && (iVar7 = *unaff_r10, *unaff_r10 = iVar7 + -1, iVar7 + -1 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                      unaff_r10,unaff_r9);
      param_2 = extraout_r1_00;
    }
    *(undefined8 *)(unaff_r7 + 0x28) = unaff_d8;
    if (uVar8 == 6) {
code_r0x0c1e7190:
      piVar3 = *(int **)(unaff_r7 + 0x18);
      piVar5 = *(int **)(unaff_r7 + 0x10);
      uVar8 = *(uint *)(unaff_r7 + 0x14);
code_r0x0c1e7196:
      if ((0xfffffff4 < uVar8) && (iVar7 = *piVar5, *piVar5 = iVar7 + -1, iVar7 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar5,uVar8);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x2c)) &&
         (iVar7 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar7, iVar7 < 1))
      {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
         (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar3,*(undefined4 *)(unaff_r7 + 0x20));
      }
      piVar5 = (int *)0x0;
      uVar8 = 6;
code_r0x0c1e6c44:
      return CONCAT44(uVar8,piVar5);
    }
    if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
      piVar3 = *(int **)(unaff_r7 + 0x10);
      iVar7 = *piVar3;
      *piVar3 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar3,*(undefined4 *)(unaff_r7 + 0x14));
        param_2 = extraout_r1_01;
      }
    }
    bVar9 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 + -1;
    unaff_r6 = unaff_r6 - (uint)bVar9;
    *(int **)(unaff_r7 + 0x30) = piVar5;
    *(uint *)(unaff_r7 + 0x34) = uVar8;
    if (unaff_r6 == -1 && unaff_r4 == -1) {
code_r0x0c1e6db8:
      piVar3 = *(int **)(unaff_r7 + 0x18);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
         (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar3,*(undefined4 *)(unaff_r7 + 0x20));
      }
      goto code_r0x0c1e6c44;
    }
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      uVar10 = func_0x0c1d6e1c(*(undefined4 *)(unaff_r7 + 0x24),param_2,
                               *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20));
      param_2 = (uint)((ulonglong)uVar10 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
      if (param_2 != 6) {
        *(int **)(unaff_r7 + 0x10) = piVar5;
        *(uint *)(unaff_r7 + 0x14) = uVar8;
        goto code_r0x0c1e6d1a;
      }
      piVar3 = *(int **)(unaff_r7 + 0x18);
      goto code_r0x0c1e7196;
    }
    *(int **)(unaff_r7 + 0x10) = piVar5;
    *(uint *)(unaff_r7 + 0x14) = uVar8;
    while( true ) {
      uVar10 = func_0x0c1d564c(*(undefined4 *)(unaff_r7 + 0x24),param_2,
                               *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20));
      param_2 = (uint)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) goto code_r0x0c1e7190;
      if ((int)uVar10 != 0) break;
      bVar9 = unaff_r4 == 0;
      unaff_r4 = unaff_r4 + -1;
      unaff_r6 = unaff_r6 - (uint)bVar9;
      if (unaff_r6 == -1 && unaff_r4 == -1) goto code_r0x0c1e6db8;
    }
code_r0x0c1e6d1a:
    iVar7 = unaff_r6;
    iVar6 = unaff_r4;
    if (unaff_r4 >> 0x1f == unaff_r6) goto code_r0x0c1e6d28;
    uVar10 = func_0x0c67dea4(unaff_r4,unaff_r6);
    uVar1 = uRam0c1e6ed4;
    uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
    piVar3 = (int *)uVar10;
    uVar4 = uVar2 & 0x7fffffff;
    if (uVar4 < uRam0c1e6ed4 || uRam0c1e6ed4 - uVar4 < (uint)(piVar3 == (int *)0x0)) {
      iVar7 = iRam0c1e6ed8 + uVar2;
      *(int *)(unaff_r7 + 8) = iVar7;
      if (iVar7 == 6) goto code_r0x0c1e7190;
      *(int **)(unaff_r7 + 0x40) = piVar5;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      *(int **)(unaff_r7 + 0x50) = piVar3;
      *(int *)(unaff_r7 + 0x54) = iVar7;
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
      unaff_r10 = *(int **)(unaff_r7 + 0x28);
      unaff_r9 = *(uint *)(unaff_r7 + 0x2c);
      *(int **)(unaff_r7 + 0x48) = unaff_r10;
      *(uint *)(unaff_r7 + 0x4c) = unaff_r9;
      uVar10 = func_0x0c1bf0fc(*(undefined4 *)(unaff_r7 + 0x24),uVar1,
                               *(undefined4 *)(unaff_r7 + 0xc),0xffffffff);
      uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
         (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar3,*(undefined4 *)(unaff_r7 + 8));
        uVar10 = CONCAT44(extraout_r1,(int)uVar10);
      }
      goto code_r0x0c1e6d6e;
    }
    param_2 = uRam0c1e6ed4;
    iVar7 = -0xc;
    iVar6 = 0;
code_r0x0c1e6d28:
    *(int **)(unaff_r7 + 0x40) = piVar5;
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    *(int *)(unaff_r7 + 0x50) = iVar6;
    *(int *)(unaff_r7 + 0x54) = iVar7;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r10 = *(int **)(unaff_r7 + 0x28);
    unaff_r9 = *(uint *)(unaff_r7 + 0x2c);
    *(int **)(unaff_r7 + 0x48) = unaff_r10;
    *(uint *)(unaff_r7 + 0x4c) = unaff_r9;
    param_3 = *(undefined4 *)(unaff_r7 + 0xc);
  } while( true );
}

