//  @ 0xc2b3760  (thumb)

void FUN_0c2b3760(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  longlong lVar12;
  longlong lVar13;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
code_r0x0c2b3760:
  iStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
  iStack00000004 = param_4;
  uStack00000008 = param_3;
  do {
    func_0x0c06b0e8(6,0x2c6d48fb,0x2c6d482e,0x2c6d4bee);
    unaff_r8 = unaff_r8 + -0x14;
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + -1;
    unaff_r4 = unaff_r4 + -0x14;
    while( true ) {
      iVar6 = *(int *)(unaff_r7 + 0x3c) - *(int *)(unaff_r7 + 0xc);
      if ((iVar6 <= *(int *)(unaff_r7 + 0x30)) && (*(int *)(unaff_r7 + 0x30) != -1)) break;
      while( true ) {
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r11 + 4);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 0x1c;
        while (*(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x3c) + 1,
              (uint)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + *(int *)(unaff_r7 + 0x1c)) <=
              *(uint *)(unaff_r7 + 0x2c)) {
          do {
            piVar9 = unaff_r10;
            unaff_r10 = piVar9 + 5;
            *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 1;
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 0xc;
            if (*(int *)(unaff_r7 + 0x3c) == 7) {
              if (*(int *)(unaff_r7 + 0x18) != 0) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x24) / *(int *)(unaff_r7 + 0x18);
              }
              piVar9 = (int *)0x200cf4c8;
              iVar6 = 0;
              uRam200cf560 = *(undefined4 *)(unaff_r7 + 0x28);
              do {
                iVar3 = iRam200cf4d8;
                if (piVar9[3] != 0) {
                  for (; iVar3 < piVar9[3]; iVar3 = iVar3 + 1) {
                    uStack00000008 = *(undefined4 *)(*piVar9 + iVar3 * 0xc);
                    iStack00000000 = iVar6;
                    iStack00000004 = iVar3;
                    func_0x0c06b0e8(6,0x2c6d4986,0x2c6d4972,0x2c6d4c58);
                  }
                }
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 5;
              } while (iVar6 != 7);
              iVar6 = 7;
              do {
                if ((**(int **)(unaff_r7 + 0x34) != 0) &&
                   (*(int *)(*(int *)(unaff_r7 + 0x34) + 0xc) != 0)) {
                  for (iVar3 = 0; iVar8 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0x10), iVar3 < iVar8;
                      iVar3 = iVar3 + 1) {
                    *(undefined1 *)(iVar3 * 0xc + **(int **)(unaff_r7 + 0x34) + 8) = 4;
                  }
                  for (; iVar8 < *(int *)(*(int *)(unaff_r7 + 0x34) + 0xc); iVar8 = iVar8 + 1) {
                    *(undefined1 *)(iVar8 * 0xc + **(int **)(unaff_r7 + 0x34) + 8) = 0;
                  }
                }
                iVar6 = iVar6 + -1;
                *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + 0x14;
              } while (iVar6 != 0);
              return;
            }
            iVar6 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
          } while (iVar6 == 0);
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
          iVar3 = piVar9[8];
          *(int *)(unaff_r7 + 0x1c) = iVar3;
          if (iVar3 != 0) {
            iVar6 = iVar6 + iVar3;
          }
          piVar9[8] = iVar6;
          iVar6 = func_0x0c1d998c(*unaff_r10,iVar6 * 0xc);
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
          *unaff_r10 = iVar6;
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
        }
        iVar8 = 0;
        unaff_r11 = *(int *)(*(int *)(unaff_r7 + 0x20) + 8) + *(int *)(unaff_r7 + 0x10);
        iVar6 = FUN_0c2abccc(*(undefined4 *)(unaff_r11 + 0xc),0,(int)*(char *)(unaff_r11 + 0x13));
        iVar6 = *(int *)(unaff_r9 + 0x8c) + -0x5460 + iVar6;
        uStack00000008 = *(undefined4 *)(unaff_r11 + 8);
        iStack00000004 = *(int *)(unaff_r7 + 0x2c);
        iStack00000000 = *(undefined4 *)(unaff_r7 + 0x3c);
        func_0x0c06b0e8(6,0x2c6d4895,0x2c6d482e,0x2c6d4c18);
        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x2c) * 0xc;
        iVar3 = *(int *)(unaff_r7 + 0x38);
        *(undefined4 *)(*unaff_r10 + iVar3) = 0;
        *(undefined4 *)(*unaff_r10 + iVar3 + 4) = 0;
        iVar3 = func_0x0c0e0d5c(unaff_r11);
        if (iVar3 != 0) break;
        iVar3 = *(int *)(unaff_r11 + 8);
        if ((*(char *)(unaff_r9 + 0x9d) == '\0') || (*(int *)(unaff_r7 + 0x3c) == 6)) {
LAB_0c2b39de:
          lVar12 = (ulonglong)
                   (uint)((*(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 8)) - iVar6) *
                   0xb4;
          uVar4 = func_0x0c486984((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),
                                  *(undefined4 *)(unaff_r9 + 0x94),0);
          iVar3 = *(int *)(unaff_r7 + 0x38);
          *(undefined4 *)(*unaff_r10 + iVar3) = uVar4;
          iVar8 = *unaff_r10;
          lVar12 = (ulonglong)
                   (uint)((*(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 0xc)) - iVar6) *
                   0xb4;
          uVar4 = func_0x0c486984((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),
                                  *(undefined4 *)(unaff_r9 + 0x94),0);
          *(undefined4 *)(iVar8 + iVar3 + 4) = uVar4;
          uStack00000008 = *(undefined4 *)(*unaff_r10 + *(int *)(unaff_r7 + 0x38));
          iStack00000004 = *(int *)(unaff_r7 + 0x2c);
          iStack00000000 = *(undefined4 *)(unaff_r7 + 0x3c);
        }
        else {
          *(int *)(unaff_r7 + 0x14) = (int)*(char *)(unaff_r11 + 0x13);
          lVar12 = FUN_0c2abccc(*(undefined4 *)(unaff_r11 + 0xc),0);
          if ((int)(uint)((uint)(lVar12 + 0xfd20) < (uint)(*(int *)(unaff_r7 + 0x14) * 900 + iVar3))
              <= (int)((ulonglong)(lVar12 + 0xfd20) >> 0x20)) goto LAB_0c2b39de;
          iVar6 = unaff_r10[8];
          unaff_r10[8] = iVar6 + 1;
          iVar6 = func_0x0c1d998c(unaff_r10[5],(iVar6 + 1) * 0xc);
          unaff_r10[5] = iVar6;
          uVar11 = *(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 8);
          lVar13 = FUN_0c2abccc(*(undefined4 *)(unaff_r11 + 0xc),0);
          iVar6 = unaff_r10[8];
          iVar3 = unaff_r10[5];
          uVar5 = (uint)(lVar13 + 0xfd20);
          lVar12 = (ulonglong)(uVar11 - uVar5) * 0xb4;
          uVar4 = func_0x0c486984((int)lVar12,
                                  (-(int)((ulonglong)(lVar13 + 0xfd20) >> 0x20) -
                                  (uint)(uVar11 < uVar5)) * 0xb4 + (int)((ulonglong)lVar12 >> 0x20),
                                  *(undefined4 *)(unaff_r9 + 0x94),0);
          *(undefined4 *)(iVar6 * 0xc + iVar3 + -0xc) = uVar4;
          iVar6 = *(int *)(unaff_r11 + 0xc);
          *(int *)(unaff_r7 + 0x14) = (int)*(char *)(unaff_r11 + 0x13);
          lVar13 = FUN_0c2abccc(iVar6,0);
          *(int *)(unaff_r7 + 0x38) = unaff_r10[8] * 0xc + unaff_r10[5] + -0xc;
          uVar5 = (uint)(lVar13 + 0xfd20);
          uVar11 = *(int *)(unaff_r7 + 0x14) * 900 + iVar6;
          lVar12 = (ulonglong)(uVar11 - uVar5) * 0xb4;
          uVar4 = func_0x0c486984((int)lVar12,
                                  (-(int)((ulonglong)(lVar13 + 0xfd20) >> 0x20) -
                                  (uint)(uVar11 < uVar5)) * 0xb4 + (int)((ulonglong)lVar12 >> 0x20),
                                  *(undefined4 *)(unaff_r9 + 0x94),0);
          *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + 4) = uVar4;
          iStack00000004 = unaff_r10[8] + -1;
          uStack00000008 = *(undefined4 *)(unaff_r10[5] + unaff_r10[8] * 0xc + -0xc);
          iStack00000000 = *(undefined4 *)(unaff_r7 + 0x30);
        }
        func_0x0c06b0e8(6,0x2c6d4936,0x2c6d482e,0x2c6d4c18);
      }
      iVar6 = FUN_0c2abccc(*(undefined4 *)(unaff_r11 + 0xc),0);
      iVar3 = *(int *)(unaff_r11 + 0xc);
      *(int *)(unaff_r7 + 0x30) = (int)*(char *)(unaff_r11 + 0x13);
      lVar12 = FUN_0c2abccc(iVar3,0);
      if (((int)((ulonglong)(lVar12 + 0xfd20) >> 0x20) <
           (int)(uint)((uint)(lVar12 + 0xfd20) < (uint)(*(int *)(unaff_r7 + 0x30) * 900 + iVar3)))
         && (*(int *)(unaff_r7 + 0x3c) != 6)) {
        iVar3 = unaff_r10[8];
        unaff_r10[8] = iVar3 + 1;
        iVar3 = func_0x0c1d998c(unaff_r10[5],(iVar3 + 1) * 0xc);
        iVar8 = 1;
        unaff_r10[5] = iVar3;
      }
      uVar5 = *(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 8);
      if (uVar5 < iVar6 - 0x5460U) {
        iVar6 = ((iVar6 - 0x5460U) - uVar5) / 0x15180 + 1;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(unaff_r7 + 0xc) = iVar6;
      iVar8 = iVar8 + *(int *)(unaff_r7 + 0x3c);
      unaff_r8 = unaff_r9 + iVar8 * 0x14;
      *(int *)(unaff_r7 + 0x14) = iVar8;
      unaff_r4 = iVar8 * 0x14 + 0xc + unaff_r9;
      *(int *)(unaff_r7 + 0x30) = iVar8;
    }
    if (*(int *)(unaff_r7 + 0x14) == *(int *)(unaff_r7 + 0x30)) break;
    if (*(int *)(unaff_r7 + 0x30) == iVar6) {
      *(int *)(unaff_r7 + 0x58) = *(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 8);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      piVar9 = (int *)func_0x0c06e718(unaff_r7 + 0x58);
      iVar6 = (piVar9[2] * 0xe10 + piVar9[1] * 0x3c + *piVar9 + 0x5460) % 0x15180;
    }
    else {
      iVar6 = *(int *)(unaff_r9 + 0x8c);
    }
    uVar1 = (undefined4)((longlong)iVar6 * 0xb4);
    uVar10 = (undefined4)((ulonglong)((longlong)iVar6 * 0xb4) >> 0x20);
    lVar12 = (longlong)*(int *)(unaff_r9 + 0x90) * 0xb4;
    uVar7 = (undefined4)((ulonglong)lVar12 >> 0x20);
    uVar4 = (undefined4)lVar12;
    if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x3c)) {
      uVar1 = func_0x0c486984(uVar1,uVar10,*(undefined4 *)(unaff_r9 + 0x94),0);
      iVar6 = *(int *)(unaff_r7 + 0x38);
      *(undefined4 *)(*(int *)(unaff_r4 + -0xc) + iVar6) = uVar1;
      iVar3 = *(int *)(unaff_r4 + -0xc);
      uVar4 = func_0x0c486984(uVar4,uVar7,*(undefined4 *)(unaff_r9 + 0x94),0);
      *(undefined4 *)(iVar3 + iVar6 + 4) = uVar4;
      uStack00000008 = *(undefined4 *)(*(int *)(unaff_r4 + -0xc) + *(int *)(unaff_r7 + 0x38));
      iStack00000004 = *(int *)(unaff_r7 + 0x2c);
    }
    else {
      iVar6 = *(int *)(unaff_r8 + 0xc) + 1;
      *(int *)(unaff_r8 + 0xc) = iVar6;
      iVar6 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + -0xc),iVar6 * 0xc);
      *(int *)(unaff_r4 + -0xc) = iVar6;
      uVar2 = *(undefined4 *)(unaff_r9 + 0x94);
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r8 + 0xc) * 0xc + iVar6;
      uVar1 = func_0x0c486984(uVar1,uVar10,uVar2,0);
      *(undefined4 *)(*(int *)(unaff_r7 + 8) + -0xc) = uVar1;
      iVar6 = *(int *)(unaff_r8 + 0xc);
      iVar3 = *(int *)(unaff_r4 + -0xc);
      uVar4 = func_0x0c486984(uVar4,uVar7,*(undefined4 *)(unaff_r9 + 0x94),0);
      *(undefined4 *)(iVar6 * 0xc + iVar3 + -8) = uVar4;
      iStack00000004 = *(int *)(unaff_r8 + 0xc) + -1;
      uStack00000008 =
           *(undefined4 *)(*(int *)(unaff_r4 + -0xc) + *(int *)(unaff_r8 + 0xc) * 0xc + -0xc);
    }
    iStack00000000 = *(undefined4 *)(unaff_r7 + 0x30);
  } while( true );
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r9 + 0x8c);
  *(int *)(unaff_r7 + 0x58) = *(char *)(unaff_r11 + 0x13) * 900 + *(int *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  piVar9 = (int *)func_0x0c06e718(unaff_r7 + 0x58);
  iVar8 = piVar9[1];
  iVar6 = piVar9[2];
  iVar3 = *piVar9;
  uVar4 = *(undefined4 *)(unaff_r9 + 0x94);
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r8 + 0xc) * 0xc + *(int *)(unaff_r4 + -0xc);
  lVar12 = (longlong)*(int *)(unaff_r7 + 8) * 0xb4;
  uVar4 = func_0x0c486984((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),uVar4,0);
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + -0xc) = uVar4;
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r8 + 0xc) * 0xc + *(int *)(unaff_r4 + -0xc) + -0xc;
  lVar12 = (longlong)((iVar6 * 0xe10 + iVar8 * 0x3c + iVar3 + 0x5460) % 0x15180) * 0xb4;
  uVar4 = func_0x0c486984((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),
                          *(undefined4 *)(unaff_r9 + 0x94),0);
  *(undefined4 *)(*(int *)(unaff_r7 + 8) + 4) = uVar4;
  param_4 = *(int *)(unaff_r8 + 0xc) + -1;
  param_3 = *(undefined4 *)(*(int *)(unaff_r4 + -0xc) + *(int *)(unaff_r8 + 0xc) * 0xc + -0xc);
  goto code_r0x0c2b3760;
}


