// FUN_0c29c4b8 @ 0xc29c4b8  (thumb)

undefined4 FUN_0c29c4b8(void)

{
  longlong lVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  int iVar11;
  int *piVar12;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  undefined4 unaff_r11;
  ushort *puVar13;
  int iStack00000004;
  
  iStack00000004 = unaff_r7 + 0x30;
  uVar3 = FUN_0c280dfc();
  *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
  if (*(int *)(unaff_r7 + 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    uVar4 = FUN_0c280b14();
    iVar5 = FUN_0c280b14();
    *(uint *)(unaff_r7 + 0xc) = uVar4 & 0xfff;
    if (*(uint *)(unaff_r7 + 0x34) < iVar5 + (uVar4 & 0xfff) * 4) {
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x30) = 8;
      FUN_0c280ad4();
      unaff_r5 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar9 = (unaff_r6 - *(int *)(unaff_r7 + 0x24)) + iVar5;
      *(uint *)(unaff_r7 + 0x20) = uVar9;
      if ((int)(uVar4 << 0x10) < 0) {
        iVar5 = unaff_r9[8];
        iVar10 = unaff_r9[9];
        iVar7 = *unaff_r9;
        if (uVar9 < (uint)(iVar10 - iVar7)) {
          iVar10 = uVar9 + iVar7;
        }
        unaff_r9[8] = iVar10;
        uVar3 = FUN_0c29bfa4();
        iVar11 = unaff_r9[8];
        iVar6 = unaff_r9[9];
        iVar10 = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        if ((uint)(iVar5 - iVar7) < (uint)(iVar6 - iVar10)) {
          iVar6 = iVar10 + (iVar5 - iVar7);
        }
        unaff_r9[8] = iVar6;
        iStack00000004 = unaff_r7 + 0x30;
        *(int *)(unaff_r7 + 0x20) = iVar10;
        unaff_r5 = FUN_0c280dfc();
        if (*(int *)(unaff_r7 + 0x30) == 0) {
          *(int *)(unaff_r7 + 0x20) = iVar11 - *(int *)(unaff_r7 + 0x20);
          goto LAB_0c29c536;
        }
        goto LAB_0c29c7fa;
      }
      iStack00000004 = unaff_r7 + 0x30;
      unaff_r5 = FUN_0c280dfc();
      if (*(int *)(unaff_r7 + 0x30) == 0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c29c536:
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
          do {
            uVar3 = FUN_0c280b14();
            *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
            uVar4 = FUN_0c280b14();
            if ((int)(uVar4 << 0x10) < 0) {
              if (*unaff_r10 != 0) {
                uVar9 = 0;
                piVar12 = (int *)(*(int *)(unaff_r7 + 0x1c) + -4);
                do {
                  sVar2 = FUN_0c280b14();
                  piVar12 = piVar12 + 1;
                  *piVar12 = (int)sVar2 << 2;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < *unaff_r10);
              }
            }
            else {
              if ((unaff_r10[0xf] <= (uVar4 & 0xfff)) || (unaff_r10[0x10] == 0)) {
                unaff_r8 = *(undefined4 *)(unaff_r7 + 0x1c);
                unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
                *(undefined4 *)(unaff_r7 + 0x30) = 8;
                goto LAB_0c29c7fa;
              }
              func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x1c),
                              *unaff_r10 * 4 * (uVar4 & 0xfff) + unaff_r10[0x10]);
            }
            if (((int)(uVar4 << 0x11) < 0) && (*unaff_r10 != 0)) {
              uVar9 = 0;
              piVar12 = (int *)(*(int *)(unaff_r7 + 0x2c) + -4);
              do {
                sVar2 = FUN_0c280b14();
                piVar12 = piVar12 + 1;
                *piVar12 = (int)sVar2 << 2;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *unaff_r10);
              if (*unaff_r10 != 0) {
                uVar9 = 0;
                piVar12 = (int *)(*(int *)(unaff_r7 + 0x28) + -4);
                do {
                  sVar2 = FUN_0c280b14();
                  piVar12 = piVar12 + 1;
                  *piVar12 = (int)sVar2 << 2;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < *unaff_r10);
              }
            }
            iVar5 = FUN_0c29b810();
            uVar9 = *(uint *)(unaff_r7 + 0x20);
            *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar9;
            if (iVar5 != 0) {
              iVar10 = unaff_r9[9];
              iVar7 = *unaff_r9;
              *(int *)(unaff_r7 + 8) = unaff_r9[8] - iVar7;
              if (uVar9 < (uint)(iVar10 - iVar7)) {
                iVar10 = uVar9 + iVar7;
              }
              unaff_r9[8] = iVar10;
              if ((int)(uVar4 << 0x12) < 0) {
                uVar3 = FUN_0c29bfa4();
                iVar7 = *(int *)(unaff_r7 + 0x38);
                *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
              }
              else {
                iVar7 = *(int *)(unaff_r7 + 0x3c);
                uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
                *(int *)(unaff_r7 + 0x38) = iVar7;
              }
              *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
              iVar10 = FUN_0c29c0c4();
              if ((*(int *)(unaff_r7 + 0x20) == 0) || (iVar10 == 0)) {
                if (*(int *)(unaff_r7 + 0x10) != -1) goto LAB_0c29c650;
LAB_0c29c696:
                *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
              }
              else {
                if (*(int *)(unaff_r7 + 0x10) == -1) {
                  if ((*(int *)(unaff_r4 + 700) == iVar7) && (iVar7 != 0)) {
                    uVar4 = 0;
                    piVar8 = (int *)(unaff_r5 + -4);
                    piVar12 = (int *)(iVar10 + -4);
                    do {
                      piVar12 = piVar12 + 1;
                      lVar1 = (longlong)iVar5 * (longlong)*piVar12 +
                              (ulonglong)
                              ((int)((longlong)iVar5 * (longlong)*piVar12 >> 0x3f) + 0x8000);
                      piVar8 = piVar8 + 1;
                      uVar4 = uVar4 + 1;
                      *piVar8 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
                                *piVar8;
                    } while (uVar4 < *(uint *)(unaff_r4 + 700));
                  }
                  goto LAB_0c29c696;
                }
                if (iVar7 != 0) {
                  iVar6 = 0;
                  puVar13 = (ushort *)(*(int *)(unaff_r7 + 0x20) + -2);
                  do {
                    puVar13 = puVar13 + 1;
                    uVar4 = (uint)*puVar13;
                    if (uVar4 < *(uint *)(unaff_r4 + 700)) {
                      lVar1 = (longlong)iVar5 * (longlong)*(int *)(iVar10 + iVar6 * 4);
                      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                      *(uint *)(unaff_r5 + uVar4 * 4) =
                           *(int *)(unaff_r5 + uVar4 * 4) +
                           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar6 != iVar7);
                }
LAB_0c29c650:
                FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x10));
                *(undefined4 *)(unaff_r7 + 0x10) = 0;
              }
              FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 4),iVar10);
              iVar5 = unaff_r9[9];
              if (*(uint *)(unaff_r7 + 8) < (uint)(iVar5 - *unaff_r9)) {
                iVar5 = *(uint *)(unaff_r7 + 8) + *unaff_r9;
              }
              unaff_r9[8] = iVar5;
            }
            iVar5 = *(int *)(unaff_r7 + 0x18) + 1;
            *(int *)(unaff_r7 + 0x18) = iVar5;
            if (*(int *)(unaff_r7 + 0xc) == iVar5) goto LAB_0c29c81a;
            *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x14);
          } while( true );
        }
        goto LAB_0c29c824;
      }
      FUN_0c280ad4();
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
  }
  else {
    FUN_0c280ad4();
    *(int *)(unaff_r7 + 0x24) = unaff_r5;
  }
  goto LAB_0c29c3f4;
LAB_0c29c81a:
  unaff_r8 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c29c824:
  if (*(int *)(unaff_r4 + 700) != 0) {
    uVar4 = 0;
    piVar12 = (int *)(unaff_r5 + -4);
    do {
      piVar12 = piVar12 + 1;
      *(int *)(*(int *)(unaff_r4 + 0x2c0) + uVar4 * 4) =
           *(int *)(*(int *)(unaff_r4 + 0x2c0) + uVar4 * 4) + (*piVar12 + 0x200 >> 10);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(unaff_r4 + 700));
  }
LAB_0c29c7fa:
  FUN_0c280ad4();
  if (*(int *)(unaff_r7 + 0x24) == -1) goto LAB_0c29c3fc;
LAB_0c29c3f4:
  FUN_0c2812cc(unaff_r11,*(undefined4 *)(unaff_r7 + 0x24));
LAB_0c29c3fc:
  FUN_0c2812cc(unaff_r11,unaff_r8);
  FUN_0c2812cc(unaff_r11,*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c2812cc(unaff_r11,*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c2812cc(unaff_r11,unaff_r5);
  FUN_0c281360(unaff_r4 + 0x6c,&UNK_0c35aeb5,0);
  return *(undefined4 *)(unaff_r7 + 0x30);
}


