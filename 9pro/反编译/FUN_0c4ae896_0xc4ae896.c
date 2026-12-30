// FUN_0c4ae896 @ 0xc4ae896  (thumb)

void FUN_0c4ae896(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar13;
  uint unaff_r6;
  int iVar14;
  uint unaff_r7;
  uint uVar15;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint in_lr;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 *in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  
  do {
    unaff_r4[4] = unaff_r6;
LAB_0c4ae80a:
    if ((param_1 <= param_4) || (unaff_r7 <= (param_4 - in_lr & 0xff))) {
      *(short *)(unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9 + 0x1e) = (short)param_4;
      param_4 = param_4 & 0xffff;
      bVar17 = param_1 == param_4;
      if (bVar17) {
        param_4 = unaff_r4[0xc] & 0xffffffef;
      }
      if (bVar17) {
        unaff_r4[0xc] = param_4;
      }
LAB_0c4ae836:
      if (-1 < *(int *)(unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9 + 0x28) << 0x1e)
      goto LAB_0c4ae7ac;
LAB_0c4ae848:
      do {
        FUN_0c4adf80(unaff_r10);
        FUN_0c4ade94(unaff_r10);
LAB_0c4ae7ac:
        do {
          do {
            *(int *)(in_stack_0000001c + 0x180) = 1 << (in_stack_00000020 & 0xff);
            while( true ) {
              while( true ) {
                while( true ) {
                  do {
                    do {
                      iVar12 = unaff_r11;
                      unaff_r5 = unaff_r5 + 1;
                      puVar11 = in_stack_00000014 + 3;
                      unaff_r11 = iVar12 + 0x78;
                      if (unaff_r5 == 8) {
                        return;
                      }
                      unaff_r10 = unaff_r5 & 0xff;
                      pbVar2 = (byte *)((int)in_stack_00000014 + 0x16);
                      pcVar1 = (char *)((int)in_stack_00000014 + 0x16);
                      in_stack_00000014 = puVar11;
                    } while (*pcVar1 < 0);
                    iVar8 = ((uint)(int)*pcVar1 >> 5) * 4;
                    in_stack_0000001c = iVar8 + -0x1fff1f00;
                    in_stack_00000020 = *pbVar2 & 0x1f;
                  } while ((-1 < (int)((*(uint *)(iVar8 + -0x1fff1d00) >> in_stack_00000020) << 0x1f
                                      )) || (cVar3 = *(char *)(iVar12 + 0x84), cVar3 == '\0'));
                  unaff_r8 = (uint)*(byte *)(iVar12 + 0xe9);
                  unaff_r4 = (uint *)*puVar11;
                  uVar13 = unaff_r4[0xb];
                  uVar9 = unaff_r4[0x20];
                  uVar10 = uVar13 & 0x40;
                  if (uVar10 != 0) {
                    uVar10 = unaff_r4[1];
                    if ((uVar9 & 0x200) != 0) {
                      *unaff_r4 = *unaff_r4 | 0x20;
                      unaff_r4[1] = unaff_r4[1] & 0xfffff7ff;
                      unaff_r4[1] = unaff_r4[1] & 0xfffffbff;
                      unaff_r4[1] = uVar10;
                    }
                    uVar10 = 4;
                  }
                  if ((int)(uVar13 << 0x1c) < 0) {
                    uVar10 = uVar10 | 0x10;
                  }
                  if ((int)(uVar13 << 0x1e) < 0) {
                    uVar10 = uVar10 | 0x10;
                  }
                  if ((int)(uVar13 << 0x1f) < 0) {
                    uVar10 = uVar10 | 0x10;
                  }
                  if (cVar3 == '\x02') break;
                  func_0x0c434630(0x43,0x2c7ac9fa,unaff_r5,uVar13);
                  unaff_r4[0xc] = 0;
                  FUN_0c4ade80(unaff_r4);
                }
                iVar14 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
                iVar8 = *(int *)(iVar14 + 0x2c);
                uVar10 = uVar10 | *(uint *)(iVar14 + 0x28);
                *(uint *)(iVar14 + 0x28) = uVar10;
                if ((uVar10 & 0x14) == 0) break;
                func_0x0c434630(0x45,0x2c7aca46,0x2c7acd8f,unaff_r5);
                uVar9 = *(uint *)(iVar14 + 0x38) | uVar9;
                *(uint *)(iVar14 + 0x38) = uVar9;
                bVar17 = *(int *)(iVar14 + 0x28) << 0x1b < 0;
                if (bVar17) {
                  uVar9 = uVar9 | 0x20000000;
                }
                if (bVar17) {
                  *(uint *)(iVar14 + 0x38) = uVar9;
                }
                FUN_0c4adf80(unaff_r10);
                FUN_0c4ade94(unaff_r10);
              }
              if (-1 < (int)(uVar13 << 0x15)) break;
              *(uint *)(iVar14 + 0x28) = uVar10 | 1;
            }
            bVar17 = (int)(uVar13 << 0x16) < 0;
            if (bVar17) {
              uVar10 = uVar10 | 2;
            }
            if (bVar17) {
              *(uint *)(iVar14 + 0x28) = uVar10;
            }
            if ((int)(uVar13 << 0x17) < 0) {
              iVar14 = unaff_r8 * 0x30 + unaff_r5 * 0x78;
              *(uint *)(iVar14 + 0x200eaac0) = *(uint *)(iVar14 + 0x200eaac0) | 8;
            }
            if (iVar8 == 1) {
              uVar9 = (uint)*(byte *)(unaff_r5 * 0x78 + 0x200eaa99);
              unaff_r7 = (uVar9 << 0x1e) >> 0x1f;
              if (((int)(uVar9 << 0x1e) < 0) || (-1 < (int)(uVar13 << 0x1b))) goto LAB_0c4ae836;
              iVar12 = unaff_r8 * 0x30 + unaff_r5 * 0x78;
              param_1 = (uint)*(ushort *)(iVar12 + 0x200eaab4) *
                        (uint)*(ushort *)(iVar12 + 0x200eaab0);
              if ((unaff_r4[0x1d] & 0xff) < 8) {
                unaff_r7 = 8 - (unaff_r4[0x1d] & 0xff) & 0xff;
              }
              param_4 = (uint)*(ushort *)(unaff_r8 * 0x30 + unaff_r5 * 0x78 + 0x200eaab6);
              in_stack_00000018 = param_1 - 1;
              param_3 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
              in_lr = param_4;
              goto LAB_0c4ae80a;
            }
          } while (iVar8 != 2);
          if (-1 < (int)((uint)*(byte *)(unaff_r5 * 0x78 + 0x200eaa99) << 0x1e)) {
            if (*(char *)(iVar12 + 0xeb) != '\0') {
              iVar8 = FUN_0c4b2024(*(undefined4 *)(iVar12 + 0xec));
              if (iVar8 != 0) {
                func_0x0c434630(0x42,0x2c7aca8e,unaff_r5,iVar8);
              }
              *(undefined1 *)(iVar12 + 0xeb) = 0;
              unaff_r4[0xc] = unaff_r4[0xc] | 0x10;
            }
            if ((int)(uVar13 << 0x1d) < 0) {
              iVar8 = unaff_r8 * 0x30 + unaff_r5 * 0x78;
              uVar15 = unaff_r4[0x1e];
              uVar4 = *(ushort *)(iVar8 + 0x200eaab8);
              uVar10 = (uint)*(ushort *)(iVar8 + 0x200eaab4) * (uint)*(ushort *)(iVar8 + 0x200eaab2)
              ;
              for (uVar9 = (uint)uVar4;
                  (uVar9 <= uVar10 && uVar10 - uVar9 != 0 &&
                  ((uVar9 - uVar4 & 0xff) < (uVar15 & 0xff))); uVar9 = uVar9 + 1) {
                *(char *)(*(int *)(iVar8 + unaff_r9 + 0x14) + uVar9) = (char)unaff_r4[4];
              }
              uVar15 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
              *(short *)(uVar15 + 0x20) = (short)uVar9;
              bVar17 = uVar10 - uVar9 == 0;
              if (uVar10 < uVar9 || bVar17) {
                uVar15 = unaff_r4[0xc] & 0xfffffffb;
              }
              if (uVar10 < uVar9 || bVar17) {
                unaff_r4[0xc] = uVar15;
              }
            }
            uVar9 = unaff_r4[0x1d] & 0xff;
            if ((uVar13 & 0x10) == 0) {
              if (7 < uVar9) goto LAB_0c4ae94c;
LAB_0c4ae9a2:
              uVar9 = 8 - uVar9 & 0xff;
            }
            else {
              if (uVar9 < 8) goto LAB_0c4ae9a2;
              uVar9 = 0;
            }
            iVar8 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
            if (*(ushort *)(iVar8 + 0x22) < *(ushort *)(iVar8 + 0x20)) {
              func_0x0c434630(0x43,0x2c7acabe,unaff_r5);
              *(uint *)(iVar8 + 0x38) = *(uint *)(iVar8 + 0x38) | 0x100000;
              goto LAB_0c4ae848;
            }
            cVar3 = (char)*(ushort *)(iVar8 + 0x20);
            cVar5 = (char)*(ushort *)(iVar8 + 0x22);
            if ((byte)(cVar5 - cVar3) < 8) {
              uVar10 = (uint)(byte)((cVar3 + '\b') - cVar5);
            }
            else {
              uVar10 = 0;
            }
            if (uVar9 <= uVar10) {
              uVar10 = uVar9;
            }
            if ((uVar10 == 0) && ((uVar13 & 0x10) != 0)) {
              unaff_r4[0xc] = unaff_r4[0xc] & 0xffffffef;
              iVar8 = FUN_0c4b2010(*(undefined4 *)(iVar12 + 0xec),0xa0);
              if (iVar8 != 0) {
                func_0x0c434630(0x42,0x2c7acaeb,unaff_r5,iVar8);
              }
              *(undefined1 *)(iVar12 + 0xeb) = 1;
            }
            iVar12 = unaff_r8 * 0x30 + unaff_r5 * 0x78;
            iVar8 = iVar12 + unaff_r9;
            uVar4 = *(ushort *)(iVar12 + 0x200eaab6);
            uVar13 = (uint)*(ushort *)(iVar12 + 0x200eaab4) *
                     ((uint)*(ushort *)(iVar12 + 0x200eaab0) +
                     (uint)*(ushort *)(iVar12 + 0x200eaab2));
            for (uVar9 = (uint)uVar4;
                (uVar9 <= uVar13 && uVar13 - uVar9 != 0 && ((uVar9 - uVar4 & 0xff) < uVar10));
                uVar9 = uVar9 + 1) {
              uVar15 = (uint)*(ushort *)(iVar8 + 0x18);
              if (*(short *)(iVar8 + 0x1c) == 1) {
                uVar16 = 0;
                uVar7 = uVar9;
              }
              else {
                uVar7 = *(ushort *)(iVar8 + 0x1a) + uVar15;
                uVar16 = uVar9 / uVar7;
                uVar7 = uVar9 - uVar7 * uVar16;
              }
              if (uVar9 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = (uint)*(byte *)(iVar8 + 0x24);
                if (uVar6 != 0) {
                  if (uVar7 == 0) {
                    uVar6 = 0x400;
                  }
                  else {
                    uVar6 = (uint)(uVar7 == uVar15) * 0x400;
                  }
                }
              }
              if (uVar7 < uVar15) {
                iVar12 = *(int *)(iVar8 + 0x10);
                if (*(short *)(iVar8 + 0x1c) != 1) {
                  iVar12 = uVar15 * uVar16 + iVar12;
                }
                uVar15 = (uint)*(byte *)(iVar12 + uVar7);
              }
              else {
                *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
                uVar15 = 0x100;
              }
              unaff_r4[4] = (uint)(uVar13 - 1 == uVar9) * 0x200 | uVar6 | uVar15;
            }
            uVar10 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
            *(short *)(uVar10 + 0x1e) = (short)uVar9;
            bVar17 = uVar13 - uVar9 == 0;
            if (uVar13 < uVar9 || bVar17) {
              uVar10 = unaff_r4[0xc] & 0xffffffef;
            }
            if (uVar13 < uVar9 || bVar17) {
              unaff_r4[0xc] = uVar10;
            }
          }
LAB_0c4ae94c:
          iVar12 = unaff_r8 * 0x30 + unaff_r5 * 0x78 + unaff_r9;
        } while (-1 < *(int *)(iVar12 + 0x28) << 0x1e);
        if (-1 < (int)((uint)*(byte *)(unaff_r5 * 0x78 + unaff_r9 + 1) << 0x1e)) {
          uVar4 = *(ushort *)(iVar12 + 0x20);
          uVar10 = unaff_r4[0x1e];
          for (uVar9 = (uint)uVar4;
              ((uVar9 - uVar4 & 0xff) < (uVar10 & 0xff) && (uVar9 < *(ushort *)(iVar12 + 0x1a)));
              uVar9 = uVar9 + 1) {
            *(char *)(*(int *)(iVar12 + 0x14) + uVar9) = (char)unaff_r4[4];
          }
          *(short *)(unaff_r8 * 0x30 + unaff_r5 * 0x78 + 0x200eaab8) = (short)uVar9;
        }
      } while( true );
    }
    uVar9 = in_stack_00000018 - param_4;
    bVar18 = uVar9 == 0;
    bVar17 = *(short *)(param_3 + 0x1c) != 1;
    uVar10 = param_4;
    if (bVar17) {
      uVar9 = (uint)*(ushort *)(param_3 + 0x18);
      uVar10 = param_4 / uVar9;
    }
    if (bVar17) {
      uVar10 = param_4 - uVar9 * uVar10;
    }
    if (param_4 == 0) {
      uVar9 = 0;
    }
    else if (*(char *)(param_3 + 0x24) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = (uint)(uVar10 == 0) << 10;
    }
    pbVar2 = (byte *)(*(int *)(param_3 + 0x10) + param_4);
    param_4 = param_4 + 1;
    unaff_r6 = (uint)*pbVar2 | (uint)bVar18 << 9 | uVar9;
  } while( true );
}


