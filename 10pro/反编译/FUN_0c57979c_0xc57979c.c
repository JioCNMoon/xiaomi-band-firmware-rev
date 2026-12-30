// FUN_0c57979c @ 0xc57979c  (thumb)

void FUN_0c57979c(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  int iVar10;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar11;
  int unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  
code_r0x0c57979c:
  iVar10 = *unaff_r11;
  uVar3 = FUN_0c67e758(unaff_r5 * 0x74,
                       (param_2 +
                       ((((param_3 | unaff_r5 >> 0x1d) - param_2) - (uint)(unaff_r5 * 8 < unaff_r5))
                        * 4 | unaff_r5 * 7 >> 0x1e) + (uint)CARRY4(unaff_r5 * 0x1c,unaff_r5)) * 4 |
                       unaff_r5 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),unaff_r7[5]);
  *(undefined4 *)(iVar10 + unaff_r6 * 4 + 4) = uVar3;
LAB_0c5797ea:
  FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
LAB_0c579622:
  unaff_r10 = unaff_r10 + 1;
  unaff_r7[10] = unaff_r7[10] + *(int *)(unaff_r4 + 4);
  unaff_r7[9] = unaff_r7[9] + 0x4a8;
  if (*(int *)(unaff_r9 + 4) + unaff_r7[6] <= unaff_r10) {
    uVar9 = unaff_r7[7];
    uVar6 = *unaff_r7;
    uVar4 = unaff_r7[1];
    iVar10 = unaff_r9;
    piVar2 = unaff_r11;
    do {
      if (uVar4 == uVar9) {
        if (uVar6 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = (int)unaff_r7[10] / (int)uVar6;
        }
        uVar6 = unaff_r7[0xb];
        unaff_r7[0xb] = 0x2011d42c;
        unaff_r7[10] = 0x2011d42c;
        iVar5 = 0;
        *(int *)(uVar6 + 0x98) = iVar10;
        iVar10 = 0x2011d42c;
        do {
          if ((*(int *)(iVar10 + 0xc) != 0) &&
             (iVar8 = *(int *)(unaff_r7[0xb] + 0x10), iVar8 < *(int *)(iVar10 + 0xc))) {
            do {
              FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(iVar10 + 0xc));
          }
          iVar10 = iVar10 + 0x14;
          iVar5 = iVar5 + 1;
        } while (iVar5 != 7);
        piVar2 = (int *)unaff_r7[10];
        do {
          if ((*piVar2 != 0) && (iVar10 = piVar2[3], iVar10 != 0)) {
            iVar5 = piVar2[4];
            if (0 < iVar5) {
              *(undefined1 *)(*piVar2 + 8) = 4;
              iVar5 = piVar2[4];
              if (1 < iVar5) {
                iVar10 = 0xc;
                iVar8 = 1;
                do {
                  iVar8 = iVar8 + 1;
                  *(undefined1 *)(*piVar2 + iVar10 + 8) = 4;
                  iVar5 = piVar2[4];
                  iVar10 = iVar10 + 0xc;
                } while (iVar8 < iVar5);
              }
              iVar10 = piVar2[3];
            }
            if (iVar5 < iVar10) {
              iVar10 = iVar5 * 0xc;
              do {
                iVar5 = iVar5 + 1;
                *(undefined1 *)(*piVar2 + iVar10 + 8) = 0;
                iVar10 = iVar10 + 0xc;
              } while (iVar5 < piVar2[3]);
            }
          }
          piVar2 = piVar2 + 5;
        } while (piVar2 != (int *)0x2011d4b8);
        return;
      }
      unaff_r11 = piVar2 + 5;
      unaff_r9 = iVar10 + 0xc;
      iVar5 = *(int *)(iVar10 + 0x10);
      unaff_r7[8] = unaff_r7[7];
      unaff_r7[7] = unaff_r7[7] + 1;
      if (iVar5 != 0) {
        unaff_r10 = piVar2[8];
        iVar5 = iVar5 + unaff_r10;
        piVar2[8] = iVar5;
        iVar8 = *unaff_r11;
        uVar6 = uVar6 + 1 & 0xff;
        unaff_r7[6] = unaff_r10;
        iVar5 = func_0x0c4c8478(iVar8,iVar5 * 0xc);
        iVar10 = *(int *)(iVar10 + 0x10);
        *unaff_r11 = iVar5;
        if (unaff_r10 < iVar10 + unaff_r10) goto code_r0x0c5795e6;
      }
      uVar9 = unaff_r7[7];
      iVar10 = unaff_r9;
      piVar2 = unaff_r11;
    } while( true );
  }
  goto LAB_0c579644;
code_r0x0c5795e6:
  *unaff_r7 = uVar6;
  unaff_r7[1] = uVar4;
  unaff_r7[9] = 0;
LAB_0c579644:
  unaff_r4 = *(int *)(unaff_r9 + 8) + unaff_r7[9];
  uVar6 = *(uint *)(unaff_r4 + 0xc);
  uVar9 = *(char *)(unaff_r4 + 0x13) * 900;
  unaff_r7[0x1a] = uVar9 + uVar6;
  unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
  piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
  uVar6 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
          *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
  FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
  unaff_r6 = unaff_r10 * 3;
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = 0;
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc + 4) = 0;
  unaff_r7[5] = unaff_r10 * 0xc;
  iVar10 = FUN_0c5fa9d0(unaff_r4);
  if (iVar10 == 0) goto code_r0x0c5796ea;
  FUN_0c5785bc(unaff_r4,unaff_r7[8],unaff_r10);
  goto LAB_0c579622;
code_r0x0c5796ea:
  cVar1 = *(char *)(unaff_r4 + 0x13);
  unaff_r7[4] = 0;
  uVar4 = cVar1 * 900;
  uVar7 = *(uint *)(unaff_r4 + 0xc);
  uVar9 = uVar7 + uVar4;
  unaff_r7[3] = uVar9;
  iVar10 = *(int *)(unaff_r4 + 8);
  unaff_r7[0x1a] = uVar9;
  unaff_r7[5] = iVar10 + uVar4;
  unaff_r7[0x1b] = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4);
  piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
  uVar4 = unaff_r7[5];
  uVar11 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20;
  uVar7 = unaff_r7[4];
  uVar9 = (int)uVar11 >> 0x1f;
  unaff_r7[2] = uVar9;
  if ((int)((uVar7 - uVar9) - (uint)(uVar4 < uVar11)) < 0 !=
      (SBORROW4(uVar7,uVar9) != SBORROW4(uVar7 - uVar9,(uint)(uVar4 < uVar11))))
  goto code_r0x0c579750;
  iVar5 = unaff_r11[8];
  iVar10 = unaff_r11[5];
  unaff_r11[8] = iVar5 + 1;
  unaff_r7[4] = uVar4;
  unaff_r7[5] = uVar7;
  iVar10 = func_0x0c4c8478(iVar10,(iVar5 + 1) * 0xc);
  uVar6 = unaff_r7[4] - uVar11;
  iVar5 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar11);
  iVar8 = unaff_r11[8];
  uVar9 = unaff_r7[0xb];
  unaff_r11[5] = iVar10;
  uVar3 = FUN_0c67e758(uVar6 * 0x74,
                       (iVar5 + ((((iVar5 * 8 | uVar6 >> 0x1d) - iVar5) - (uint)(uVar6 * 8 < uVar6))
                                 * 4 | uVar6 * 7 >> 0x1e) + (uint)CARRY4(uVar6 * 0x1c,uVar6)) * 4 |
                       uVar6 * 0x1d >> 0x1e,*(undefined4 *)(uVar9 + 0x94),unaff_r7[5]);
  uVar6 = unaff_r7[3] - uVar11;
  iVar5 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar11);
  *(undefined4 *)(iVar10 + iVar8 * 0xc + -0xc) = uVar3;
  iVar10 = unaff_r11[8];
  iVar8 = unaff_r11[5];
  uVar3 = FUN_0c67e758(uVar6 * 0x74,
                       (iVar5 + ((((iVar5 * 8 | uVar6 >> 0x1d) - iVar5) - (uint)(uVar6 * 8 < uVar6))
                                 * 4 | uVar6 * 7 >> 0x1e) + (uint)CARRY4(uVar6 * 0x1c,uVar6)) * 4 |
                       uVar6 * 0x1d >> 0x1e,*(undefined4 *)(uVar9 + 0x94),unaff_r7[5]);
  *(undefined4 *)(iVar8 + iVar10 * 0xc + -8) = uVar3;
  goto LAB_0c5797ea;
code_r0x0c579750:
  uVar11 = uVar4 - uVar6;
  uVar9 = (uint)(uVar4 < uVar6);
  uVar3 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
  unaff_r7[5] = uVar7;
  uVar3 = FUN_0c67e758(uVar11 * 0x74,
                       ((((((uVar9 * -8 | uVar11 >> 0x1d) + uVar9) - (uint)(uVar11 * 8 < uVar11)) *
                          4 | uVar11 * 7 >> 0x1e) + (uint)CARRY4(uVar11 * 0x1c,uVar11)) - uVar9) * 4
                       | uVar11 * 0x1d >> 0x1e,uVar3);
  unaff_r5 = unaff_r7[3] - uVar6;
  param_3 = (uint)(unaff_r7[3] < uVar6);
  param_2 = -param_3;
  *(undefined4 *)(*unaff_r11 + unaff_r10 * 0xc) = uVar3;
  param_3 = param_3 * -8;
  goto code_r0x0c57979c;
}


