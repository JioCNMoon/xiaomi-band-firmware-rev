// FUN_0c321f78 @ 0xc321f78  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c321f78(uint param_1,undefined4 param_2,byte *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  undefined1 uVar6;
  short sVar7;
  bool bVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  byte bVar15;
  char *pcVar16;
  undefined2 *puVar17;
  undefined1 *puVar18;
  int extraout_r1;
  byte *pbVar19;
  int extraout_r1_00;
  char cVar20;
  int iVar21;
  undefined2 *puVar22;
  byte *pbVar23;
  undefined2 uVar24;
  char *pcVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  ushort *puVar29;
  undefined1 *puVar30;
  ushort *puVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  uint *puVar35;
  byte *pbVar36;
  int unaff_r7;
  uint uVar37;
  uint uVar38;
  byte *in_r12;
  ushort *puVar39;
  byte *pbVar40;
  
code_r0x0c321f78:
  if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
  if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
  pbVar19 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c321f94:
  param_3 = (byte *)0x0;
  FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),pbVar19 + 1);
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if (-1 < (int)(param_1 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
  bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
  if (-1 < (int)((uint)bVar15 << 0x1d)) goto LAB_0c32123a;
  cVar2 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  if (cVar2 == '\b') {
    iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
    if (iVar32 != 0) {
      if ((bVar15 & 2) == 0) {
        in_r12 = (byte *)0x2;
      }
      else {
        in_r12 = (byte *)0x4;
      }
      if (param_3 == (byte *)0x0) goto LAB_0c32123a;
      pbVar19 = (byte *)0x0;
      do {
        param_3 = param_3 + -1;
        (pcVar16 + (int)in_r12)[(int)pbVar19] =
             *(char *)(iVar32 + (uint)(byte)(pcVar16 + (int)in_r12)[(int)pbVar19]);
        pbVar19 = pbVar19 + (int)in_r12;
      } while (param_3 != (byte *)0x0);
      param_3 = (byte *)0x0;
LAB_0c32237a:
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto LAB_0c32123a;
    }
  }
  else if (cVar2 == '\x10') {
    in_r12 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x1c8);
    if (in_r12 != (byte *)0x0) {
      if ((bVar15 & 2) == 0) {
        iVar32 = 3;
        iVar34 = 4;
      }
      else {
        iVar32 = 7;
        iVar34 = 8;
      }
      uVar26 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
      pcVar25 = pcVar16 + iVar32;
      if (param_3 == (byte *)0x0) {
        if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
        if (-1 < (int)(param_1 << 0x15)) goto LAB_0c321246;
        goto LAB_0c3215f8;
      }
      pcVar16 = pcVar25 + 1;
      do {
        param_3 = param_3 + -1;
        uVar24 = *(undefined2 *)
                  (*(int *)(in_r12 + ((int)(uint)(byte)pcVar25[1] >> (uVar26 & 0xff)) * 4) +
                  (uint)(byte)pcVar16[-1] * 2);
        pcVar16[-1] = (char)((ushort)uVar24 >> 8);
        pcVar25[1] = (char)uVar24;
        pcVar16 = pcVar16 + iVar34;
        pcVar25 = pcVar25 + iVar34;
      } while (param_3 != (byte *)0x0);
      goto LAB_0c32237a;
    }
  }
  iVar32 = *(int *)(unaff_r7 + 0x24);
  FUN_0c31b824(iVar32,0x2cbf72b0);
  param_1 = *(uint *)(iVar32 + 0xa8);
  if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) != '\x10') goto LAB_0c321246;
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
  pcVar25 = pcVar16 + 1;
  iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
  if (pcVar25 < pcVar25 + iVar32) {
    in_r12 = (byte *)(2 - (int)pcVar25);
    do {
      iVar34 = (int)pcVar16 * 2;
      iVar27 = (int)pcVar16 * 2;
      pcVar16 = pcVar16 + 1;
      *pcVar16 = in_r12[iVar34] +
                 (char)((((uint)*(byte *)((3 - (int)pcVar25) + iVar27) - (uint)in_r12[iVar34]) +
                        0x80) * 0xffff >> 0x18);
    } while (pcVar25 + (iVar32 - 1U >> 1) != pcVar16);
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
  piVar33 = *(int **)(unaff_r7 + 0x20);
  param_3 = (byte *)(uint)*(byte *)((int)piVar33 + 10);
  *(undefined1 *)((int)piVar33 + 9) = 8;
  *(byte *)((int)piVar33 + 0xb) = *(byte *)((int)piVar33 + 10) << 3;
  piVar33[1] = (int)param_3 * *piVar33;
  if ((int)(param_1 << 0x19) < 0) {
LAB_0c3214fc:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar34 = *(int *)(unaff_r7 + 0x24);
      iVar27 = *(int *)(iVar34 + 0x150);
      iVar32 = *(int *)(iVar34 + 0x230);
      iVar21 = *(int *)(iVar34 + 0x234);
      piVar33 = *(int **)(unaff_r7 + 0x20);
      iVar34 = *piVar33;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar26 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
    while (uVar26 == 0) {
LAB_0c3234f8:
      FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
      iVar32 = (int)param_3 * 3;
      if (param_3 != (byte *)0x0) {
        pbVar19 = (byte *)(uVar26 + 1);
        iVar34 = extraout_r1_00 + iVar32 + -3;
        do {
          pbVar19 = pbVar19 + -1;
          *(byte *)(iVar34 + 3) = in_r12[(uint)*pbVar19 * 3 + 2];
          *(byte *)(iVar34 + 2) = in_r12[(uint)*pbVar19 * 3 + 1];
          *(byte *)(iVar34 + 1) = in_r12[(uint)*pbVar19 * 3];
          iVar34 = iVar34 + -3;
        } while (pbVar19 != (byte *)((1 - (int)param_3) + uVar26));
      }
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      iVar34 = *(int *)(unaff_r7 + 0x20);
      *(int *)(iVar34 + 4) = iVar32;
      *(undefined4 *)(iVar34 + 8) = 0x18030802;
      if ((param_1 & 0x600000) != 0) {
        iVar27 = *(int *)(unaff_r7 + 0x24);
        iVar34 = FUN_0c31fb6c(iVar27,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar27 + 0x150) + 1);
        if (iVar34 == 0) {
          param_1 = *(uint *)(iVar27 + 0xa8);
        }
        else {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          param_1 = *(uint *)(iVar34 + 0xa8);
          *(undefined1 *)(iVar34 + 0x274) = 1;
          uVar26 = param_1 & 0x600000;
          if (uVar26 == 0x400000) {
            FUN_0c31b824(iVar34,0x2cbf7288);
            param_1 = *(uint *)(iVar34 + 0xa8);
            uVar26 = param_1 & 0x600000;
          }
          if (uVar26 == 0x200000) {
            uVar9 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
            *(undefined1 *)(iVar32 + 10) = uVar9;
            *(undefined1 *)(extraout_r1 + 10) = uVar9;
            goto LAB_0c321774;
          }
        }
      }
      if ((-1 < (int)(param_1 << 0x11)) || (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0))
      {
        param_3 = (byte *)(param_1 << 0x18);
        if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
        iVar32 = *(int *)(unaff_r7 + 0x24);
        pbVar19 = *(byte **)(iVar32 + 0x150);
        uVar26 = *(uint *)(iVar32 + 0xa4);
        uVar9 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
        iVar21 = *(int *)(iVar32 + 0x1c8);
        iVar34 = *(int *)(iVar32 + 0x1cc);
        in_r12 = *(byte **)(iVar32 + 0x1b8);
        iVar27 = *(int *)(iVar32 + 0x1c4);
        iVar11 = *(int *)(iVar32 + 0x1bc);
        uVar38 = *(uint *)(iVar32 + 0x1b0);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar32 + 0x1c0);
        param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
        puVar29 = (ushort *)(pbVar19 + 1);
        uVar26 = uVar26 & 0x2000;
        *(int *)(unaff_r7 + 0x1c) = iVar34;
        switch(uVar9) {
        case 0:
          switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
          case 1:
            if (param_3 != (byte *)0x0) {
              pbVar19 = (byte *)0x0;
              uVar26 = 7;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e8);
              do {
                if ((byte *)((int)(uint)(byte)*puVar29 >> (uVar26 & 0xff) & 1U) == in_r12) {
                  *(byte *)puVar29 =
                       (byte)(0x7f7f >> (7 - uVar26 & 0xff)) & (byte)*puVar29 |
                       (char)*(undefined2 *)(iVar32 + 0x198) << (uVar26 & 0xff);
                }
                if (uVar26 == 0) {
                  uVar26 = 7;
                  puVar29 = (ushort *)((int)puVar29 + 1);
                }
                else {
                  uVar26 = uVar26 - 1;
                }
                pbVar19 = pbVar19 + 1;
              } while (param_3 != pbVar19);
              goto LAB_0c3218da;
            }
            break;
          case 2:
            if (in_r12 == (byte *)0x0) {
              if (param_3 != (byte *)0x0) {
                uVar26 = 6;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                uVar5 = *(ushort *)(iVar32 + 0x1e8);
                in_r12 = (byte *)0x0;
                do {
                  if (((int)(uint)(byte)*puVar29 >> (uVar26 & 0xff) & 3U) == (uint)uVar5) {
                    *(byte *)puVar29 =
                         (char)*(undefined2 *)(iVar32 + 0x198) << (uVar26 & 0xff) |
                         (byte)*puVar29 & (byte)(0x3f3f >> (6 - uVar26 & 0xff));
                  }
                  if (uVar26 == 0) {
                    uVar26 = 6;
                    puVar29 = (ushort *)((int)puVar29 + 1);
                  }
                  else {
                    uVar26 = uVar26 - 2;
                  }
                  in_r12 = in_r12 + 1;
                } while (param_3 != in_r12);
                goto LAB_0c3218da;
              }
              break;
            }
            if (param_3 == (byte *)0x0) break;
            iVar32 = *(int *)(unaff_r7 + 0x24);
            pbVar19 = (byte *)0x0;
            uVar26 = 6;
            uVar5 = *(ushort *)(iVar32 + 0x1e8);
            do {
              uVar38 = (int)(uint)(byte)*puVar29 >> (uVar26 & 0xff) & 3;
              if (uVar38 == uVar5) {
                bVar15 = (char)*(undefined2 *)(iVar32 + 0x198) << (uVar26 & 0xff);
              }
              else {
                bVar15 = (in_r12[uVar38 * 0x55] >> 6) << (uVar26 & 0xff);
              }
              *(byte *)puVar29 = bVar15 | (byte)(0x3f3f >> (6 - uVar26 & 0xff)) & (byte)*puVar29;
              if (uVar26 == 0) {
                uVar26 = 6;
                puVar29 = (ushort *)((int)puVar29 + 1);
              }
              else {
                uVar26 = uVar26 - 2;
              }
              pbVar19 = pbVar19 + 1;
            } while (param_3 != pbVar19);
LAB_0c3218da:
            param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            if ((param_1 & 0x602000) == 0x2000) {
              if (-1 < (int)(param_1 << 0x18)) goto LAB_0c3218f2;
              goto LAB_0c321f66;
            }
            goto code_r0x0c321f78;
          case 4:
            if (in_r12 == (byte *)0x0) {
              if (param_3 != (byte *)0x0) {
                uVar26 = 4;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                uVar5 = *(ushort *)(iVar32 + 0x1e8);
                in_r12 = (byte *)0x0;
                do {
                  if (((int)(uint)(byte)*puVar29 >> (uVar26 & 0xff) & 0xfU) == (uint)uVar5) {
                    *(byte *)puVar29 =
                         (byte)(0xf0f >> (4 - uVar26 & 0xff)) & (byte)*puVar29 |
                         (char)*(undefined2 *)(iVar32 + 0x198) << (uVar26 & 0xff);
                  }
                  if (uVar26 == 0) {
                    uVar26 = 4;
                    puVar29 = (ushort *)((int)puVar29 + 1);
                  }
                  else {
                    uVar26 = uVar26 - 4;
                  }
                  in_r12 = in_r12 + 1;
                } while (param_3 != in_r12);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              iVar32 = *(int *)(unaff_r7 + 0x24);
              pbVar19 = (byte *)0x0;
              uVar26 = 4;
              uVar5 = *(ushort *)(iVar32 + 0x1e8);
              do {
                uVar38 = (int)(uint)(byte)*puVar29 >> (uVar26 & 0xff) & 0xf;
                if (uVar38 == uVar5) {
                  uVar38 = (uint)*(ushort *)(iVar32 + 0x198);
                }
                else {
                  uVar38 = (uint)(in_r12[uVar38 * 0x11] >> 4);
                }
                *(byte *)puVar29 =
                     (byte)(uVar38 << (uVar26 & 0xff)) |
                     (byte)(0xf0f >> (4 - uVar26 & 0xff)) & (byte)*puVar29;
                if (uVar26 == 0) {
                  uVar26 = 4;
                  puVar29 = (ushort *)((int)puVar29 + 1);
                }
                else {
                  uVar26 = uVar26 - 4;
                }
                pbVar19 = pbVar19 + 1;
              } while (param_3 != pbVar19);
              goto LAB_0c3218da;
            }
            break;
          case 8:
            if (in_r12 == (byte *)0x0) {
              if (param_3 != (byte *)0x0) {
                iVar32 = *(int *)(unaff_r7 + 0x24);
                param_3 = param_3 + (int)pbVar19;
                uVar5 = *(ushort *)(iVar32 + 0x1e8);
                do {
                  pbVar19 = pbVar19 + 1;
                  if (*pbVar19 == uVar5) {
                    *pbVar19 = (byte)*(undefined2 *)(iVar32 + 0x198);
                  }
                } while (pbVar19 != param_3);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              param_3 = param_3 + (int)pbVar19;
              uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
              do {
                while( true ) {
                  pbVar19 = pbVar19 + 1;
                  if ((uint)*pbVar19 == (uint)uVar5) break;
                  *pbVar19 = in_r12[*pbVar19];
                  if (param_3 == pbVar19) goto LAB_0c3218da;
                }
                *pbVar19 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
              } while (param_3 != pbVar19);
              goto LAB_0c3218da;
            }
            break;
          case 0x10:
            if (iVar11 == 0) {
              if (param_3 != (byte *)0x0) {
                iVar32 = *(int *)(unaff_r7 + 0x24);
                in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e8);
                pbVar19 = (byte *)0x0;
                puVar39 = puVar29;
                do {
                  if ((byte *)((*puVar39 & 0xff) << 8 | (uint)(*puVar39 >> 8)) == in_r12) {
                    uVar24 = *(undefined2 *)(iVar32 + 0x198);
                    *(byte *)(puVar29 + (int)pbVar19) = (byte)((ushort)uVar24 >> 8);
                    *(byte *)((int)puVar39 + 1) = (byte)uVar24;
                  }
                  pbVar19 = pbVar19 + 1;
                  puVar39 = puVar39 + 1;
                } while (param_3 != pbVar19);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              pbVar19 = pbVar19 + 3;
              pbVar13 = (byte *)0x0;
              uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
              do {
                if (((*(ushort *)(pbVar19 + -2) & 0xff) << 8 |
                    (uint)(*(ushort *)(pbVar19 + -2) >> 8)) == (uint)uVar5) {
                  uVar24 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
                }
                else {
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-1] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-2] * 2);
                }
                pbVar13 = pbVar13 + 1;
                pbVar19[-1] = (byte)uVar24;
                pbVar19[-2] = (byte)((ushort)uVar24 >> 8);
                pbVar19 = pbVar19 + 2;
              } while (param_3 != pbVar13);
              goto LAB_0c3218da;
            }
          }
          break;
        case 2:
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (in_r12 == (byte *)0x0) {
              if (param_3 != (byte *)0x0) {
                iVar32 = *(int *)(unaff_r7 + 0x24);
                uVar5 = *(ushort *)(iVar32 + 0x1e2);
                pbVar13 = pbVar19 + (int)param_3 * 3;
                do {
                  param_3 = (byte *)(uint)pbVar19[1];
                  if (((param_3 == (byte *)(uint)uVar5) &&
                      (param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e4),
                      (byte *)(uint)pbVar19[2] == param_3)) &&
                     (param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e6),
                     (byte *)(uint)pbVar19[3] == param_3)) {
                    pbVar19[1] = (byte)*(undefined2 *)(iVar32 + 0x192);
                    pbVar19[2] = (byte)*(undefined2 *)(iVar32 + 0x194);
                    param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x196);
                    pbVar19[3] = (byte)*(ushort *)(iVar32 + 0x196);
                  }
                  pbVar19 = pbVar19 + 3;
                } while (pbVar19 != pbVar13);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              iVar32 = *(int *)(unaff_r7 + 0x24);
              uVar5 = *(ushort *)(iVar32 + 0x1e2);
              pbVar13 = pbVar19 + (int)param_3 * 3;
              do {
                if ((((uint)pbVar19[1] == (uint)uVar5) &&
                    ((uint)*(ushort *)(iVar32 + 0x1e4) == (uint)pbVar19[2])) &&
                   ((uint)*(ushort *)(iVar32 + 0x1e6) == (uint)pbVar19[3])) {
                  pbVar19[1] = (byte)*(undefined2 *)(iVar32 + 0x192);
                  pbVar19[2] = (byte)*(undefined2 *)(iVar32 + 0x194);
                  bVar15 = *(byte *)(iVar32 + 0x196);
                }
                else {
                  pbVar19[1] = in_r12[pbVar19[1]];
                  pbVar19[2] = in_r12[pbVar19[2]];
                  bVar15 = in_r12[pbVar19[3]];
                }
                param_3 = (byte *)(uint)bVar15;
                pbVar19 = pbVar19 + 3;
                *pbVar19 = bVar15;
              } while (pbVar13 != pbVar19);
              goto LAB_0c3218da;
            }
          }
          else if (iVar11 == 0) {
            if (param_3 != (byte *)0x0) {
              iVar32 = *(int *)(unaff_r7 + 0x24);
              in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e2);
              pbVar19 = (byte *)0x0;
              do {
                if ((((byte *)((*puVar29 & 0xff) << 8 | (uint)(*puVar29 >> 8)) == in_r12) &&
                    (((puVar29[1] & 0xff) << 8 | (uint)(puVar29[1] >> 8)) ==
                     (uint)*(ushort *)(iVar32 + 0x1e4))) &&
                   (((puVar29[2] & 0xff) << 8 | (uint)(puVar29[2] >> 8)) ==
                    (uint)*(ushort *)(iVar32 + 0x1e6))) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x192);
                  *(byte *)((int)puVar29 + 1) = (byte)uVar24;
                  *(byte *)puVar29 = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x194);
                  *(byte *)((int)puVar29 + 3) = (byte)uVar24;
                  *(byte *)(puVar29 + 1) = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x196);
                  *(byte *)((int)puVar29 + 5) = (byte)uVar24;
                  *(byte *)(puVar29 + 2) = (byte)((ushort)uVar24 >> 8);
                }
                pbVar19 = pbVar19 + 1;
                puVar29 = puVar29 + 3;
              } while (param_3 != pbVar19);
              goto LAB_0c3218da;
            }
          }
          else if (param_3 != (byte *)0x0) {
            pbVar19 = pbVar19 + 7;
            pbVar13 = (byte *)0x0;
            uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
            *(byte **)(unaff_r7 + 0x14) = param_3;
            *(uint *)(unaff_r7 + 0x18) = (uint)uVar5;
            do {
              uVar5 = *(ushort *)(pbVar19 + -6);
              *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar19 + -4);
              in_r12 = (byte *)(uint)pbVar19[-4];
              if (((((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
                  (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 |
                   *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff) ==
                   (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
                 (((*(ushort *)(pbVar19 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8))
                  == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
                iVar32 = *(int *)(unaff_r7 + 0x24);
                uVar24 = *(undefined2 *)(iVar32 + 0x192);
                pbVar19[-5] = (byte)uVar24;
                pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                uVar24 = *(undefined2 *)(iVar32 + 0x194);
                pbVar19[-3] = (byte)uVar24;
                pbVar19[-4] = (byte)((ushort)uVar24 >> 8);
                bVar10 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
                bVar15 = (byte)*(undefined2 *)(iVar32 + 0x196);
              }
              else {
                uVar24 = *(undefined2 *)
                          (*(int *)(iVar11 + ((int)(uint)pbVar19[-5] >> (uVar38 & 0xff)) * 4) +
                          (uint)pbVar19[-6] * 2);
                pbVar19[-5] = (byte)uVar24;
                pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                uVar24 = *(undefined2 *)
                          (*(int *)(iVar11 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff)) * 4) +
                          (int)in_r12 * 2);
                pbVar19[-3] = (byte)uVar24;
                pbVar19[-4] = (byte)((ushort)uVar24 >> 8);
                uVar24 = *(undefined2 *)
                          (*(int *)(iVar11 + ((int)(uint)pbVar19[-1] >> (uVar38 & 0xff)) * 4) +
                          (uint)pbVar19[-2] * 2);
                bVar10 = (byte)((ushort)uVar24 >> 8);
                bVar15 = (byte)uVar24;
              }
              pbVar19[-1] = bVar15;
              param_3 = *(byte **)(unaff_r7 + 0x14);
              pbVar13 = pbVar13 + 1;
              pbVar19[-2] = bVar10;
              pbVar19 = pbVar19 + 6;
            } while (param_3 != pbVar13);
            goto LAB_0c3218da;
          }
          break;
        case 4:
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (((iVar27 == 0) || (iVar32 = *(int *)(unaff_r7 + 0x18), iVar32 == 0)) ||
               (in_r12 == (byte *)0x0)) {
              if (param_3 != (byte *)0x0) {
                pbVar13 = (byte *)0x0;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                pbVar19 = pbVar19 + 3;
                do {
                  uVar26 = (uint)pbVar19[-1];
                  if (uVar26 == 0) {
                    pbVar19[-2] = (byte)*(undefined2 *)(iVar32 + 0x198);
                  }
                  else if (uVar26 != 0xff) {
                    uVar26 = (int)*(short *)(iVar32 + 0x198) * (0xff - uVar26) +
                             (int)(short)(ushort)pbVar19[-2] * (int)(short)(ushort)pbVar19[-1] +
                             0x80;
                    pbVar19[-2] = (byte)((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff) >> 8);
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19 = pbVar19 + 2;
                } while (param_3 != pbVar13);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              if (uVar26 == 0) {
                iVar34 = *(int *)(unaff_r7 + 0x24);
                pbVar19 = pbVar19 + 3;
                pbVar13 = (byte *)0x0;
                do {
                  uVar26 = (uint)pbVar19[-1];
                  if (uVar26 == 0xff) {
                    bVar15 = in_r12[pbVar19[-2]];
                  }
                  else if (uVar26 == 0) {
                    bVar15 = *(byte *)(iVar34 + 0x198);
                  }
                  else {
                    uVar26 = *(byte *)(iVar27 + (uint)pbVar19[-2]) * uVar26 +
                             (int)*(short *)(iVar34 + 0x1a2) *
                             (int)(short)(0xff - (ushort)pbVar19[-1]) + 0x80;
                    bVar15 = *(byte *)(iVar32 + (((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff)) *
                                                 0x10000 >> 0x18));
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19[-2] = bVar15;
                  pbVar19 = pbVar19 + 2;
                } while (param_3 != pbVar13);
              }
              else {
                pbVar19 = pbVar19 + 3;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                pbVar13 = (byte *)0x0;
                do {
                  uVar26 = (uint)pbVar19[-1];
                  if (uVar26 == 0xff) {
                    bVar15 = in_r12[pbVar19[-2]];
                  }
                  else if (uVar26 == 0) {
                    bVar15 = *(byte *)(iVar32 + 0x198);
                  }
                  else {
                    uVar26 = *(byte *)(iVar27 + (uint)pbVar19[-2]) * uVar26 +
                             (int)*(short *)(iVar32 + 0x1a2) *
                             (int)(short)(0xff - (ushort)pbVar19[-1]) + 0x80;
                    bVar15 = (byte)((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff) >> 8);
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19[-2] = bVar15;
                  pbVar19 = pbVar19 + 2;
                } while (param_3 != pbVar13);
              }
              goto LAB_0c3218da;
            }
          }
          else if (((iVar11 == 0) || (iVar21 == 0)) || (iVar34 == 0)) {
            if (param_3 != (byte *)0x0) {
              pbVar13 = (byte *)0x0;
              in_r12 = (byte *)0xffff;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              pbVar19 = pbVar19 + 5;
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x198);
                  pbVar19[-3] = (byte)uVar24;
                  pbVar19[-4] = (byte)((ushort)uVar24 >> 8);
                }
                else if (uVar26 != 0xffff) {
                  uVar26 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  uVar26 = (0xffff - uVar26) * (uint)*(ushort *)(iVar32 + 0x198) +
                           uVar26 * ((*(ushort *)(pbVar19 + -4) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar19 + -4) >> 8)) + 0x8000;
                  iVar34 = uVar26 + (uVar26 >> 0x10);
                  pbVar19[-3] = (byte)((uint)iVar34 >> 0x10);
                  pbVar19[-4] = (byte)((uint)iVar34 >> 0x18);
                }
                pbVar13 = pbVar13 + 1;
                pbVar19 = pbVar19 + 4;
              } while (param_3 != pbVar13);
              goto LAB_0c3218da;
            }
          }
          else if (param_3 != (byte *)0x0) {
            pbVar19 = pbVar19 + 5;
            if (uVar26 == 0) {
              in_r12 = (byte *)0xffff;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              pbVar13 = (byte *)0x0;
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0xffff) {
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-4] * 2);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                else if (uVar26 == 0) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x198);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                else {
                  uVar26 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  uVar26 = uVar26 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-4] * 2) +
                           (0xffff - uVar26) * (uint)*(ushort *)(iVar32 + 0x1a2) + 0x8000;
                  uVar26 = uVar26 + (uVar26 >> 0x10);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar21 + ((int)(uVar26 * 0x100 >> 0x18) >> (uVar38 & 0xff)) *
                                               4) + (uVar26 >> 0x18) * 2);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                pbVar13 = pbVar13 + 1;
                pbVar19[-4] = bVar10;
                pbVar19[-3] = bVar15;
                pbVar19 = pbVar19 + 4;
              } while (param_3 != pbVar13);
            }
            else {
              pbVar13 = (byte *)0x0;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0xffff) {
                  uVar5 = *(ushort *)
                           (*(int *)(iVar11 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff)) * 4) +
                           (uint)pbVar19[-4] * 2);
                  in_r12 = (byte *)(uint)(uVar5 >> 8);
                  bVar15 = (byte)uVar5;
                }
                else if (uVar26 == 0) {
                  uVar5 = *(ushort *)(iVar32 + 0x198);
                  in_r12 = (byte *)(uint)(uVar5 >> 8);
                  bVar15 = (byte)uVar5;
                }
                else {
                  uVar26 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  uVar26 = uVar26 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-4] * 2) +
                           (0xffff - uVar26) * (uint)*(ushort *)(iVar32 + 0x1a2) + 0x8000;
                  uVar26 = uVar26 + (uVar26 >> 0x10);
                  in_r12 = (byte *)(uVar26 >> 0x18);
                  bVar15 = (byte)(uVar26 >> 0x10);
                }
                pbVar13 = pbVar13 + 1;
                pbVar19[-4] = (byte)in_r12;
                pbVar19[-3] = bVar15;
                pbVar19 = pbVar19 + 4;
              } while (param_3 != pbVar13);
            }
            goto LAB_0c3218da;
          }
          break;
        case 6:
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (((iVar27 == 0) || (iVar32 = *(int *)(unaff_r7 + 0x18), iVar32 == 0)) ||
               (in_r12 == (byte *)0x0)) {
              if (param_3 != (byte *)0x0) {
                pbVar13 = (byte *)0x0;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                pbVar19 = pbVar19 + 5;
                do {
                  bVar15 = pbVar19[-1];
                  if (bVar15 == 0) {
                    pbVar19[-4] = (byte)*(undefined2 *)(iVar32 + 0x192);
                    pbVar19[-3] = (byte)*(undefined2 *)(iVar32 + 0x194);
                    pbVar19[-2] = (byte)*(undefined2 *)(iVar32 + 0x196);
                  }
                  else if (bVar15 != 0xff) {
                    sVar4 = 0xff - (ushort)bVar15;
                    uVar37 = (int)*(short *)(iVar32 + 0x192) * (int)sVar4 +
                             (int)(short)(ushort)pbVar19[-4] * (int)(short)(ushort)bVar15 + 0x80;
                    uVar38 = (int)*(short *)(iVar32 + 0x194) * (int)sVar4 +
                             (int)(short)(ushort)pbVar19[-3] * (int)(short)(ushort)bVar15 + 0x80;
                    uVar26 = (int)*(short *)(iVar32 + 0x196) * (int)sVar4 +
                             (int)(short)(ushort)pbVar19[-2] * (int)(short)(ushort)bVar15 + 0x80;
                    in_r12 = (byte *)(uVar37 * 0x10000 >> 0x18);
                    pbVar19[-4] = (byte)((uint)(in_r12 + (uVar37 & 0xffff)) >> 8);
                    pbVar19[-3] = (byte)((uVar38 * 0x10000 >> 0x18) + (uVar38 & 0xffff) >> 8);
                    pbVar19[-2] = (byte)((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff) >> 8);
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19 = pbVar19 + 4;
                } while (param_3 != pbVar13);
                goto LAB_0c3218da;
              }
            }
            else if (param_3 != (byte *)0x0) {
              if (uVar26 == 0) {
                iVar34 = *(int *)(unaff_r7 + 0x24);
                pbVar19 = pbVar19 + 5;
                pbVar13 = (byte *)0x0;
                do {
                  uVar26 = (uint)pbVar19[-1];
                  if (uVar26 == 0xff) {
                    pbVar19[-4] = in_r12[pbVar19[-4]];
                    pbVar19[-3] = in_r12[pbVar19[-3]];
                    bVar15 = in_r12[pbVar19[-2]];
                  }
                  else if (uVar26 == 0) {
                    pbVar19[-4] = (byte)*(undefined2 *)(iVar34 + 0x192);
                    pbVar19[-3] = (byte)*(undefined2 *)(iVar34 + 0x194);
                    bVar15 = *(byte *)(iVar34 + 0x196);
                  }
                  else {
                    sVar7 = 0xff - (ushort)pbVar19[-1];
                    uVar38 = *(byte *)(iVar27 + (uint)pbVar19[-4]) * uVar26 +
                             (int)*(short *)(iVar34 + 0x19c) * (int)sVar7 + 0x80;
                    sVar4 = *(short *)(iVar34 + 0x19e);
                    pbVar19[-4] = *(byte *)(iVar32 + (((uVar38 * 0x10000 >> 0x18) +
                                                      (uVar38 & 0xffff)) * 0x10000 >> 0x18));
                    uVar38 = *(byte *)(iVar27 + (uint)pbVar19[-3]) * uVar26 +
                             (int)sVar4 * (int)sVar7 + 0x80;
                    sVar4 = *(short *)(iVar34 + 0x1a0);
                    pbVar19[-3] = *(byte *)(iVar32 + (((uVar38 * 0x10000 >> 0x18) +
                                                      (uVar38 & 0xffff)) * 0x10000 >> 0x18));
                    uVar26 = *(byte *)(iVar27 + (uint)pbVar19[-2]) * uVar26 +
                             (int)sVar4 * (int)sVar7 + 0x80;
                    bVar15 = *(byte *)(iVar32 + (((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff)) *
                                                 0x10000 >> 0x18));
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19[-2] = bVar15;
                  pbVar19 = pbVar19 + 4;
                } while (param_3 != pbVar13);
              }
              else {
                pbVar19 = pbVar19 + 5;
                iVar32 = *(int *)(unaff_r7 + 0x24);
                pbVar13 = (byte *)0x0;
                do {
                  uVar26 = (uint)pbVar19[-1];
                  if (uVar26 == 0xff) {
                    pbVar19[-4] = in_r12[pbVar19[-4]];
                    pbVar19[-3] = in_r12[pbVar19[-3]];
                    bVar15 = in_r12[pbVar19[-2]];
                  }
                  else if (uVar26 == 0) {
                    pbVar19[-4] = (byte)*(undefined2 *)(iVar32 + 0x192);
                    pbVar19[-3] = (byte)*(undefined2 *)(iVar32 + 0x194);
                    bVar15 = *(byte *)(iVar32 + 0x196);
                  }
                  else {
                    sVar7 = 0xff - (ushort)pbVar19[-1];
                    uVar38 = *(byte *)(iVar27 + (uint)pbVar19[-4]) * uVar26 +
                             (int)*(short *)(iVar32 + 0x19c) * (int)sVar7 + 0x80;
                    sVar4 = *(short *)(iVar32 + 0x19e);
                    pbVar19[-4] = (byte)((uVar38 * 0x10000 >> 0x18) + (uVar38 & 0xffff) >> 8);
                    uVar38 = *(byte *)(iVar27 + (uint)pbVar19[-3]) * uVar26 +
                             (int)sVar4 * (int)sVar7 + 0x80;
                    sVar4 = *(short *)(iVar32 + 0x1a0);
                    pbVar19[-3] = (byte)((uVar38 * 0x10000 >> 0x18) + (uVar38 & 0xffff) >> 8);
                    uVar26 = *(byte *)(iVar27 + (uint)pbVar19[-2]) * uVar26 +
                             (int)sVar4 * (int)sVar7 + 0x80;
                    bVar15 = (byte)((uVar26 * 0x10000 >> 0x18) + (uVar26 & 0xffff) >> 8);
                  }
                  pbVar13 = pbVar13 + 1;
                  pbVar19[-2] = bVar15;
                  pbVar19 = pbVar19 + 4;
                } while (param_3 != pbVar13);
              }
              goto LAB_0c3218da;
            }
          }
          else if (((iVar11 == 0) || (iVar21 == 0)) || (iVar34 == 0)) {
            if (param_3 != (byte *)0x0) {
              pbVar13 = (byte *)0x0;
              in_r12 = (byte *)0xffff;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              pbVar19 = pbVar19 + 9;
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x192);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x194);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x196);
                  pbVar19[-3] = (byte)uVar24;
                  pbVar19[-4] = (byte)((ushort)uVar24 >> 8);
                }
                else if (uVar26 != 0xffff) {
                  uVar26 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  iVar34 = 0xffff - uVar26;
                  uVar38 = iVar34 * (uint)*(ushort *)(iVar32 + 0x192) +
                           uVar26 * ((*(ushort *)(pbVar19 + -8) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar19 + -8) >> 8)) + 0x8000;
                  uVar37 = iVar34 * (uint)*(ushort *)(iVar32 + 0x194) +
                           uVar26 * ((*(ushort *)(pbVar19 + -6) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar19 + -6) >> 8)) + 0x8000;
                  iVar27 = uVar38 + (uVar38 >> 0x10);
                  uVar26 = iVar34 * (uint)*(ushort *)(iVar32 + 0x196) +
                           uVar26 * ((*(ushort *)(pbVar19 + -4) & 0xff) << 8 |
                                    (uint)(*(ushort *)(pbVar19 + -4) >> 8)) + 0x8000;
                  iVar21 = uVar37 + (uVar37 >> 0x10);
                  iVar34 = uVar26 + (uVar26 >> 0x10);
                  pbVar19[-8] = (byte)((uint)iVar27 >> 0x18);
                  pbVar19[-5] = (byte)((uint)iVar21 >> 0x10);
                  pbVar19[-7] = (byte)((uint)iVar27 >> 0x10);
                  pbVar19[-6] = (byte)((uint)iVar21 >> 0x18);
                  pbVar19[-3] = (byte)((uint)iVar34 >> 0x10);
                  pbVar19[-4] = (byte)((uint)iVar34 >> 0x18);
                }
                pbVar13 = pbVar13 + 1;
                pbVar19 = pbVar19 + 8;
              } while (param_3 != pbVar13);
              goto LAB_0c3218da;
            }
          }
          else if (param_3 != (byte *)0x0) {
            pbVar19 = pbVar19 + 9;
            if (uVar26 == 0) {
              iVar32 = *(int *)(unaff_r7 + 0x24);
              *(byte **)(unaff_r7 + 0x18) = param_3;
              pbVar13 = (byte *)0x0;
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0xffff) {
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-7] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-8] * 2);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-5] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-6] * 2);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-4] * 2);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                else if (uVar26 == 0) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x192);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x194);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  bVar10 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
                  bVar15 = (byte)*(undefined2 *)(iVar32 + 0x196);
                }
                else {
                  iVar34 = *(int *)(unaff_r7 + 0x1c);
                  uVar37 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  iVar27 = 0xffff - uVar37;
                  uVar26 = uVar37 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-7] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-8] * 2) +
                           iVar27 * (uint)*(ushort *)(iVar32 + 0x19c) + 0x8000;
                  uVar26 = uVar26 + (uVar26 >> 0x10);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar21 + ((int)(uVar26 * 0x100 >> 0x18) >> (uVar38 & 0xff)) *
                                               4) + (uVar26 >> 0x18) * 2);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar26 = uVar37 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-5] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-6] * 2) +
                           iVar27 * (uint)*(ushort *)(iVar32 + 0x19e) + 0x8000;
                  uVar26 = uVar26 + (uVar26 >> 0x10);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar21 + ((int)(uVar26 * 0x100 >> 0x18) >> (uVar38 & 0xff)) *
                                               4) + (uVar26 >> 0x18) * 2);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  in_r12 = (byte *)(uint)*(ushort *)
                                          (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >>
                                                             (uVar38 & 0xff)) * 4) +
                                          (uint)pbVar19[-4] * 2);
                  uVar26 = uVar37 * (int)in_r12 +
                           iVar27 * (uint)*(ushort *)(iVar32 + 0x1a0) + 0x8000;
                  uVar26 = uVar26 + (uVar26 >> 0x10);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar21 + ((int)(uVar26 * 0x100 >> 0x18) >> (uVar38 & 0xff)) *
                                               4) + (uVar26 >> 0x18) * 2);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                param_3 = *(byte **)(unaff_r7 + 0x18);
                pbVar13 = pbVar13 + 1;
                pbVar19[-4] = bVar10;
                pbVar19[-3] = bVar15;
                pbVar19 = pbVar19 + 8;
              } while (param_3 != pbVar13);
            }
            else {
              in_r12 = (byte *)0x0;
              iVar32 = *(int *)(unaff_r7 + 0x24);
              do {
                uVar26 = (uint)*(ushort *)(pbVar19 + -2);
                if (uVar26 == 0xffff) {
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-7] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-8] * 2);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-5] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-6] * 2);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)
                            (*(int *)(iVar11 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff)) * 4) +
                            (uint)pbVar19[-4] * 2);
                  bVar10 = (byte)((ushort)uVar24 >> 8);
                  bVar15 = (byte)uVar24;
                }
                else if (uVar26 == 0) {
                  uVar24 = *(undefined2 *)(iVar32 + 0x192);
                  pbVar19[-7] = (byte)uVar24;
                  pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
                  uVar24 = *(undefined2 *)(iVar32 + 0x194);
                  pbVar19[-5] = (byte)uVar24;
                  pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
                  bVar10 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
                  bVar15 = (byte)*(undefined2 *)(iVar32 + 0x196);
                }
                else {
                  uVar37 = (uVar26 & 0xff) << 8 | (uint)(*(ushort *)(pbVar19 + -2) >> 8);
                  iVar21 = 0xffff - uVar37;
                  bVar15 = pbVar19[-5];
                  uVar26 = uVar37 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-7] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-8] * 2) +
                           iVar21 * (uint)*(ushort *)(iVar32 + 0x19c) + 0x8000;
                  iVar27 = uVar26 + (uVar26 >> 0x10);
                  *(uint *)(unaff_r7 + 0x1c) = iVar21 * (uint)*(ushort *)(iVar32 + 0x19e) + 0x8000;
                  pbVar19[-7] = (byte)((uint)iVar27 >> 0x10);
                  pbVar19[-8] = (byte)((uint)iVar27 >> 0x18);
                  uVar26 = uVar37 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)bVar15 >> (uVar38 & 0xff)) * 4)
                                     + (uint)pbVar19[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
                  uVar5 = *(ushort *)(iVar32 + 0x1a0);
                  iVar27 = uVar26 + (uVar26 >> 0x10);
                  pbVar19[-5] = (byte)((uint)iVar27 >> 0x10);
                  pbVar19[-6] = (byte)((uint)iVar27 >> 0x18);
                  uVar26 = uVar37 * *(ushort *)
                                     (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar38 & 0xff))
                                                        * 4) + (uint)pbVar19[-4] * 2) +
                           iVar21 * (uint)uVar5 + 0x8000;
                  iVar27 = uVar26 + (uVar26 >> 0x10);
                  bVar10 = (byte)((uint)iVar27 >> 0x18);
                  bVar15 = (byte)((uint)iVar27 >> 0x10);
                }
                in_r12 = in_r12 + 1;
                pbVar19[-4] = bVar10;
                pbVar19[-3] = bVar15;
                pbVar19 = pbVar19 + 8;
              } while (param_3 != in_r12);
            }
            goto LAB_0c3218da;
          }
        }
        if ((param_1 & 0x602000) != 0x2000) goto code_r0x0c321f78;
LAB_0c321f66:
        param_3 = *(byte **)(unaff_r7 + 0x24);
        if ((*(short *)(param_3 + 0x174) != 0) ||
           (uVar26 = (uint)param_3[0x17b], (int)(uVar26 << 0x1d) < 0)) goto code_r0x0c321f78;
LAB_0c3218f8:
        if (uVar26 == 3) goto code_r0x0c321f78;
        puVar28 = *(undefined4 **)(unaff_r7 + 0x20);
        iVar32 = *(int *)(unaff_r7 + 0x24);
        bVar15 = *(byte *)((int)puVar28 + 9);
        pbVar19 = *(byte **)(iVar32 + 0x150);
        param_3 = *(byte **)(iVar32 + 0x1b8);
        iVar34 = *(int *)(iVar32 + 0x1bc);
        in_r12 = (byte *)*puVar28;
        uVar26 = *(uint *)(iVar32 + 0x1b0);
        if (bVar15 < 9) {
          if (param_3 == (byte *)0x0) goto code_r0x0c321f78;
          pbVar13 = pbVar19 + 1;
          switch(*(undefined1 *)(puVar28 + 2)) {
          case 0:
            if (bVar15 != 2) {
              if (bVar15 == 4) {
                if (in_r12 != (byte *)0x0) goto code_r0x0c323986;
                break;
              }
              if ((bVar15 != 8) || (in_r12 == (byte *)0x0)) break;
              goto code_r0x0c3235b6;
            }
            if (in_r12 == (byte *)0x0) goto code_r0x0c321f78;
            pbVar36 = (byte *)0x0;
            pbVar40 = pbVar13;
            do {
              uVar38 = (uint)*pbVar40;
              pbVar36 = pbVar36 + 4;
              uVar37 = uVar38 & 0xc0;
              *pbVar40 = param_3[(int)uVar37 >> 4 | uVar37 >> 2 | uVar37 | uVar37 >> 6] & 0xc0 |
                         param_3[(uVar38 << 0x1a) >> 0x1e | (uVar38 & 0x30) >> 2 |
                                 (uVar38 & 0x30) * 5] >> 2 & 0x30 |
                         param_3[(uVar38 & 3) * 0x55] >> 6 |
                         param_3[(uVar38 << 0x1c) >> 0x1e | uVar38 & 0xc | (uVar38 & 0xc) * 0x14] >>
                         4 & 0xc;
              pbVar40 = pbVar40 + 1;
            } while (pbVar36 < in_r12);
            cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
            if (cVar2 == '\x04') {
code_r0x0c323986:
              pbVar19 = (byte *)0x0;
              do {
                bVar15 = *pbVar13;
                pbVar19 = pbVar19 + 2;
                *pbVar13 = param_3[bVar15 & 0xf0 | (uint)(bVar15 >> 4)] & 0xf0 |
                           param_3[(bVar15 & 0xf) * 0x11] >> 4;
                pbVar13 = pbVar13 + 1;
              } while (pbVar19 < in_r12);
            }
            else if (cVar2 == '\b') {
code_r0x0c3235b6:
              in_r12 = in_r12 + 1;
              do {
                pbVar40 = pbVar13 + 1;
                *pbVar13 = param_3[*pbVar13];
                pbVar13 = pbVar40;
              } while (pbVar19 + (int)in_r12 != pbVar40);
            }
            else if (cVar2 == '\x10') {
code_r0x0c32284c:
              pbVar13 = (byte *)0x0;
              pbVar19 = pbVar19 + 3;
              do {
                pbVar13 = pbVar13 + 1;
                uVar5 = *(ushort *)
                         (*(int *)(iVar34 + ((int)(uint)pbVar19[-1] >> (uVar26 & 0xff)) * 4) +
                         (uint)pbVar19[-2] * 2);
                pbVar19[-1] = (byte)uVar5;
                param_3 = (byte *)(uint)(uVar5 >> 8);
                pbVar19[-2] = (byte)(uVar5 >> 8);
                pbVar19 = pbVar19 + 2;
              } while (in_r12 != pbVar13);
            }
            break;
          default:
            goto code_r0x0c321f78;
          case 2:
            if (bVar15 != 8) goto FUN_0c32272c;
            if (in_r12 == (byte *)0x0) goto LAB_0c321234;
            in_r12 = (byte *)((int)in_r12 * 3);
            pbVar13 = pbVar19 + (int)in_r12;
            do {
              pbVar19[1] = param_3[pbVar19[1]];
              pbVar19[2] = param_3[pbVar19[2]];
              pbVar40 = pbVar19 + 3;
              pbVar19 = pbVar19 + 3;
              *pbVar19 = param_3[*pbVar40];
            } while (pbVar13 != pbVar19);
            break;
          case 4:
            if (bVar15 != 8) goto FUN_0c3226ee;
            if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
            pbVar19 = (byte *)0x0;
            do {
              pbVar13[(int)pbVar19 * 2] = param_3[pbVar13[(int)pbVar19 * 2]];
              pbVar19 = pbVar19 + 1;
            } while (in_r12 != pbVar19);
            break;
          case 6:
            if (bVar15 != 8) goto FUN_0c32266c;
            if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
            pbVar13 = (byte *)0x0;
            pbVar19 = pbVar19 + 5;
            do {
              pbVar13 = pbVar13 + 1;
              pbVar19[-4] = param_3[pbVar19[-4]];
              pbVar19[-3] = param_3[pbVar19[-3]];
              pbVar19[-2] = param_3[pbVar19[-2]];
              pbVar19 = pbVar19 + 4;
            } while (in_r12 != pbVar13);
          }
        }
        else {
          if ((bVar15 != 0x10) || (iVar34 == 0)) goto code_r0x0c321f78;
          param_3 = (byte *)(uint)*(byte *)(puVar28 + 2);
          switch(param_3) {
          case (byte *)0x0:
            if (in_r12 == (byte *)0x0) break;
            goto code_r0x0c32284c;
          default:
            goto code_r0x0c321f78;
          case (byte *)0x2:
FUN_0c32272c:
            if (in_r12 == (byte *)0x0) goto LAB_0c321234;
            pbVar13 = (byte *)0x0;
            pbVar19 = pbVar19 + 7;
            do {
              pbVar13 = pbVar13 + 1;
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar34 + ((int)(uint)pbVar19[-5] >> (uVar26 & 0xff)) * 4) +
                        (uint)pbVar19[-6] * 2);
              pbVar19[-5] = (byte)uVar24;
              pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar26 & 0xff)) * 4) +
                        (uint)pbVar19[-4] * 2);
              pbVar19[-3] = (byte)uVar24;
              pbVar19[-4] = (byte)((ushort)uVar24 >> 8);
              uVar5 = *(ushort *)
                       (*(int *)(iVar34 + ((int)(uint)pbVar19[-1] >> (uVar26 & 0xff)) * 4) +
                       (uint)pbVar19[-2] * 2);
              pbVar19[-1] = (byte)uVar5;
              param_3 = (byte *)(uint)(uVar5 >> 8);
              pbVar19[-2] = (byte)(uVar5 >> 8);
              pbVar19 = pbVar19 + 6;
            } while (in_r12 != pbVar13);
            break;
          case (byte *)0x4:
FUN_0c3226ee:
            if (in_r12 == (byte *)0x0) {
LAB_0c3239ea:
              if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
              goto LAB_0c321f94;
            }
            pbVar13 = (byte *)0x0;
            pbVar19 = pbVar19 + 5;
            do {
              pbVar13 = pbVar13 + 1;
              uVar5 = *(ushort *)
                       (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar26 & 0xff)) * 4) +
                       (uint)pbVar19[-4] * 2);
              pbVar19[-3] = (byte)uVar5;
              param_3 = (byte *)(uint)(uVar5 >> 8);
              pbVar19[-4] = (byte)(uVar5 >> 8);
              pbVar19 = pbVar19 + 4;
            } while (in_r12 != pbVar13);
            break;
          case (byte *)0x6:
FUN_0c32266c:
            if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
            pbVar13 = (byte *)0x0;
            pbVar19 = pbVar19 + 9;
            do {
              pbVar13 = pbVar13 + 1;
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar34 + ((int)(uint)pbVar19[-7] >> (uVar26 & 0xff)) * 4) +
                        (uint)pbVar19[-8] * 2);
              pbVar19[-7] = (byte)uVar24;
              pbVar19[-8] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar34 + ((int)(uint)pbVar19[-5] >> (uVar26 & 0xff)) * 4) +
                        (uint)pbVar19[-6] * 2);
              pbVar19[-5] = (byte)uVar24;
              pbVar19[-6] = (byte)((ushort)uVar24 >> 8);
              uVar5 = *(ushort *)
                       (*(int *)(iVar34 + ((int)(uint)pbVar19[-3] >> (uVar26 & 0xff)) * 4) +
                       (uint)pbVar19[-4] * 2);
              pbVar19[-3] = (byte)uVar5;
              param_3 = (byte *)(uint)(uVar5 >> 8);
              pbVar19[-4] = (byte)(uVar5 >> 8);
              pbVar19 = pbVar19 + 8;
            } while (in_r12 != pbVar13);
          }
        }
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        goto code_r0x0c321f78;
      }
      iVar32 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
      param_1 = *(uint *)(iVar32 + 0xa8);
      param_3 = (byte *)(param_1 << 0x18);
      if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
      if ((param_1 & 0x602000) == 0x2000) {
LAB_0c3218f2:
        uVar26 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
        goto LAB_0c3218f8;
      }
LAB_0c321234:
      if ((int)(param_1 << 8) < 0) goto LAB_0c32145c;
LAB_0c32123a:
      if ((int)(param_1 << 5) < 0) goto LAB_0c321492;
LAB_0c321240:
      param_3 = (byte *)(param_1 << 0x15);
      if (-1 < (int)param_3) goto LAB_0c321246;
      param_3 = (byte *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
      if (param_3 != (byte *)0x10) goto LAB_0c321246;
LAB_0c3215f8:
      pcVar25 = pcVar16 + 1;
      iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar25 < pcVar25 + iVar32) {
        iVar34 = -2 - (int)pcVar16;
        iVar27 = 1 - (int)pcVar16;
        do {
          iVar21 = (int)pcVar16 * 2;
          pcVar16 = pcVar16 + 1;
          *pcVar16 = *(char *)(iVar27 + iVar21);
        } while (pcVar16 != pcVar25 + ((uint)(pcVar25 + iVar32 + iVar34) >> 1));
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar33 = *(int **)(unaff_r7 + 0x20);
      *(undefined1 *)((int)piVar33 + 9) = 8;
      *(byte *)((int)piVar33 + 0xb) = *(byte *)((int)piVar33 + 10) << 3;
      iVar34 = *piVar33;
      piVar33[1] = iVar34 * (uint)*(byte *)((int)piVar33 + 10);
      if (-1 < (int)(param_1 << 0x19)) {
        if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
        goto LAB_0c321252;
      }
      iVar21 = *(int *)(unaff_r7 + 0x24);
      iVar27 = *(int *)(iVar21 + 0x150);
      iVar32 = *(int *)(iVar21 + 0x230);
      iVar21 = *(int *)(iVar21 + 0x234);
LAB_0c3220e0:
      param_3 = (byte *)(iVar27 + 1);
      cVar2 = (char)piVar33[2];
      if (cVar2 == '\x02') {
        if (iVar32 != 0) {
          if (iVar34 == 0) goto LAB_0c3234ea;
          iVar27 = iVar27 + 4;
          pbVar19 = param_3;
          do {
            pbVar13 = (byte *)(iVar27 + -2);
            pbVar40 = (byte *)(iVar27 + -3);
            pbVar36 = (byte *)(iVar27 + -1);
            iVar27 = iVar27 + 3;
            pbVar23 = pbVar19 + 1;
            *pbVar19 = *(byte *)(iVar32 + (((int)(uint)*pbVar13 >> 3) << 5 |
                                           ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar36 >> 3))
                                );
            pbVar19 = pbVar23;
          } while (pbVar23 != param_3 + iVar34);
          goto LAB_0c3222e2;
        }
        goto LAB_0c321506;
      }
      if (cVar2 != '\x06') {
        if (((cVar2 == '\x03') && (iVar21 != 0)) && (iVar34 != 0)) {
          pbVar13 = param_3 + iVar34;
          pbVar19 = param_3;
          do {
            param_3 = pbVar19 + 1;
            *pbVar19 = *(byte *)(iVar21 + (uint)*pbVar19);
            pbVar19 = param_3;
          } while (param_3 != pbVar13);
        }
        goto LAB_0c321506;
      }
      if (iVar32 == 0) goto LAB_0c321506;
      if (iVar34 == 0) goto LAB_0c3234ea;
      iVar27 = iVar27 + 5;
      pbVar19 = param_3;
      do {
        pbVar13 = (byte *)(iVar27 + -3);
        pbVar40 = (byte *)(iVar27 + -4);
        pbVar36 = (byte *)(iVar27 + -2);
        iVar27 = iVar27 + 4;
        pbVar23 = pbVar19 + 1;
        *pbVar19 = *(byte *)(iVar32 + (((int)(uint)*pbVar13 >> 3) << 5 |
                                       ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar36 >> 3)));
        pbVar19 = pbVar23;
      } while (param_3 + iVar34 != pbVar23);
LAB_0c3222e2:
      param_3 = *(byte **)(unaff_r7 + 0x20);
      bVar15 = param_3[9];
      param_3[8] = 3;
      param_3[0xb] = bVar15;
      param_3[10] = 1;
      if (bVar15 < 8) {
        uVar26 = iVar34 * (uint)bVar15 + 7 >> 3;
      }
      else {
        uVar26 = iVar34 * (uint)(bVar15 >> 3);
      }
      *(uint *)(param_3 + 4) = uVar26;
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
joined_r0x0c321518:
  if (((int)(param_1 << 0x16) < 0) && (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b')) {
LAB_0c321526:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) != '\x03') {
      iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      puVar22 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar32 + 1);
      puVar17 = (undefined2 *)((int)puVar22 + iVar32);
      if (puVar22 < puVar17) {
        do {
          puVar22 = (undefined2 *)((int)puVar22 - 1);
          puVar17 = puVar17 + -1;
          *puVar17 = CONCAT11(*(undefined1 *)puVar22,*(undefined1 *)puVar22);
        } while (puVar22 < puVar17);
        iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      iVar34 = *(int *)(unaff_r7 + 0x20);
      *(int *)(iVar34 + 4) = iVar32 << 1;
      *(char *)(iVar34 + 0xb) = *(char *)(iVar34 + 10) << 4;
      *(undefined1 *)(iVar34 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0)) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    param_1 = *(uint *)(iVar32 + 0xa8);
    if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    iVar34 = *(int *)(unaff_r7 + 0x20);
    bVar15 = *(byte *)(iVar34 + 8);
    iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    puVar29 = (ushort *)(iVar32 + 1);
    if (bVar15 == 3) {
      if ((int)(param_1 << 0x1d) < 0) {
        uVar26 = (uint)*(byte *)(iVar34 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar26 = (uint)*(byte *)(iVar34 + 9);
    if ((bVar15 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar21 = *(int *)(unaff_r7 + 0x24);
    iVar27 = 4;
    *(uint *)(unaff_r7 + 0x2c) = uVar26 - *(byte *)(iVar21 + 0x1d6);
    *(uint *)(unaff_r7 + 0x30) = uVar26 - *(byte *)(iVar21 + 0x1d7);
    iVar34 = 3;
    iVar11 = 3;
    iVar21 = uVar26 - *(byte *)(iVar21 + 0x1d5);
    *(int *)(unaff_r7 + 0x28) = iVar21;
    if ((bVar15 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < iVar21) && (iVar21 < (int)uVar26)) {
      if (iVar34 != 1) {
        iVar27 = 3;
LAB_0c3213e6:
        iVar34 = *(int *)(unaff_r7 + 0x2c);
        if (0 < iVar34) {
          bVar8 = true;
          goto LAB_0c3213f0;
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar27 != 2) {
          bVar8 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar34 = 2;
      }
      goto LAB_0c321426;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (iVar34 != 1) {
      iVar27 = 3;
LAB_0c321ab0:
      iVar34 = *(int *)(unaff_r7 + 0x2c);
      bVar8 = false;
      if (iVar34 < 1) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar27 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if (iVar34 < (int)uVar26) {
        if (iVar27 == 2) goto LAB_0c323124;
        iVar34 = *(int *)(unaff_r7 + 0x30);
        if (0 < iVar34) {
          bVar8 = true;
          goto LAB_0c321408;
        }
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        if (iVar27 != 4) goto LAB_0c323180;
        bVar8 = true;
        goto LAB_0c321ad6;
      }
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      if (iVar27 != 2) goto LAB_0c321ac2;
      iVar34 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    if (iVar34 << 0x1d < 0) {
      puVar29 = (ushort *)(iVar32 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    param_1 = *(uint *)(iVar32 + 0xa8);
    if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar34 = **(int **)(unaff_r7 + 0x20);
    puVar29 = (ushort *)(iVar32 + 1);
    if (cVar2 == '\x06') {
      uVar26 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pbVar19 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
      if (uVar26 == 8) {
        if (iVar34 != 0) {
          iVar32 = 0;
          do {
            iVar32 = iVar32 + 1;
            pbVar19[-1] = ~pbVar19[-1];
            pbVar19 = pbVar19 + -4;
          } while (iVar34 != iVar32);
          goto LAB_0c321384;
        }
      }
      else if (iVar34 != 0) {
        iVar32 = 0;
        do {
          iVar32 = iVar32 + 1;
          pbVar19[-2] = ~pbVar19[-2];
          pbVar19[-1] = ~pbVar19[-1];
          pbVar19 = pbVar19 + -8;
        } while (iVar34 != iVar32);
        goto LAB_0c321384;
      }
      bVar15 = 6;
      if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if (cVar2 != '\x04') goto joined_r0x0c32138c;
    uVar26 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
    pbVar19 = (byte *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (uVar26 == 8) {
      if (iVar34 == 0) goto LAB_0c32312a;
      iVar32 = 0;
      do {
        iVar32 = iVar32 + 1;
        pbVar19[-1] = ~pbVar19[-1];
        pbVar19 = pbVar19 + -2;
      } while (iVar34 != iVar32);
LAB_0c321384:
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32138c;
    }
    if (iVar34 != 0) {
      iVar32 = 0;
      do {
        iVar32 = iVar32 + 1;
        pbVar19[-2] = ~pbVar19[-2];
        pbVar19[-1] = ~pbVar19[-1];
        pbVar19 = pbVar19 + -4;
      } while (iVar34 != iVar32);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    bVar15 = 4;
LAB_0c3213b6:
    iVar27 = 2;
    iVar21 = uVar26 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
    iVar11 = 1;
    *(int *)(unaff_r7 + 0x28) = iVar21;
    iVar34 = iVar11;
    if ((bVar15 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    *(uint *)(unaff_r7 + iVar11 * 4 + 0x28) = uVar26 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
    if (0 < iVar21) {
      if (iVar21 < (int)uVar26) goto LAB_0c3213e6;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      goto LAB_0c321ab0;
    }
    bVar8 = false;
    iVar34 = *(int *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (0 < iVar34) goto LAB_0c3213f0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    if (iVar27 == 2) goto LAB_0c321aee;
    iVar27 = 4;
LAB_0c321ac2:
    iVar34 = *(int *)(unaff_r7 + 0x30);
    if (iVar34 < 1) {
LAB_0c321aca:
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      if (iVar27 == 4) {
LAB_0c321ad6:
        if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar26))
        goto LAB_0c321424;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        iVar34 = 4;
      }
      else {
        iVar34 = 3;
      }
LAB_0c321ae8:
      if (!bVar8) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar26 <= iVar34) goto LAB_0c321aca;
      if (iVar27 != 4) {
LAB_0c323180:
        iVar34 = 3;
        goto LAB_0c321426;
      }
      if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar26 <= *(int *)(unaff_r7 + 0x34))) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
LAB_0c321424:
      iVar34 = 4;
    }
LAB_0c321426:
    switch(uVar26) {
    case 2:
      puVar39 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
      if (puVar29 < puVar39) {
        do {
          puVar31 = (ushort *)((int)puVar29 + 1);
          *(byte *)puVar29 = (byte)*puVar29 >> 1 & 0x55;
          puVar29 = puVar31;
        } while (puVar39 != puVar31);
      }
      break;
    case 4:
      uVar26 = *(uint *)(unaff_r7 + 0x28);
      iVar32 = 0xf >> (uVar26 & 0xff);
      puVar39 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
      if (puVar29 < puVar39) {
        do {
          puVar31 = (ushort *)((int)puVar29 + 1);
          *(byte *)puVar29 =
               (byte)((int)(uint)(byte)*puVar29 >> (uVar26 & 0xff)) &
               (char)iVar32 + (char)(iVar32 << 4);
          puVar29 = puVar31;
        } while (puVar39 != puVar31);
      }
      break;
    case 8:
      puVar39 = (ushort *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar29 < puVar39) {
        iVar32 = 0;
        pbVar19 = (byte *)((int)puVar29 + -1);
        do {
          iVar27 = iVar32 * 4;
          pbVar19 = pbVar19 + 1;
          iVar32 = iVar32 + 1;
          if (iVar34 <= iVar32) {
            iVar32 = 0;
          }
          *pbVar19 = (byte)((int)(uint)*pbVar19 >> (*(uint *)(unaff_r7 + iVar27 + 0x28) & 0xff));
        } while ((byte *)((int)puVar39 + -1) != pbVar19);
      }
      break;
    case 0x10:
      puVar39 = (ushort *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar29 < puVar39) {
        iVar32 = 0;
        do {
          iVar27 = (int)((*puVar29 & 0xff) << 8 | (uint)(*puVar29 >> 8)) >>
                   (*(uint *)(unaff_r7 + iVar32 * 4 + 0x28) & 0xff);
          puVar31 = puVar29 + 1;
          *(byte *)puVar29 = (byte)((uint)iVar27 >> 8);
          iVar32 = iVar32 + 1;
          if (iVar34 <= iVar32) {
            iVar32 = 0;
          }
          *(byte *)((int)puVar29 + 1) = (byte)iVar27;
          puVar29 = puVar31;
        } while (puVar31 < puVar39);
      }
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
    if ((int)(param_1 << 0x1d) < 0) {
      iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      uVar26 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      puVar29 = (ushort *)(iVar32 + 1);
LAB_0c321820:
      if (uVar26 < 8) {
        uVar38 = **(uint **)(unaff_r7 + 0x20);
        if (uVar26 == 2) {
          pbVar19 = (byte *)((int)puVar29 + (uVar38 - 1 >> 2));
          uVar26 = (-4 - uVar38) * 2 & 6;
          if (uVar38 != 0) {
            pbVar13 = (byte *)(iVar32 + uVar38 + 1);
            do {
              pbVar13 = pbVar13 + -1;
              *pbVar13 = (byte)((int)(uint)*pbVar19 >> (uVar26 & 0xff)) & 3;
              if (uVar26 == 6) {
                uVar26 = 0;
                pbVar19 = pbVar19 + -1;
              }
              else {
                uVar26 = uVar26 + 2;
              }
            } while ((byte *)((1 - uVar38) + iVar32 + uVar38) != pbVar13);
          }
        }
        else if (uVar26 == 4) {
          pbVar19 = (byte *)((int)puVar29 + (uVar38 - 1 >> 1));
          iVar34 = (uVar38 & 1) << 2;
          if (uVar38 != 0) {
            pbVar13 = (byte *)(iVar32 + uVar38 + 1);
            do {
              pbVar13 = pbVar13 + -1;
              *pbVar13 = (byte)((int)(uint)*pbVar19 >> iVar34) & 0xf;
              if (iVar34 == 0) {
                iVar34 = 4;
              }
              else {
                iVar34 = 0;
                pbVar19 = pbVar19 + -1;
              }
            } while (pbVar13 != (byte *)((1 - uVar38) + iVar32 + uVar38));
          }
        }
        else if (uVar26 == 1) {
          pbVar19 = (byte *)((int)puVar29 + (uVar38 - 1 >> 3));
          uVar26 = -uVar38 & 7;
          if (uVar38 != 0) {
            pbVar13 = (byte *)(iVar32 + uVar38 + 1);
            do {
              pbVar13 = pbVar13 + -1;
              *pbVar13 = (byte)((int)(uint)*pbVar19 >> (uVar26 & 0xff)) & 1;
              if (uVar26 == 7) {
                uVar26 = 0;
                pbVar19 = pbVar19 + -1;
              }
              else {
                uVar26 = uVar26 + 1;
              }
            } while (pbVar13 != (byte *)((1 - uVar38) + iVar32 + uVar38));
          }
        }
        iVar32 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar32 + 9) = 8;
        *(byte *)(iVar32 + 0xb) = *(byte *)(iVar32 + 10) << 3;
        *(uint *)(iVar32 + 4) = *(byte *)(iVar32 + 10) * uVar38;
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
      iVar32 = *(int *)(unaff_r7 + 0x24);
      if (*(int *)(iVar32 + 0x170) < 0) {
        iVar34 = *(int *)(iVar32 + 0xa8);
      }
      else {
        FUN_0c328a34(iVar32,*(undefined4 *)(unaff_r7 + 0x20));
        iVar34 = *(int *)(iVar32 + 0xa8);
      }
    }
    else {
      iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    }
  }
  if (iVar34 << 0x1f < 0) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3289a8(iVar32,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    iVar34 = *(int *)(iVar32 + 0xa8);
  }
  if (iVar34 << 0xf < 0) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    iVar34 = *(int *)(iVar32 + 0xa8);
  }
  if (iVar34 << 0x10 < 0) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    puVar35 = *(uint **)(unaff_r7 + 0x20);
    iVar27 = *(int *)(iVar32 + 0x150);
    uVar26 = *(uint *)(iVar32 + 0xa4);
    uVar38 = *puVar35;
    puVar12 = (undefined1 *)(iVar27 + 1);
    uVar6 = (undefined1)*(undefined2 *)(iVar32 + 0x186);
    uVar9 = (undefined1)((ushort)*(undefined2 *)(iVar32 + 0x186) >> 8);
    if ((char)puVar35[2] == '\0') {
      if (*(char *)((int)puVar35 + 9) == '\b') {
        puVar18 = puVar12 + uVar38;
        puVar30 = puVar12 + uVar38 * 2;
        if ((uVar26 & 0x80) == 0) {
          if (uVar38 != 0) {
            do {
              puVar18 = puVar18 + -1;
              puVar30[-1] = *puVar18;
              puVar30 = puVar30 + -2;
              *puVar30 = uVar6;
            } while (puVar12 != puVar18);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar32 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar32 + 4) = uVar38 << 1;
          *(undefined2 *)(iVar32 + 10) = 0x1002;
        }
        else {
          if (1 < uVar38) {
            puVar12 = puVar30;
            do {
              puVar12[-1] = uVar6;
              puVar18 = puVar18 + -1;
              puVar12 = puVar12 + -2;
              *puVar12 = *puVar18;
            } while (puVar18 != (undefined1 *)(iVar27 + 2));
            puVar30 = puVar30 + uVar38 * -2 + 2;
          }
          uVar24 = 0x1002;
          puVar30[-1] = uVar6;
          iVar32 = uVar38 << 1;
LAB_0c322166:
          iVar27 = *(int *)(unaff_r7 + 0x20);
          iVar34 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar27 + 4) = iVar32;
          iVar34 = *(int *)(iVar34 + 0xa8);
          *(undefined2 *)(iVar27 + 10) = uVar24;
        }
      }
      else {
        if (*(char *)((int)puVar35 + 9) != '\x10') goto LAB_0c321294;
        puVar18 = puVar12 + uVar38 * 2;
        puVar12 = puVar12 + uVar38 * 4;
        if ((uVar26 & 0x80) == 0) {
          if (uVar38 != 0) {
            uVar26 = 0;
            do {
              uVar26 = uVar26 + 1;
              puVar12[-1] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar12[-2] = *puVar18;
              puVar12[-3] = uVar6;
              puVar12 = puVar12 + -4;
              *puVar12 = uVar9;
            } while (uVar38 != uVar26);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar32 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar32 + 4) = uVar38 << 2;
          *(undefined2 *)(iVar32 + 10) = 0x2002;
        }
        else {
          if (1 < uVar38) {
            uVar26 = 1;
            puVar30 = puVar12;
            do {
              puVar30[-1] = uVar6;
              puVar30[-2] = uVar9;
              uVar26 = uVar26 + 1;
              puVar30[-3] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar30 = puVar30 + -4;
              *puVar30 = *puVar18;
            } while (uVar38 != uVar26);
            puVar12 = puVar12 + uVar38 * -4 + 4;
          }
          uVar24 = 0x2002;
          puVar12[-1] = uVar6;
          puVar12[-2] = uVar9;
          iVar32 = uVar38 << 2;
LAB_0c321720:
          iVar27 = *(int *)(unaff_r7 + 0x20);
          iVar34 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar27 + 4) = iVar32;
          iVar34 = *(int *)(iVar34 + 0xa8);
          *(undefined2 *)(iVar27 + 10) = uVar24;
        }
      }
    }
    else if ((char)puVar35[2] == '\x02') {
      if (*(char *)((int)puVar35 + 9) == '\b') {
        puVar12 = puVar12 + uVar38 * 3;
        puVar18 = puVar12 + uVar38;
        if ((uVar26 & 0x80) != 0) {
          if (1 < uVar38) {
            puVar14 = puVar12 + uVar38 * -3 + 3;
            puVar30 = puVar18;
            do {
              puVar30[-1] = uVar6;
              puVar30[-2] = puVar12[-1];
              puVar30[-3] = puVar12[-2];
              puVar12 = puVar12 + -3;
              puVar30 = puVar30 + -4;
              *puVar30 = *puVar12;
            } while (puVar12 != puVar14);
            puVar18 = puVar18 + uVar38 * -4 + 4;
          }
          puVar18[-1] = uVar6;
          uVar24 = 0x2004;
          iVar32 = uVar38 << 2;
          goto LAB_0c322166;
        }
        if (uVar38 != 0) {
          puVar30 = puVar12 + uVar38 * -3;
          do {
            puVar18[-1] = puVar12[-1];
            puVar18[-2] = puVar12[-2];
            puVar12 = puVar12 + -3;
            puVar18[-3] = *puVar12;
            puVar18 = puVar18 + -4;
            *puVar18 = uVar6;
          } while (puVar30 != puVar12);
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar32 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar32 + 4) = uVar38 << 2;
        *(undefined2 *)(iVar32 + 10) = 0x2004;
      }
      else {
        if (*(char *)((int)puVar35 + 9) != '\x10') goto LAB_0c321294;
        puVar12 = puVar12 + uVar38 * 6;
        puVar18 = puVar12 + uVar38 * 2;
        if ((uVar26 & 0x80) != 0) {
          if (1 < uVar38) {
            uVar26 = 1;
            puVar30 = puVar18;
            do {
              puVar30[-1] = uVar6;
              puVar30[-2] = uVar9;
              uVar26 = uVar26 + 1;
              puVar30[-3] = puVar12[-1];
              puVar30[-4] = puVar12[-2];
              puVar30[-5] = puVar12[-3];
              puVar30[-6] = puVar12[-4];
              puVar30[-7] = puVar12[-5];
              puVar12 = puVar12 + -6;
              puVar30 = puVar30 + -8;
              *puVar30 = *puVar12;
            } while (uVar38 != uVar26);
            puVar18 = puVar18 + uVar38 * -8 + 8;
          }
          puVar18[-1] = uVar6;
          puVar18[-2] = uVar9;
          uVar24 = 0x4004;
          iVar32 = uVar38 << 3;
          goto LAB_0c321720;
        }
        if (uVar38 != 0) {
          uVar26 = 0;
          do {
            uVar26 = uVar26 + 1;
            puVar18[-1] = puVar12[-1];
            puVar18[-2] = puVar12[-2];
            puVar18[-3] = puVar12[-3];
            puVar18[-4] = puVar12[-4];
            puVar18[-5] = puVar12[-5];
            puVar12 = puVar12 + -6;
            uVar3 = *puVar12;
            puVar18[-7] = uVar6;
            puVar18[-6] = uVar3;
            puVar18 = puVar18 + -8;
            *puVar18 = uVar9;
          } while (uVar38 != uVar26);
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar32 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar32 + 4) = uVar38 << 3;
        *(undefined2 *)(iVar32 + 10) = 0x4004;
      }
    }
  }
  if (iVar34 << 0xe < 0) {
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar32 = **(int **)(unaff_r7 + 0x20);
    iVar27 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
    if (cVar2 == '\x06') {
      puVar28 = (undefined4 *)(iVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar32 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          puVar12 = (undefined1 *)((int)puVar28 + -1);
          puVar18 = (undefined1 *)((int)puVar28 + -3);
          puVar30 = (undefined1 *)((int)puVar28 + -2);
          puVar28 = puVar28 + -1;
          iVar34 = iVar34 + 1;
          *puVar28 = CONCAT13(*puVar30,CONCAT12(*puVar18,CONCAT11(*(undefined1 *)puVar28,*puVar12)))
          ;
        } while (iVar32 != iVar34);
      }
      else {
        if (iVar32 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          iVar34 = iVar34 + 1;
          puVar1 = puVar28 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar28 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar28 + -2)));
          puVar28[-1] = *(undefined4 *)((int)puVar28 + -6);
          puVar28 = puVar1;
        } while (iVar32 != iVar34);
      }
    }
    else {
      if (cVar2 != '\x04') goto LAB_0c321294;
      puVar28 = (undefined4 *)(iVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar32 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          uVar9 = *(undefined1 *)((int)puVar28 + -1);
          iVar34 = iVar34 + 1;
          *(undefined1 *)((int)puVar28 + -1) = *(undefined1 *)((int)puVar28 + -2);
          puVar28 = (undefined4 *)((int)puVar28 + -2);
          *(undefined1 *)puVar28 = uVar9;
        } while (iVar32 != iVar34);
      }
      else {
        if (iVar32 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          puVar22 = (undefined2 *)((int)puVar28 + -2);
          puVar12 = (undefined1 *)((int)puVar28 + -3);
          puVar28 = puVar28 + -1;
          iVar34 = iVar34 + 1;
          *puVar28 = CONCAT13(*puVar12,CONCAT12(*(undefined1 *)puVar28,*puVar22));
        } while (iVar32 != iVar34);
      }
    }
    iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
LAB_0c321294:
  if (iVar34 << 0x1b < 0) {
LAB_0c321774:
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    iVar34 = *(int *)(iVar32 + 0xa8);
  }
  if (iVar34 << 0xb < 0) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    if (*(code **)(iVar32 + 0x90) != (code *)0x0) {
      (**(code **)(iVar32 + 0x90))
                (iVar32,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    }
    cVar2 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9c);
    if (cVar2 == '\0') {
      cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 9) = cVar2;
    }
    cVar20 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
    if (cVar20 == '\0') {
      cVar20 = *(char *)(*(int *)(unaff_r7 + 0x20) + 10);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 10) = cVar20;
    }
    bVar15 = cVar2 * cVar20;
    piVar33 = *(int **)(unaff_r7 + 0x20);
    *(byte *)((int)piVar33 + 0xb) = bVar15;
    if (bVar15 < 8) {
      uVar26 = *piVar33 * (uint)bVar15 + 7 >> 3;
    }
    else {
      uVar26 = *piVar33 * (uint)(bVar15 >> 3);
    }
    piVar33[1] = uVar26;
  }
  return;
LAB_0c321246:
  if (-1 < (int)(param_1 << 0x19)) goto joined_r0x0c321518;
  goto LAB_0c3214fc;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar26 = 0x801;
  iVar32 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar32 + 4) = iVar34;
  *(undefined1 *)(iVar32 + 8) = 3;
  *(undefined2 *)(iVar32 + 10) = 0x801;
  goto LAB_0c3234f8;
}


