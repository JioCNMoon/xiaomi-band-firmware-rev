// FUN_0c5797cc @ 0xc5797cc  (thumb)

void FUN_0c5797cc(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  uint uVar11;
  int unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  
code_r0x0c5797cc:
  uVar4 = FUN_0c67e758(param_1 << 2,param_2,param_3,param_4);
  *(undefined4 *)(unaff_r5 + 4) = uVar4;
LAB_0c5797ea:
  FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
LAB_0c579622:
  unaff_r10 = unaff_r10 + 1;
  unaff_r7[10] = unaff_r7[10] + *(int *)(unaff_r4 + 4);
  unaff_r7[9] = unaff_r7[9] + 0x4a8;
  if (*(int *)(unaff_r9 + 4) + unaff_r7[6] <= unaff_r10) {
    uVar10 = unaff_r7[7];
    uVar7 = *unaff_r7;
    uVar5 = unaff_r7[1];
    iVar3 = unaff_r9;
    piVar2 = unaff_r11;
    do {
      if (uVar5 == uVar10) {
        if (uVar7 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)unaff_r7[10] / (int)uVar7;
        }
        uVar7 = unaff_r7[0xb];
        unaff_r7[0xb] = 0x2011d42c;
        unaff_r7[10] = 0x2011d42c;
        iVar6 = 0;
        *(int *)(uVar7 + 0x98) = iVar3;
        iVar3 = 0x2011d42c;
        do {
          if ((*(int *)(iVar3 + 0xc) != 0) &&
             (iVar9 = *(int *)(unaff_r7[0xb] + 0x10), iVar9 < *(int *)(iVar3 + 0xc))) {
            do {
              FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(iVar3 + 0xc));
          }
          iVar3 = iVar3 + 0x14;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 7);
        piVar2 = (int *)unaff_r7[10];
        do {
          if ((*piVar2 != 0) && (iVar3 = piVar2[3], iVar3 != 0)) {
            iVar6 = piVar2[4];
            if (0 < iVar6) {
              *(undefined1 *)(*piVar2 + 8) = 4;
              iVar6 = piVar2[4];
              if (1 < iVar6) {
                iVar3 = 0xc;
                iVar9 = 1;
                do {
                  iVar9 = iVar9 + 1;
                  *(undefined1 *)(*piVar2 + iVar3 + 8) = 4;
                  iVar6 = piVar2[4];
                  iVar3 = iVar3 + 0xc;
                } while (iVar9 < iVar6);
              }
              iVar3 = piVar2[3];
            }
            if (iVar6 < iVar3) {
              iVar3 = iVar6 * 0xc;
              do {
                iVar6 = iVar6 + 1;
                *(undefined1 *)(*piVar2 + iVar3 + 8) = 0;
                iVar3 = iVar3 + 0xc;
              } while (iVar6 < piVar2[3]);
            }
          }
          piVar2 = piVar2 + 5;
        } while (piVar2 != (int *)0x2011d4b8);
        return;
      }
      unaff_r11 = piVar2 + 5;
      unaff_r9 = iVar3 + 0xc;
      iVar6 = *(int *)(iVar3 + 0x10);
      unaff_r7[8] = unaff_r7[7];
      unaff_r7[7] = unaff_r7[7] + 1;
      if (iVar6 != 0) {
        unaff_r10 = piVar2[8];
        iVar6 = iVar6 + unaff_r10;
        piVar2[8] = iVar6;
        iVar9 = *unaff_r11;
        uVar7 = uVar7 + 1 & 0xff;
        unaff_r7[6] = unaff_r10;
        iVar6 = func_0x0c4c8478(iVar9,iVar6 * 0xc);
        iVar3 = *(int *)(iVar3 + 0x10);
        *unaff_r11 = iVar6;
        if (unaff_r10 < iVar3 + unaff_r10) goto code_r0x0c5795e6;
      }
      uVar10 = unaff_r7[7];
      iVar3 = unaff_r9;
      piVar2 = unaff_r11;
    } while( true );
  }
  goto LAB_0c579644;
code_r0x0c5795e6:
  *unaff_r7 = uVar7;
  unaff_r7[1] = uVar5;
  unaff_r7[9] = 0;
LAB_0c579644:
  unaff_r4 = *(int *)(unaff_r9 + 8) + unaff_r7[9];
  uVar7 = *(uint *)(unaff_r4 + 0xc);
  uVar10 = *(char *)(unaff_r4 + 0x13) * 900;
  unaff_r7[0x1a] = uVar10 + uVar7;
  unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar7);
  piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
  uVar7 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
          *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
  FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = 0;
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc + 4) = 0;
  unaff_r7[5] = unaff_r10 * 0xc;
  iVar3 = FUN_0c5fa9d0(unaff_r4);
  if (iVar3 == 0) goto code_r0x0c5796ea;
  FUN_0c5785bc(unaff_r4,unaff_r7[8],unaff_r10);
  goto LAB_0c579622;
code_r0x0c5796ea:
  cVar1 = *(char *)(unaff_r4 + 0x13);
  unaff_r7[4] = 0;
  uVar5 = cVar1 * 900;
  uVar8 = *(uint *)(unaff_r4 + 0xc);
  uVar10 = uVar8 + uVar5;
  unaff_r7[3] = uVar10;
  iVar3 = *(int *)(unaff_r4 + 8);
  unaff_r7[0x1a] = uVar10;
  unaff_r7[5] = iVar3 + uVar5;
  unaff_r7[0x1b] = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
  piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
  uVar5 = unaff_r7[5];
  uVar11 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20;
  uVar8 = unaff_r7[4];
  uVar10 = (int)uVar11 >> 0x1f;
  unaff_r7[2] = uVar10;
  if ((int)((uVar8 - uVar10) - (uint)(uVar5 < uVar11)) < 0 !=
      (SBORROW4(uVar8,uVar10) != SBORROW4(uVar8 - uVar10,(uint)(uVar5 < uVar11))))
  goto code_r0x0c579750;
  iVar6 = unaff_r11[8];
  iVar3 = unaff_r11[5];
  unaff_r11[8] = iVar6 + 1;
  unaff_r7[4] = uVar5;
  unaff_r7[5] = uVar8;
  iVar3 = func_0x0c4c8478(iVar3,(iVar6 + 1) * 0xc);
  uVar7 = unaff_r7[4] - uVar11;
  iVar6 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar11);
  iVar9 = unaff_r11[8];
  uVar10 = unaff_r7[0xb];
  unaff_r11[5] = iVar3;
  uVar4 = FUN_0c67e758(uVar7 * 0x74,
                       (iVar6 + ((((iVar6 * 8 | uVar7 >> 0x1d) - iVar6) - (uint)(uVar7 * 8 < uVar7))
                                 * 4 | uVar7 * 7 >> 0x1e) + (uint)CARRY4(uVar7 * 0x1c,uVar7)) * 4 |
                       uVar7 * 0x1d >> 0x1e,*(undefined4 *)(uVar10 + 0x94),unaff_r7[5]);
  uVar7 = unaff_r7[3] - uVar11;
  iVar6 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar11);
  *(undefined4 *)(iVar3 + iVar9 * 0xc + -0xc) = uVar4;
  iVar3 = unaff_r11[8];
  iVar9 = unaff_r11[5];
  uVar4 = FUN_0c67e758(uVar7 * 0x74,
                       (iVar6 + ((((iVar6 * 8 | uVar7 >> 0x1d) - iVar6) - (uint)(uVar7 * 8 < uVar7))
                                 * 4 | uVar7 * 7 >> 0x1e) + (uint)CARRY4(uVar7 * 0x1c,uVar7)) * 4 |
                       uVar7 * 0x1d >> 0x1e,*(undefined4 *)(uVar10 + 0x94),unaff_r7[5]);
  *(undefined4 *)(iVar9 + iVar3 * 0xc + -8) = uVar4;
  goto LAB_0c5797ea;
code_r0x0c579750:
  uVar11 = uVar5 - uVar7;
  uVar10 = (uint)(uVar5 < uVar7);
  uVar4 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
  unaff_r7[5] = uVar8;
  uVar4 = FUN_0c67e758(uVar11 * 0x74,
                       ((((((uVar10 * -8 | uVar11 >> 0x1d) + uVar10) - (uint)(uVar11 * 8 < uVar11))
                          * 4 | uVar11 * 7 >> 0x1e) + (uint)CARRY4(uVar11 * 0x1c,uVar11)) - uVar10)
                       * 4 | uVar11 * 0x1d >> 0x1e,uVar4);
  uVar10 = unaff_r7[3] - uVar7;
  uVar7 = (uint)(unaff_r7[3] < uVar7);
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = uVar4;
  param_1 = uVar10 * 0x1d;
  unaff_r5 = *unaff_r11 + unaff_r10 * 0xc;
  param_3 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
  param_4 = unaff_r7[5];
  param_2 = ((((((uVar7 * -8 | uVar10 >> 0x1d) + uVar7) - (uint)(uVar10 * 8 < uVar10)) * 4 |
              uVar10 * 7 >> 0x1e) + (uint)CARRY4(uVar10 * 0x1c,uVar10)) - uVar7) * 4 |
            param_1 >> 0x1e;
  goto code_r0x0c5797cc;
}


