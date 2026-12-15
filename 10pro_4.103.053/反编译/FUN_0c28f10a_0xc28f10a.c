// FUN_0c28f10a @ 0xc28f10a  (thumb)

undefined4 FUN_0c28f10a(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  short sVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  uint unaff_r5;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint unaff_r8;
  uint uVar11;
  uint unaff_r9;
  int unaff_r10;
  ushort *puVar12;
  ushort *unaff_r11;
  int iVar13;
  undefined1 uVar14;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      unaff_r9 = param_4;
    }
    uVar10 = *(uint *)(unaff_r7 + 0x24);
    uVar11 = unaff_r5 - unaff_r9;
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + (4 << (unaff_r8 & 0xff));
    unaff_r8 = uVar11;
    if ((unaff_r5 < uVar10) &&
       (iVar4 = (unaff_r10 << (uVar11 & 0xff)) - (uint)*(ushort *)(unaff_r7 + unaff_r5 * 2 + 0x38),
       0 < iVar4)) {
      unaff_r8 = uVar11 + 1;
      if (unaff_r9 + unaff_r8 < uVar10) {
        iVar13 = unaff_r7 + 0x78;
        iVar4 = iVar4 * 2 - (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40);
        if (0 < iVar4) {
          unaff_r8 = uVar11 + 2;
          if ((unaff_r9 + unaff_r8 < uVar10) &&
             (iVar4 = iVar4 * 2 - (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
             0 < iVar4)) {
            unaff_r8 = uVar11 + 3;
            if ((unaff_r9 + unaff_r8 < uVar10) &&
               (iVar4 = iVar4 * 2 - (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
               0 < iVar4)) {
              unaff_r8 = uVar11 + 4;
              if ((unaff_r9 + unaff_r8 < uVar10) &&
                 (iVar4 = iVar4 * 2 - (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                 0 < iVar4)) {
                unaff_r8 = uVar11 + 5;
                if ((unaff_r9 + unaff_r8 < uVar10) &&
                   (iVar4 = iVar4 * 2 -
                            (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40), 0 < iVar4
                   )) {
                  unaff_r8 = uVar11 + 6;
                  if ((unaff_r9 + unaff_r8 < uVar10) &&
                     (iVar4 = iVar4 * 2 -
                              (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                     0 < iVar4)) {
                    unaff_r8 = uVar11 + 7;
                    if ((unaff_r9 + unaff_r8 < uVar10) &&
                       (iVar4 = iVar4 * 2 -
                                (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                       0 < iVar4)) {
                      unaff_r8 = uVar11 + 8;
                      if ((unaff_r9 + unaff_r8 < uVar10) &&
                         (iVar4 = iVar4 * 2 -
                                  (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                         0 < iVar4)) {
                        unaff_r8 = uVar11 + 9;
                        if ((unaff_r9 + unaff_r8 < uVar10) &&
                           (iVar4 = iVar4 * 2 -
                                    (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                           0 < iVar4)) {
                          unaff_r8 = uVar11 + 10;
                          if ((unaff_r9 + unaff_r8 < uVar10) &&
                             (iVar4 = iVar4 * 2 -
                                      (uint)*(ushort *)(iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                             0 < iVar4)) {
                            unaff_r8 = uVar11 + 0xb;
                            if ((unaff_r9 + unaff_r8 < uVar10) &&
                               (iVar4 = iVar4 * 2 -
                                        (uint)*(ushort *)
                                               (iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                               0 < iVar4)) {
                              unaff_r8 = uVar11 + 0xc;
                              if ((unaff_r9 + unaff_r8 < uVar10) &&
                                 (iVar4 = iVar4 * 2 -
                                          (uint)*(ushort *)
                                                 (iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                 0 < iVar4)) {
                                unaff_r8 = uVar11 + 0xd;
                                if ((unaff_r9 + unaff_r8 < uVar10) &&
                                   (iVar4 = iVar4 * 2 -
                                            (uint)*(ushort *)
                                                   (iVar13 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                   0 < iVar4)) {
                                  unaff_r8 = uVar11 + 0xe;
                                  if ((unaff_r8 + unaff_r9 < uVar10) &&
                                     (iVar4 = iVar4 * 2 -
                                              (uint)*(ushort *)
                                                     (iVar13 + (unaff_r8 + unaff_r9) * 2 + -0x40),
                                     0 < iVar4)) {
                                    unaff_r8 = uVar11 + 0xf;
                                    if ((unaff_r8 + unaff_r9 < uVar10) &&
                                       ((int)(uint)*(ushort *)
                                                    (iVar13 + (unaff_r8 + unaff_r9) * 2 + -0x40) <
                                        iVar4 * 2)) {
                                      unaff_r8 = uVar11 + 0x10;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar10 = *(int *)(unaff_r7 + 0x18) + (unaff_r10 << (unaff_r8 & 0xff));
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    if (*(int *)(unaff_r7 + 0x10) == 1) {
      if (0x354 < uVar10) {
        return 1;
      }
    }
    else if ((*(int *)(unaff_r7 + 0x10) == 2) && (0x250 < uVar10)) {
      return 1;
    }
    piVar5 = *(int **)(unaff_r7 + 0xc);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar4 = *piVar5;
    *(uint *)(unaff_r7 + 0x1c) = param_2;
    *(char *)(iVar4 + param_2 * 4) = (char)unaff_r8;
    *(char *)(*piVar5 + param_2 * 4 + 1) = (char)uVar8;
    *(short *)(*piVar5 + param_2 * 4 + 2) = (short)(*(int *)(unaff_r7 + 0x30) - *piVar5 >> 2);
    puVar12 = unaff_r11;
    uVar10 = param_3;
LAB_0c28f01e:
    unaff_r11 = puVar12 + 1;
    uVar6 = *puVar12;
    uVar7 = (uint)uVar6;
    uVar1 = *(uint *)(unaff_r7 + 0x28);
    if (uVar7 + 1 < uVar1) {
      uVar14 = 0;
    }
    else if (uVar7 < uVar1) {
      uVar6 = 0;
      uVar14 = 0x60;
    }
    else {
      uVar14 = *(undefined1 *)(*(int *)(unaff_r7 + 4) + (uVar7 - uVar1) * 2);
      uVar6 = *(ushort *)(*(int *)(unaff_r7 + 8) + (uVar7 - uVar1) * 2);
    }
    iVar13 = unaff_r10 << (unaff_r8 & 0xff);
    iVar4 = unaff_r10 << (uVar11 & 0xff);
    puVar3 = (undefined1 *)
             (*(int *)(unaff_r7 + 0x30) + (((uVar10 >> (unaff_r9 & 0xff)) + iVar13) - iVar4) * 4);
    iVar9 = *(int *)(unaff_r7 + 0x34);
    do {
      iVar13 = iVar13 - iVar4;
      *puVar3 = uVar14;
      puVar3[1] = (char)uVar11;
      *(ushort *)(puVar3 + 2) = uVar6;
      puVar3 = puVar3 + (-4 << (uVar11 & 0xff));
    } while (iVar13 != 0);
    param_3 = unaff_r10 << (iVar9 - 1U & 0xff);
    *(int *)(unaff_r7 + 0x34) = iVar9;
    if ((uVar10 & param_3) == 0) {
LAB_0c28f0c2:
      param_3 = param_3 + (param_3 - 1 & uVar10);
    }
    else {
      do {
        param_3 = param_3 >> 1;
      } while ((uVar10 & param_3) != 0);
      *(int *)(unaff_r7 + 0x34) = iVar9;
      if (param_3 != 0) goto LAB_0c28f0c2;
    }
    iVar4 = *(int *)(unaff_r7 + 0x34);
    iVar13 = unaff_r7 + 0x78 + iVar4 * 2;
    sVar2 = *(short *)(iVar13 + -0x40) + -1;
    *(short *)(iVar13 + -0x40) = sVar2;
    if (sVar2 == 0) {
      if (*(int *)(unaff_r7 + 0x24) == iVar4) {
        if (param_3 != 0) {
          iVar4 = *(int *)(unaff_r7 + 0x30);
          *(undefined1 *)(iVar4 + param_3 * 4) = 0x40;
          iVar4 = iVar4 + param_3 * 4;
          *(char *)(iVar4 + 1) = (char)uVar11;
          *(undefined2 *)(iVar4 + 2) = 0;
        }
        **(int **)(unaff_r7 + 0xc) = **(int **)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x18) * 4;
        **(undefined4 **)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x2c);
        return 0;
      }
      *(uint *)(unaff_r7 + 0x34) =
           (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r11 * 2);
    }
    puVar12 = unaff_r11;
    uVar10 = param_3;
    if (*(uint *)(unaff_r7 + 0x34) <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar11 = *(uint *)(unaff_r7 + 0x34) - unaff_r9;
      goto LAB_0c28f01e;
    }
    param_2 = param_3 & *(uint *)(unaff_r7 + 0x14);
    if (param_2 == *(uint *)(unaff_r7 + 0x1c)) {
      uVar11 = *(int *)(unaff_r7 + 0x34) - unaff_r9;
      goto LAB_0c28f01e;
    }
    param_4 = *(uint *)(unaff_r7 + 0x2c);
    unaff_r5 = *(uint *)(unaff_r7 + 0x34);
    in_ZR = unaff_r9 == 0;
  } while( true );
}


