// FUN_0c28f04e @ 0xc28f04e  (thumb)

undefined4 FUN_0c28f04e(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  undefined1 *puVar5;
  uint unaff_r4;
  int *piVar6;
  uint unaff_r5;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r6;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  ushort *unaff_r11;
  uint in_r12;
  undefined1 in_lr;
  
  do {
    puVar5 = (undefined1 *)(*(int *)(unaff_r7 + 0x30) + ((param_4 + param_3) - param_2) * 4);
    iVar9 = *(int *)(unaff_r7 + 0x34);
    do {
      param_3 = param_3 - param_2;
      *puVar5 = in_lr;
      puVar5[1] = (char)unaff_r4;
      *(short *)(puVar5 + 2) = (short)unaff_r5;
      puVar5 = puVar5 + (unaff_r6 << (param_1 & 0xff));
    } while (param_3 != 0);
    uVar3 = unaff_r10 << (iVar9 - 1U & 0xff);
    *(int *)(unaff_r7 + 0x34) = iVar9;
    if ((in_r12 & uVar3) == 0) {
LAB_0c28f0c2:
      uVar3 = uVar3 + (uVar3 - 1 & in_r12);
    }
    else {
      do {
        uVar3 = uVar3 >> 1;
      } while ((in_r12 & uVar3) != 0);
      *(int *)(unaff_r7 + 0x34) = iVar9;
      if (uVar3 != 0) goto LAB_0c28f0c2;
    }
    iVar9 = *(int *)(unaff_r7 + 0x34);
    iVar1 = unaff_r7 + 0x78 + iVar9 * 2;
    sVar4 = *(short *)(iVar1 + -0x40) + -1;
    *(short *)(iVar1 + -0x40) = sVar4;
    if (sVar4 == 0) {
      if (*(int *)(unaff_r7 + 0x24) == iVar9) {
        if (uVar3 != 0) {
          iVar9 = *(int *)(unaff_r7 + 0x30);
          *(undefined1 *)(iVar9 + uVar3 * 4) = 0x40;
          iVar9 = iVar9 + uVar3 * 4;
          *(char *)(iVar9 + 1) = (char)unaff_r4;
          *(undefined2 *)(iVar9 + 2) = 0;
        }
        **(int **)(unaff_r7 + 0xc) = **(int **)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x18) * 4;
        **(undefined4 **)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x2c);
        return 0;
      }
      *(uint *)(unaff_r7 + 0x34) =
           (uint)*(ushort *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r11 * 2);
    }
    if (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x34)) {
      uVar2 = uVar3 & *(uint *)(unaff_r7 + 0x14);
      if (uVar2 == *(uint *)(unaff_r7 + 0x1c)) {
        param_1 = *(int *)(unaff_r7 + 0x34) - unaff_r9;
      }
      else {
        uVar7 = *(uint *)(unaff_r7 + 0x34);
        if (unaff_r9 == 0) {
          unaff_r9 = *(uint *)(unaff_r7 + 0x2c);
        }
        uVar10 = *(uint *)(unaff_r7 + 0x24);
        param_1 = uVar7 - unaff_r9;
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + (4 << (unaff_r8 & 0xff));
        unaff_r8 = param_1;
        if ((uVar7 < uVar10) &&
           (iVar9 = (unaff_r10 << (param_1 & 0xff)) - (uint)*(ushort *)(unaff_r7 + uVar7 * 2 + 0x38)
           , 0 < iVar9)) {
          unaff_r8 = param_1 + 1;
          if (unaff_r9 + unaff_r8 < uVar10) {
            iVar1 = unaff_r7 + 0x78;
            iVar9 = iVar9 * 2 - (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40);
            if (0 < iVar9) {
              unaff_r8 = param_1 + 2;
              if ((unaff_r9 + unaff_r8 < uVar10) &&
                 (iVar9 = iVar9 * 2 - (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                 0 < iVar9)) {
                unaff_r8 = param_1 + 3;
                if ((unaff_r9 + unaff_r8 < uVar10) &&
                   (iVar9 = iVar9 * 2 - (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40)
                   , 0 < iVar9)) {
                  unaff_r8 = param_1 + 4;
                  if ((unaff_r9 + unaff_r8 < uVar10) &&
                     (iVar9 = iVar9 * 2 -
                              (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                     0 < iVar9)) {
                    unaff_r8 = param_1 + 5;
                    if ((unaff_r9 + unaff_r8 < uVar10) &&
                       (iVar9 = iVar9 * 2 -
                                (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                       0 < iVar9)) {
                      unaff_r8 = param_1 + 6;
                      if ((unaff_r9 + unaff_r8 < uVar10) &&
                         (iVar9 = iVar9 * 2 -
                                  (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                         0 < iVar9)) {
                        unaff_r8 = param_1 + 7;
                        if ((unaff_r9 + unaff_r8 < uVar10) &&
                           (iVar9 = iVar9 * 2 -
                                    (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                           0 < iVar9)) {
                          unaff_r8 = param_1 + 8;
                          if ((unaff_r9 + unaff_r8 < uVar10) &&
                             (iVar9 = iVar9 * 2 -
                                      (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                             0 < iVar9)) {
                            unaff_r8 = param_1 + 9;
                            if ((unaff_r9 + unaff_r8 < uVar10) &&
                               (iVar9 = iVar9 * 2 -
                                        (uint)*(ushort *)(iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40)
                               , 0 < iVar9)) {
                              unaff_r8 = param_1 + 10;
                              if ((unaff_r9 + unaff_r8 < uVar10) &&
                                 (iVar9 = iVar9 * 2 -
                                          (uint)*(ushort *)
                                                 (iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                 0 < iVar9)) {
                                unaff_r8 = param_1 + 0xb;
                                if ((unaff_r9 + unaff_r8 < uVar10) &&
                                   (iVar9 = iVar9 * 2 -
                                            (uint)*(ushort *)
                                                   (iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                   0 < iVar9)) {
                                  unaff_r8 = param_1 + 0xc;
                                  if ((unaff_r9 + unaff_r8 < uVar10) &&
                                     (iVar9 = iVar9 * 2 -
                                              (uint)*(ushort *)
                                                     (iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                     0 < iVar9)) {
                                    unaff_r8 = param_1 + 0xd;
                                    if ((unaff_r9 + unaff_r8 < uVar10) &&
                                       (iVar9 = iVar9 * 2 -
                                                (uint)*(ushort *)
                                                       (iVar1 + (unaff_r9 + unaff_r8) * 2 + -0x40),
                                       0 < iVar9)) {
                                      unaff_r8 = param_1 + 0xe;
                                      if ((unaff_r8 + unaff_r9 < uVar10) &&
                                         (iVar9 = iVar9 * 2 -
                                                  (uint)*(ushort *)
                                                         (iVar1 + (unaff_r8 + unaff_r9) * 2 + -0x40)
                                         , 0 < iVar9)) {
                                        unaff_r8 = param_1 + 0xf;
                                        if ((unaff_r8 + unaff_r9 < uVar10) &&
                                           ((int)(uint)*(ushort *)
                                                        (iVar1 + (unaff_r8 + unaff_r9) * 2 + -0x40)
                                            < iVar9 * 2)) {
                                          unaff_r8 = param_1 + 0x10;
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
        uVar7 = *(int *)(unaff_r7 + 0x18) + (unaff_r10 << (unaff_r8 & 0xff));
        *(uint *)(unaff_r7 + 0x18) = uVar7;
        if (*(int *)(unaff_r7 + 0x10) == 1) {
          if (0x354 < uVar7) {
            return 1;
          }
        }
        else if ((*(int *)(unaff_r7 + 0x10) == 2) && (0x250 < uVar7)) {
          return 1;
        }
        piVar6 = *(int **)(unaff_r7 + 0xc);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
        iVar9 = *piVar6;
        *(uint *)(unaff_r7 + 0x1c) = uVar2;
        *(char *)(iVar9 + uVar2 * 4) = (char)unaff_r8;
        *(char *)(*piVar6 + uVar2 * 4 + 1) = (char)uVar8;
        *(short *)(*piVar6 + uVar2 * 4 + 2) = (short)(*(int *)(unaff_r7 + 0x30) - *piVar6 >> 2);
      }
    }
    else {
      param_1 = *(uint *)(unaff_r7 + 0x34) - unaff_r9;
    }
    unaff_r5 = (uint)*unaff_r11;
    uVar2 = *(uint *)(unaff_r7 + 0x28);
    unaff_r4 = param_1 & 0xff;
    if (unaff_r5 + 1 < uVar2) {
      in_lr = 0;
    }
    else if (unaff_r5 < uVar2) {
      unaff_r5 = 0;
      in_lr = 0x60;
    }
    else {
      in_lr = *(undefined1 *)(*(int *)(unaff_r7 + 4) + (unaff_r5 - uVar2) * 2);
      unaff_r5 = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + (unaff_r5 - uVar2) * 2);
    }
    unaff_r6 = -4;
    param_3 = unaff_r10 << (unaff_r8 & 0xff);
    param_4 = uVar3 >> (unaff_r9 & 0xff);
    param_2 = unaff_r10 << (param_1 & 0xff);
    unaff_r11 = unaff_r11 + 1;
    in_r12 = uVar3;
  } while( true );
}


