// FUN_0c322ab8 @ 0xc322ab8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c322ab8(undefined4 param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  ushort uVar6;
  undefined1 uVar7;
  short sVar8;
  bool bVar9;
  undefined1 uVar10;
  byte bVar11;
  int iVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  byte bVar17;
  char *pcVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  int extraout_r1;
  int extraout_r1_00;
  char cVar21;
  int iVar22;
  undefined2 *puVar23;
  byte *pbVar24;
  undefined2 uVar25;
  char *pcVar26;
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
  byte *pbVar37;
  int unaff_r6;
  int unaff_r7;
  uint uVar38;
  uint uVar39;
  ushort *puVar40;
  byte *in_r12;
  
code_r0x0c322ab8:
  if (in_r12 != (byte *)0x0) goto LAB_0c32284c;
LAB_0c3226de:
  uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
FUN_0c321f78:
  if ((~uVar16 & 0x40080) != 0) goto LAB_0c321234;
  if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
  param_2 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c321f94:
  param_3 = (byte *)0x0;
  FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),param_2 + 1);
  uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if (-1 < (int)(uVar16 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
  bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
  if (-1 < (int)((uint)bVar17 << 0x1d)) goto LAB_0c32123a;
  cVar3 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
  pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  if (cVar3 == '\b') {
    iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
    if (iVar32 != 0) {
      if ((bVar17 & 2) == 0) {
        in_r12 = (byte *)0x2;
      }
      else {
        in_r12 = (byte *)0x4;
      }
      if (param_3 == (byte *)0x0) goto LAB_0c32123a;
      pbVar37 = (byte *)0x0;
      do {
        param_3 = param_3 + -1;
        (pcVar18 + (int)in_r12)[(int)pbVar37] =
             *(char *)(iVar32 + (uint)(byte)(pcVar18 + (int)in_r12)[(int)pbVar37]);
        pbVar37 = pbVar37 + (int)in_r12;
      } while (param_3 != (byte *)0x0);
      param_3 = (byte *)0x0;
LAB_0c32237a:
      uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto LAB_0c32123a;
    }
  }
  else if (cVar3 == '\x10') {
    in_r12 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x1c8);
    if (in_r12 != (byte *)0x0) {
      if ((bVar17 & 2) == 0) {
        iVar32 = 3;
        iVar34 = 4;
      }
      else {
        iVar32 = 7;
        iVar34 = 8;
      }
      uVar39 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
      pcVar26 = pcVar18 + iVar32;
      if (param_3 == (byte *)0x0) {
        if ((int)(uVar16 << 5) < 0) goto LAB_0c3214a4;
        if (-1 < (int)(uVar16 << 0x15)) goto joined_r0x0c3214f8;
        goto LAB_0c3215f8;
      }
      pcVar18 = pcVar26 + 1;
      do {
        param_3 = param_3 + -1;
        uVar25 = *(undefined2 *)
                  (*(int *)(in_r12 + ((int)(uint)(byte)pcVar26[1] >> (uVar39 & 0xff)) * 4) +
                  (uint)(byte)pcVar18[-1] * 2);
        pcVar18[-1] = (char)((ushort)uVar25 >> 8);
        pcVar26[1] = (char)uVar25;
        pcVar18 = pcVar18 + iVar34;
        pcVar26 = pcVar26 + iVar34;
      } while (param_3 != (byte *)0x0);
      goto LAB_0c32237a;
    }
  }
  iVar32 = *(int *)(unaff_r7 + 0x24);
  FUN_0c31b824(iVar32,0x2cbf72b0);
  uVar16 = *(uint *)(iVar32 + 0xa8);
  if (-1 < (int)(uVar16 << 5)) goto LAB_0c321240;
LAB_0c321492:
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\x10') {
    pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
    pcVar26 = pcVar18 + 1;
    iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
    if (pcVar26 < pcVar26 + iVar32) {
      in_r12 = (byte *)(2 - (int)pcVar26);
      do {
        iVar34 = (int)pcVar18 * 2;
        iVar27 = (int)pcVar18 * 2;
        pcVar18 = pcVar18 + 1;
        *pcVar18 = in_r12[iVar34] +
                   (char)((((uint)*(byte *)((3 - (int)pcVar26) + iVar27) - (uint)in_r12[iVar34]) +
                          0x80) * 0xffff >> 0x18);
      } while (pcVar26 + (iVar32 - 1U >> 1) != pcVar18);
      uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    }
    piVar33 = *(int **)(unaff_r7 + 0x20);
    param_3 = (byte *)(uint)*(byte *)((int)piVar33 + 10);
    *(undefined1 *)((int)piVar33 + 9) = 8;
    *(byte *)((int)piVar33 + 0xb) = *(byte *)((int)piVar33 + 10) << 3;
    piVar33[1] = (int)param_3 * *piVar33;
  }
joined_r0x0c3214f8:
  if (-1 < (int)(uVar16 << 0x19)) {
joined_r0x0c32124e:
    if (((int)(uVar16 << 0x16) < 0) && (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b')) {
LAB_0c321526:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) != '\x03') {
        iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        puVar23 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar32 + 1);
        puVar19 = (undefined2 *)((int)puVar23 + iVar32);
        if (puVar23 < puVar19) {
          do {
            puVar23 = (undefined2 *)((int)puVar23 - 1);
            puVar19 = puVar19 + -1;
            *puVar19 = CONCAT11(*(undefined1 *)puVar23,*(undefined1 *)puVar23);
          } while (puVar23 < puVar19);
          iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
          uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar34 = *(int *)(unaff_r7 + 0x20);
        *(int *)(iVar34 + 4) = iVar32 << 1;
        *(char *)(iVar34 + 0xb) = *(char *)(iVar34 + 10) << 4;
        *(undefined1 *)(iVar34 + 9) = 0x10;
      }
    }
LAB_0c321252:
    if (((int)(uVar16 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0)) {
      iVar32 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
      uVar16 = *(uint *)(iVar32 + 0xa8);
      if ((int)(uVar16 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
      if ((int)(uVar16 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
      if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0c321264;
      iVar34 = *(int *)(unaff_r7 + 0x20);
      bVar17 = *(byte *)(iVar34 + 8);
      iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      puVar29 = (ushort *)(iVar32 + 1);
      if (bVar17 == 3) {
        if ((int)(uVar16 << 0x1d) < 0) {
          uVar39 = (uint)*(byte *)(iVar34 + 9);
          goto LAB_0c321820;
        }
        goto LAB_0c32164c;
      }
      uVar39 = (uint)*(byte *)(iVar34 + 9);
      if ((bVar17 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
      iVar22 = *(int *)(unaff_r7 + 0x24);
      iVar27 = 4;
      *(uint *)(unaff_r7 + 0x2c) = uVar39 - *(byte *)(iVar22 + 0x1d6);
      *(uint *)(unaff_r7 + 0x30) = uVar39 - *(byte *)(iVar22 + 0x1d7);
      iVar34 = 3;
      iVar12 = 3;
      iVar22 = uVar39 - *(byte *)(iVar22 + 0x1d5);
      *(int *)(unaff_r7 + 0x28) = iVar22;
      if ((bVar17 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
      if ((0 < iVar22) && (iVar22 < (int)uVar39)) {
        if (iVar34 != 1) {
          iVar27 = 3;
LAB_0c3213e6:
          iVar34 = *(int *)(unaff_r7 + 0x2c);
          if (0 < iVar34) {
            bVar9 = true;
            goto LAB_0c3213f0;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          if (iVar27 != 2) {
            bVar9 = true;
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
        bVar9 = false;
        if (iVar34 < 1) {
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          if (iVar27 != 2) goto LAB_0c321ac2;
          goto LAB_0c321aee;
        }
LAB_0c3213f0:
        if (iVar34 < (int)uVar39) {
          if (iVar27 == 2) goto LAB_0c323124;
          iVar34 = *(int *)(unaff_r7 + 0x30);
          if (0 < iVar34) {
            bVar9 = true;
            goto LAB_0c321408;
          }
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          if (iVar27 != 4) goto LAB_0c323180;
          bVar9 = true;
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
      if (-1 < (int)(uVar16 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
      iVar32 = *(int *)(unaff_r7 + 0x24);
      FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
      uVar16 = *(uint *)(iVar32 + 0xa8);
      if (-1 < (int)(uVar16 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
      iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
      iVar34 = **(int **)(unaff_r7 + 0x20);
      puVar29 = (ushort *)(iVar32 + 1);
      if (cVar3 == '\x06') {
        uVar39 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
        pbVar37 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
        if (uVar39 == 8) {
          if (iVar34 != 0) {
            iVar32 = 0;
            do {
              iVar32 = iVar32 + 1;
              pbVar37[-1] = ~pbVar37[-1];
              pbVar37 = pbVar37 + -4;
            } while (iVar34 != iVar32);
            goto LAB_0c321384;
          }
        }
        else if (iVar34 != 0) {
          iVar32 = 0;
          do {
            iVar32 = iVar32 + 1;
            pbVar37[-2] = ~pbVar37[-2];
            pbVar37[-1] = ~pbVar37[-1];
            pbVar37 = pbVar37 + -8;
          } while (iVar34 != iVar32);
          goto LAB_0c321384;
        }
        bVar17 = 6;
        if ((int)(uVar16 << 0x1c) < 0) goto LAB_0c321a5a;
        goto LAB_0c321264;
      }
      if (cVar3 != '\x04') goto joined_r0x0c32138c;
      uVar39 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pbVar37 = (byte *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (uVar39 == 8) {
        if (iVar34 == 0) goto LAB_0c32312a;
        iVar32 = 0;
        do {
          iVar32 = iVar32 + 1;
          pbVar37[-1] = ~pbVar37[-1];
          pbVar37 = pbVar37 + -2;
        } while (iVar34 != iVar32);
LAB_0c321384:
        uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        goto joined_r0x0c32138c;
      }
      if (iVar34 != 0) {
        iVar32 = 0;
        do {
          iVar32 = iVar32 + 1;
          pbVar37[-2] = ~pbVar37[-2];
          pbVar37[-1] = ~pbVar37[-1];
          pbVar37 = pbVar37 + -4;
        } while (iVar34 != iVar32);
        goto LAB_0c321384;
      }
LAB_0c32312a:
      if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0c321264;
      bVar17 = 4;
LAB_0c3213b6:
      iVar27 = 2;
      iVar22 = uVar39 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
      iVar12 = 1;
      *(int *)(unaff_r7 + 0x28) = iVar22;
      iVar34 = iVar12;
      if ((bVar17 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
      *(uint *)(unaff_r7 + iVar12 * 4 + 0x28) =
           uVar39 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
      if (0 < iVar22) {
        if (iVar22 < (int)uVar39) goto LAB_0c3213e6;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        goto LAB_0c321ab0;
      }
      bVar9 = false;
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
          if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar39))
          goto LAB_0c321424;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          iVar34 = 4;
        }
        else {
          iVar34 = 3;
        }
LAB_0c321ae8:
        if (!bVar9) goto LAB_0c321aee;
      }
      else {
LAB_0c321408:
        if ((int)uVar39 <= iVar34) goto LAB_0c321aca;
        if (iVar27 != 4) {
LAB_0c323180:
          iVar34 = 3;
          goto LAB_0c321426;
        }
        if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar39 <= *(int *)(unaff_r7 + 0x34))) {
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
LAB_0c321424:
        iVar34 = 4;
      }
LAB_0c321426:
      switch(uVar39) {
      case 2:
        puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
        if (puVar29 < puVar40) {
          do {
            puVar31 = (ushort *)((int)puVar29 + 1);
            *(byte *)puVar29 = (byte)*puVar29 >> 1 & 0x55;
            puVar29 = puVar31;
          } while (puVar40 != puVar31);
        }
        break;
      case 4:
        uVar16 = *(uint *)(unaff_r7 + 0x28);
        iVar32 = 0xf >> (uVar16 & 0xff);
        puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar29);
        if (puVar29 < puVar40) {
          do {
            puVar31 = (ushort *)((int)puVar29 + 1);
            *(byte *)puVar29 =
                 (byte)((int)(uint)(byte)*puVar29 >> (uVar16 & 0xff)) &
                 (char)iVar32 + (char)(iVar32 << 4);
            puVar29 = puVar31;
          } while (puVar40 != puVar31);
        }
        break;
      case 8:
        puVar40 = (ushort *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (puVar29 < puVar40) {
          iVar32 = 0;
          pbVar37 = (byte *)((int)puVar29 + -1);
          do {
            iVar27 = iVar32 * 4;
            pbVar37 = pbVar37 + 1;
            iVar32 = iVar32 + 1;
            if (iVar34 <= iVar32) {
              iVar32 = 0;
            }
            *pbVar37 = (byte)((int)(uint)*pbVar37 >> (*(uint *)(unaff_r7 + iVar27 + 0x28) & 0xff));
          } while ((byte *)((int)puVar40 + -1) != pbVar37);
        }
        break;
      case 0x10:
        puVar40 = (ushort *)((int)puVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (puVar29 < puVar40) {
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
          } while (puVar31 < puVar40);
        }
      }
      uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
      if ((int)(uVar16 << 0x1d) < 0) {
        iVar32 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
        uVar39 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
        puVar29 = (ushort *)(iVar32 + 1);
LAB_0c321820:
        if (uVar39 < 8) {
          uVar16 = **(uint **)(unaff_r7 + 0x20);
          if (uVar39 == 2) {
            pbVar37 = (byte *)((int)puVar29 + (uVar16 - 1 >> 2));
            uVar39 = (-4 - uVar16) * 2 & 6;
            if (uVar16 != 0) {
              pbVar14 = (byte *)(iVar32 + uVar16 + 1);
              do {
                pbVar14 = pbVar14 + -1;
                *pbVar14 = (byte)((int)(uint)*pbVar37 >> (uVar39 & 0xff)) & 3;
                if (uVar39 == 6) {
                  uVar39 = 0;
                  pbVar37 = pbVar37 + -1;
                }
                else {
                  uVar39 = uVar39 + 2;
                }
              } while ((byte *)((1 - uVar16) + iVar32 + uVar16) != pbVar14);
            }
          }
          else if (uVar39 == 4) {
            pbVar37 = (byte *)((int)puVar29 + (uVar16 - 1 >> 1));
            iVar34 = (uVar16 & 1) << 2;
            if (uVar16 != 0) {
              pbVar14 = (byte *)(iVar32 + uVar16 + 1);
              do {
                pbVar14 = pbVar14 + -1;
                *pbVar14 = (byte)((int)(uint)*pbVar37 >> iVar34) & 0xf;
                if (iVar34 == 0) {
                  iVar34 = 4;
                }
                else {
                  iVar34 = 0;
                  pbVar37 = pbVar37 + -1;
                }
              } while (pbVar14 != (byte *)((1 - uVar16) + iVar32 + uVar16));
            }
          }
          else if (uVar39 == 1) {
            pbVar37 = (byte *)((int)puVar29 + (uVar16 - 1 >> 3));
            uVar39 = -uVar16 & 7;
            if (uVar16 != 0) {
              pbVar14 = (byte *)(iVar32 + uVar16 + 1);
              do {
                pbVar14 = pbVar14 + -1;
                *pbVar14 = (byte)((int)(uint)*pbVar37 >> (uVar39 & 0xff)) & 1;
                if (uVar39 == 7) {
                  uVar39 = 0;
                  pbVar37 = pbVar37 + -1;
                }
                else {
                  uVar39 = uVar39 + 1;
                }
              } while (pbVar14 != (byte *)((1 - uVar16) + iVar32 + uVar16));
            }
          }
          iVar32 = *(int *)(unaff_r7 + 0x20);
          *(undefined1 *)(iVar32 + 9) = 8;
          *(byte *)(iVar32 + 0xb) = *(byte *)(iVar32 + 10) << 3;
          *(uint *)(iVar32 + 4) = *(byte *)(iVar32 + 10) * uVar16;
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
      uVar16 = *(uint *)(iVar32 + 0xa4);
      uVar39 = *puVar35;
      puVar13 = (undefined1 *)(iVar27 + 1);
      uVar7 = (undefined1)*(undefined2 *)(iVar32 + 0x186);
      uVar10 = (undefined1)((ushort)*(undefined2 *)(iVar32 + 0x186) >> 8);
      if ((char)puVar35[2] == '\0') {
        if (*(char *)((int)puVar35 + 9) == '\b') {
          puVar20 = puVar13 + uVar39;
          puVar30 = puVar13 + uVar39 * 2;
          if ((uVar16 & 0x80) == 0) {
            if (uVar39 != 0) {
              do {
                puVar20 = puVar20 + -1;
                puVar30[-1] = *puVar20;
                puVar30 = puVar30 + -2;
                *puVar30 = uVar7;
              } while (puVar13 != puVar20);
              iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar32 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar32 + 4) = uVar39 << 1;
            *(undefined2 *)(iVar32 + 10) = 0x1002;
          }
          else {
            if (1 < uVar39) {
              puVar13 = puVar30;
              do {
                puVar13[-1] = uVar7;
                puVar20 = puVar20 + -1;
                puVar13 = puVar13 + -2;
                *puVar13 = *puVar20;
              } while (puVar20 != (undefined1 *)(iVar27 + 2));
              puVar30 = puVar30 + uVar39 * -2 + 2;
            }
            uVar25 = 0x1002;
            puVar30[-1] = uVar7;
            iVar32 = uVar39 << 1;
LAB_0c322166:
            iVar27 = *(int *)(unaff_r7 + 0x20);
            iVar34 = *(int *)(unaff_r7 + 0x24);
            *(int *)(iVar27 + 4) = iVar32;
            iVar34 = *(int *)(iVar34 + 0xa8);
            *(undefined2 *)(iVar27 + 10) = uVar25;
          }
        }
        else {
          if (*(char *)((int)puVar35 + 9) != '\x10') goto LAB_0c321294;
          puVar20 = puVar13 + uVar39 * 2;
          puVar13 = puVar13 + uVar39 * 4;
          if ((uVar16 & 0x80) == 0) {
            if (uVar39 != 0) {
              uVar16 = 0;
              do {
                uVar16 = uVar16 + 1;
                puVar13[-1] = puVar20[-1];
                puVar20 = puVar20 + -2;
                puVar13[-2] = *puVar20;
                puVar13[-3] = uVar7;
                puVar13 = puVar13 + -4;
                *puVar13 = uVar10;
              } while (uVar39 != uVar16);
              iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar32 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar32 + 4) = uVar39 << 2;
            *(undefined2 *)(iVar32 + 10) = 0x2002;
          }
          else {
            if (1 < uVar39) {
              uVar16 = 1;
              puVar30 = puVar13;
              do {
                puVar30[-1] = uVar7;
                puVar30[-2] = uVar10;
                uVar16 = uVar16 + 1;
                puVar30[-3] = puVar20[-1];
                puVar20 = puVar20 + -2;
                puVar30 = puVar30 + -4;
                *puVar30 = *puVar20;
              } while (uVar39 != uVar16);
              puVar13 = puVar13 + uVar39 * -4 + 4;
            }
            uVar25 = 0x2002;
            puVar13[-1] = uVar7;
            puVar13[-2] = uVar10;
            iVar32 = uVar39 << 2;
LAB_0c321720:
            iVar27 = *(int *)(unaff_r7 + 0x20);
            iVar34 = *(int *)(unaff_r7 + 0x24);
            *(int *)(iVar27 + 4) = iVar32;
            iVar34 = *(int *)(iVar34 + 0xa8);
            *(undefined2 *)(iVar27 + 10) = uVar25;
          }
        }
      }
      else if ((char)puVar35[2] == '\x02') {
        if (*(char *)((int)puVar35 + 9) == '\b') {
          puVar13 = puVar13 + uVar39 * 3;
          puVar20 = puVar13 + uVar39;
          if ((uVar16 & 0x80) != 0) {
            if (1 < uVar39) {
              puVar15 = puVar13 + uVar39 * -3 + 3;
              puVar30 = puVar20;
              do {
                puVar30[-1] = uVar7;
                puVar30[-2] = puVar13[-1];
                puVar30[-3] = puVar13[-2];
                puVar13 = puVar13 + -3;
                puVar30 = puVar30 + -4;
                *puVar30 = *puVar13;
              } while (puVar13 != puVar15);
              puVar20 = puVar20 + uVar39 * -4 + 4;
            }
            puVar20[-1] = uVar7;
            uVar25 = 0x2004;
            iVar32 = uVar39 << 2;
            goto LAB_0c322166;
          }
          if (uVar39 != 0) {
            puVar30 = puVar13 + uVar39 * -3;
            do {
              puVar20[-1] = puVar13[-1];
              puVar20[-2] = puVar13[-2];
              puVar13 = puVar13 + -3;
              puVar20[-3] = *puVar13;
              puVar20 = puVar20 + -4;
              *puVar20 = uVar7;
            } while (puVar30 != puVar13);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar32 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar32 + 4) = uVar39 << 2;
          *(undefined2 *)(iVar32 + 10) = 0x2004;
        }
        else {
          if (*(char *)((int)puVar35 + 9) != '\x10') goto LAB_0c321294;
          puVar13 = puVar13 + uVar39 * 6;
          puVar20 = puVar13 + uVar39 * 2;
          if ((uVar16 & 0x80) != 0) {
            if (1 < uVar39) {
              uVar16 = 1;
              puVar30 = puVar20;
              do {
                puVar30[-1] = uVar7;
                puVar30[-2] = uVar10;
                uVar16 = uVar16 + 1;
                puVar30[-3] = puVar13[-1];
                puVar30[-4] = puVar13[-2];
                puVar30[-5] = puVar13[-3];
                puVar30[-6] = puVar13[-4];
                puVar30[-7] = puVar13[-5];
                puVar13 = puVar13 + -6;
                puVar30 = puVar30 + -8;
                *puVar30 = *puVar13;
              } while (uVar39 != uVar16);
              puVar20 = puVar20 + uVar39 * -8 + 8;
            }
            puVar20[-1] = uVar7;
            puVar20[-2] = uVar10;
            uVar25 = 0x4004;
            iVar32 = uVar39 << 3;
            goto LAB_0c321720;
          }
          if (uVar39 != 0) {
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              puVar20[-1] = puVar13[-1];
              puVar20[-2] = puVar13[-2];
              puVar20[-3] = puVar13[-3];
              puVar20[-4] = puVar13[-4];
              puVar20[-5] = puVar13[-5];
              puVar13 = puVar13 + -6;
              uVar4 = *puVar13;
              puVar20[-7] = uVar7;
              puVar20[-6] = uVar4;
              puVar20 = puVar20 + -8;
              *puVar20 = uVar10;
            } while (uVar39 != uVar16);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar32 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar32 + 4) = uVar39 << 3;
          *(undefined2 *)(iVar32 + 10) = 0x4004;
        }
      }
    }
    if (iVar34 << 0xe < 0) {
      cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
      iVar32 = **(int **)(unaff_r7 + 0x20);
      iVar27 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
      if (cVar3 == '\x06') {
        puVar28 = (undefined4 *)(iVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
          if (iVar32 == 0) goto LAB_0c321294;
          iVar34 = 0;
          do {
            puVar13 = (undefined1 *)((int)puVar28 + -1);
            puVar20 = (undefined1 *)((int)puVar28 + -3);
            puVar30 = (undefined1 *)((int)puVar28 + -2);
            puVar28 = puVar28 + -1;
            iVar34 = iVar34 + 1;
            *puVar28 = CONCAT13(*puVar30,CONCAT12(*puVar20,CONCAT11(*(undefined1 *)puVar28,*puVar13)
                                                 ));
          } while (iVar32 != iVar34);
        }
        else {
          if (iVar32 == 0) goto LAB_0c321294;
          iVar34 = 0;
          do {
            iVar34 = iVar34 + 1;
            puVar2 = puVar28 + -2;
            *puVar2 = CONCAT13(*(undefined1 *)((int)puVar28 + -7),
                               CONCAT12(*(undefined1 *)puVar2,*(undefined2 *)((int)puVar28 + -2)));
            puVar28[-1] = *(undefined4 *)((int)puVar28 + -6);
            puVar28 = puVar2;
          } while (iVar32 != iVar34);
        }
      }
      else {
        if (cVar3 != '\x04') goto LAB_0c321294;
        puVar28 = (undefined4 *)(iVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
          if (iVar32 == 0) goto LAB_0c321294;
          iVar34 = 0;
          do {
            uVar10 = *(undefined1 *)((int)puVar28 + -1);
            iVar34 = iVar34 + 1;
            *(undefined1 *)((int)puVar28 + -1) = *(undefined1 *)((int)puVar28 + -2);
            puVar28 = (undefined4 *)((int)puVar28 + -2);
            *(undefined1 *)puVar28 = uVar10;
          } while (iVar32 != iVar34);
        }
        else {
          if (iVar32 == 0) goto LAB_0c321294;
          iVar34 = 0;
          do {
            puVar23 = (undefined2 *)((int)puVar28 + -2);
            puVar13 = (undefined1 *)((int)puVar28 + -3);
            puVar28 = puVar28 + -1;
            iVar34 = iVar34 + 1;
            *puVar28 = CONCAT13(*puVar13,CONCAT12(*(undefined1 *)puVar28,*puVar23));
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
      cVar3 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9c);
      if (cVar3 == '\0') {
        cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
      }
      else {
        *(char *)(*(int *)(unaff_r7 + 0x20) + 9) = cVar3;
      }
      cVar21 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
      if (cVar21 == '\0') {
        cVar21 = *(char *)(*(int *)(unaff_r7 + 0x20) + 10);
      }
      else {
        *(char *)(*(int *)(unaff_r7 + 0x20) + 10) = cVar21;
      }
      bVar17 = cVar3 * cVar21;
      piVar33 = *(int **)(unaff_r7 + 0x20);
      *(byte *)((int)piVar33 + 0xb) = bVar17;
      if (bVar17 < 8) {
        uVar16 = *piVar33 * (uint)bVar17 + 7 >> 3;
      }
      else {
        uVar16 = *piVar33 * (uint)(bVar17 >> 3);
      }
      piVar33[1] = uVar16;
    }
    return;
  }
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
    iVar34 = *(int *)(unaff_r7 + 0x24);
    iVar27 = *(int *)(iVar34 + 0x150);
    iVar32 = *(int *)(iVar34 + 0x230);
    iVar22 = *(int *)(iVar34 + 0x234);
    piVar33 = *(int **)(unaff_r7 + 0x20);
    iVar34 = *piVar33;
    goto LAB_0c3220e0;
  }
LAB_0c321506:
  uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
  if (uVar16 != 0) {
    uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    goto joined_r0x0c32124e;
  }
LAB_0c3234f8:
  FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
  iVar32 = (int)param_3 * 3;
  if (param_3 != (byte *)0x0) {
    pbVar37 = (byte *)(uVar16 + 1);
    iVar34 = extraout_r1_00 + iVar32 + -3;
    do {
      pbVar37 = pbVar37 + -1;
      *(byte *)(iVar34 + 3) = in_r12[(uint)*pbVar37 * 3 + 2];
      *(byte *)(iVar34 + 2) = in_r12[(uint)*pbVar37 * 3 + 1];
      *(byte *)(iVar34 + 1) = in_r12[(uint)*pbVar37 * 3];
      iVar34 = iVar34 + -3;
    } while (pbVar37 != (byte *)((1 - (int)param_3) + uVar16));
  }
  uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  iVar34 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar34 + 4) = iVar32;
  *(undefined4 *)(iVar34 + 8) = 0x18030802;
  if ((uVar16 & 0x600000) != 0) {
    iVar27 = *(int *)(unaff_r7 + 0x24);
    iVar34 = FUN_0c31fb6c(iVar27,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar27 + 0x150) + 1);
    if (iVar34 == 0) {
      uVar16 = *(uint *)(iVar27 + 0xa8);
    }
    else {
      iVar34 = *(int *)(unaff_r7 + 0x24);
      uVar16 = *(uint *)(iVar34 + 0xa8);
      *(undefined1 *)(iVar34 + 0x274) = 1;
      uVar39 = uVar16 & 0x600000;
      if (uVar39 == 0x400000) {
        FUN_0c31b824(iVar34,0x2cbf7288);
        uVar16 = *(uint *)(iVar34 + 0xa8);
        uVar39 = uVar16 & 0x600000;
      }
      if (uVar39 == 0x200000) {
        uVar10 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
        *(undefined1 *)(iVar32 + 10) = uVar10;
        *(undefined1 *)(extraout_r1 + 10) = uVar10;
        goto LAB_0c321774;
      }
    }
  }
  if (((int)(uVar16 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
    iVar32 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar32 + 0x150) + 1);
    uVar16 = *(uint *)(iVar32 + 0xa8);
    param_3 = (byte *)(uVar16 << 0x18);
    if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
    if ((uVar16 & 0x602000) == 0x2000) {
LAB_0c3218f2:
      uVar39 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
      goto LAB_0c3218f8;
    }
    goto LAB_0c321234;
  }
  param_3 = (byte *)(uVar16 << 0x18);
  if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
  iVar32 = *(int *)(unaff_r7 + 0x24);
  pbVar37 = *(byte **)(iVar32 + 0x150);
  uVar39 = *(uint *)(iVar32 + 0xa4);
  uVar10 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
  iVar22 = *(int *)(iVar32 + 0x1c8);
  iVar34 = *(int *)(iVar32 + 0x1cc);
  in_r12 = *(byte **)(iVar32 + 0x1b8);
  iVar27 = *(int *)(iVar32 + 0x1c4);
  iVar12 = *(int *)(iVar32 + 0x1bc);
  uVar38 = *(uint *)(iVar32 + 0x1b0);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar32 + 0x1c0);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  puVar29 = (ushort *)(pbVar37 + 1);
  uVar39 = uVar39 & 0x2000;
  *(int *)(unaff_r7 + 0x1c) = iVar34;
  switch(uVar10) {
  case 0:
    switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
    case 1:
      if (param_3 != (byte *)0x0) {
        pbVar37 = (byte *)0x0;
        uVar16 = 7;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e8);
        do {
          if ((byte *)((int)(uint)(byte)*puVar29 >> (uVar16 & 0xff) & 1U) == in_r12) {
            *(byte *)puVar29 =
                 (byte)(0x7f7f >> (7 - uVar16 & 0xff)) & (byte)*puVar29 |
                 (char)*(undefined2 *)(iVar32 + 0x198) << (uVar16 & 0xff);
          }
          if (uVar16 == 0) {
            uVar16 = 7;
            puVar29 = (ushort *)((int)puVar29 + 1);
          }
          else {
            uVar16 = uVar16 - 1;
          }
          pbVar37 = pbVar37 + 1;
        } while (param_3 != pbVar37);
        goto LAB_0c3218da;
      }
      break;
    case 2:
      if (in_r12 == (byte *)0x0) {
        if (param_3 != (byte *)0x0) {
          uVar16 = 6;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          uVar6 = *(ushort *)(iVar32 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*puVar29 >> (uVar16 & 0xff) & 3U) == (uint)uVar6) {
              *(byte *)puVar29 =
                   (char)*(undefined2 *)(iVar32 + 0x198) << (uVar16 & 0xff) |
                   (byte)*puVar29 & (byte)(0x3f3f >> (6 - uVar16 & 0xff));
            }
            if (uVar16 == 0) {
              uVar16 = 6;
              puVar29 = (ushort *)((int)puVar29 + 1);
            }
            else {
              uVar16 = uVar16 - 2;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
          goto LAB_0c3218da;
        }
        break;
      }
      if (param_3 == (byte *)0x0) break;
      iVar32 = *(int *)(unaff_r7 + 0x24);
      pbVar37 = (byte *)0x0;
      uVar16 = 6;
      uVar6 = *(ushort *)(iVar32 + 0x1e8);
      do {
        uVar39 = (int)(uint)(byte)*puVar29 >> (uVar16 & 0xff) & 3;
        if (uVar39 == uVar6) {
          bVar17 = (char)*(undefined2 *)(iVar32 + 0x198) << (uVar16 & 0xff);
        }
        else {
          bVar17 = (in_r12[uVar39 * 0x55] >> 6) << (uVar16 & 0xff);
        }
        *(byte *)puVar29 = bVar17 | (byte)(0x3f3f >> (6 - uVar16 & 0xff)) & (byte)*puVar29;
        if (uVar16 == 0) {
          uVar16 = 6;
          puVar29 = (ushort *)((int)puVar29 + 1);
        }
        else {
          uVar16 = uVar16 - 2;
        }
        pbVar37 = pbVar37 + 1;
      } while (param_3 != pbVar37);
LAB_0c3218da:
      uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      if ((uVar16 & 0x602000) == 0x2000) {
        if (-1 < (int)(uVar16 << 0x18)) goto LAB_0c3218f2;
        goto LAB_0c321f66;
      }
      goto FUN_0c321f78;
    case 4:
      if (in_r12 == (byte *)0x0) {
        if (param_3 != (byte *)0x0) {
          uVar16 = 4;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          uVar6 = *(ushort *)(iVar32 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*puVar29 >> (uVar16 & 0xff) & 0xfU) == (uint)uVar6) {
              *(byte *)puVar29 =
                   (byte)(0xf0f >> (4 - uVar16 & 0xff)) & (byte)*puVar29 |
                   (char)*(undefined2 *)(iVar32 + 0x198) << (uVar16 & 0xff);
            }
            if (uVar16 == 0) {
              uVar16 = 4;
              puVar29 = (ushort *)((int)puVar29 + 1);
            }
            else {
              uVar16 = uVar16 - 4;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        iVar32 = *(int *)(unaff_r7 + 0x24);
        pbVar37 = (byte *)0x0;
        uVar16 = 4;
        uVar6 = *(ushort *)(iVar32 + 0x1e8);
        do {
          uVar39 = (int)(uint)(byte)*puVar29 >> (uVar16 & 0xff) & 0xf;
          if (uVar39 == uVar6) {
            uVar39 = (uint)*(ushort *)(iVar32 + 0x198);
          }
          else {
            uVar39 = (uint)(in_r12[uVar39 * 0x11] >> 4);
          }
          *(byte *)puVar29 =
               (byte)(uVar39 << (uVar16 & 0xff)) |
               (byte)(0xf0f >> (4 - uVar16 & 0xff)) & (byte)*puVar29;
          if (uVar16 == 0) {
            uVar16 = 4;
            puVar29 = (ushort *)((int)puVar29 + 1);
          }
          else {
            uVar16 = uVar16 - 4;
          }
          pbVar37 = pbVar37 + 1;
        } while (param_3 != pbVar37);
        goto LAB_0c3218da;
      }
      break;
    case 8:
      if (in_r12 == (byte *)0x0) {
        if (param_3 != (byte *)0x0) {
          iVar32 = *(int *)(unaff_r7 + 0x24);
          param_3 = param_3 + (int)pbVar37;
          uVar6 = *(ushort *)(iVar32 + 0x1e8);
          do {
            pbVar37 = pbVar37 + 1;
            if (*pbVar37 == uVar6) {
              *pbVar37 = (byte)*(undefined2 *)(iVar32 + 0x198);
            }
          } while (pbVar37 != param_3);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        param_3 = param_3 + (int)pbVar37;
        uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
        do {
          while( true ) {
            pbVar37 = pbVar37 + 1;
            if ((uint)*pbVar37 == (uint)uVar6) break;
            *pbVar37 = in_r12[*pbVar37];
            if (param_3 == pbVar37) goto LAB_0c3218da;
          }
          *pbVar37 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
        } while (param_3 != pbVar37);
        goto LAB_0c3218da;
      }
      break;
    case 0x10:
      if (iVar12 == 0) {
        if (param_3 != (byte *)0x0) {
          iVar32 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e8);
          pbVar37 = (byte *)0x0;
          puVar40 = puVar29;
          do {
            if ((byte *)((*puVar40 & 0xff) << 8 | (uint)(*puVar40 >> 8)) == in_r12) {
              uVar25 = *(undefined2 *)(iVar32 + 0x198);
              *(byte *)(puVar29 + (int)pbVar37) = (byte)((ushort)uVar25 >> 8);
              *(byte *)((int)puVar40 + 1) = (byte)uVar25;
            }
            pbVar37 = pbVar37 + 1;
            puVar40 = puVar40 + 1;
          } while (param_3 != pbVar37);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar37 = pbVar37 + 3;
        pbVar14 = (byte *)0x0;
        uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
        do {
          if (((*(ushort *)(pbVar37 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8)) ==
              (uint)uVar6) {
            uVar25 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
          }
          else {
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-1] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-2] * 2);
          }
          pbVar14 = pbVar14 + 1;
          pbVar37[-1] = (byte)uVar25;
          pbVar37[-2] = (byte)((ushort)uVar25 >> 8);
          pbVar37 = pbVar37 + 2;
        } while (param_3 != pbVar14);
        goto LAB_0c3218da;
      }
    }
    break;
  case 2:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      if (in_r12 == (byte *)0x0) {
        if (param_3 != (byte *)0x0) {
          iVar32 = *(int *)(unaff_r7 + 0x24);
          uVar6 = *(ushort *)(iVar32 + 0x1e2);
          pbVar14 = pbVar37 + (int)param_3 * 3;
          do {
            param_3 = (byte *)(uint)pbVar37[1];
            if (((param_3 == (byte *)(uint)uVar6) &&
                (param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e4),
                (byte *)(uint)pbVar37[2] == param_3)) &&
               (param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e6),
               (byte *)(uint)pbVar37[3] == param_3)) {
              pbVar37[1] = (byte)*(undefined2 *)(iVar32 + 0x192);
              pbVar37[2] = (byte)*(undefined2 *)(iVar32 + 0x194);
              param_3 = (byte *)(uint)*(ushort *)(iVar32 + 0x196);
              pbVar37[3] = (byte)*(ushort *)(iVar32 + 0x196);
            }
            pbVar37 = pbVar37 + 3;
          } while (pbVar37 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        iVar32 = *(int *)(unaff_r7 + 0x24);
        uVar6 = *(ushort *)(iVar32 + 0x1e2);
        pbVar14 = pbVar37 + (int)param_3 * 3;
        do {
          if ((((uint)pbVar37[1] == (uint)uVar6) &&
              ((uint)*(ushort *)(iVar32 + 0x1e4) == (uint)pbVar37[2])) &&
             ((uint)*(ushort *)(iVar32 + 0x1e6) == (uint)pbVar37[3])) {
            pbVar37[1] = (byte)*(undefined2 *)(iVar32 + 0x192);
            pbVar37[2] = (byte)*(undefined2 *)(iVar32 + 0x194);
            bVar17 = *(byte *)(iVar32 + 0x196);
          }
          else {
            pbVar37[1] = in_r12[pbVar37[1]];
            pbVar37[2] = in_r12[pbVar37[2]];
            bVar17 = in_r12[pbVar37[3]];
          }
          param_3 = (byte *)(uint)bVar17;
          pbVar37 = pbVar37 + 3;
          *pbVar37 = bVar17;
        } while (pbVar14 != pbVar37);
        goto LAB_0c3218da;
      }
    }
    else if (iVar12 == 0) {
      if (param_3 != (byte *)0x0) {
        iVar32 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar32 + 0x1e2);
        pbVar37 = (byte *)0x0;
        do {
          if ((((byte *)((*puVar29 & 0xff) << 8 | (uint)(*puVar29 >> 8)) == in_r12) &&
              (((puVar29[1] & 0xff) << 8 | (uint)(puVar29[1] >> 8)) ==
               (uint)*(ushort *)(iVar32 + 0x1e4))) &&
             (((puVar29[2] & 0xff) << 8 | (uint)(puVar29[2] >> 8)) ==
              (uint)*(ushort *)(iVar32 + 0x1e6))) {
            uVar25 = *(undefined2 *)(iVar32 + 0x192);
            *(byte *)((int)puVar29 + 1) = (byte)uVar25;
            *(byte *)puVar29 = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x194);
            *(byte *)((int)puVar29 + 3) = (byte)uVar25;
            *(byte *)(puVar29 + 1) = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x196);
            *(byte *)((int)puVar29 + 5) = (byte)uVar25;
            *(byte *)(puVar29 + 2) = (byte)((ushort)uVar25 >> 8);
          }
          pbVar37 = pbVar37 + 1;
          puVar29 = puVar29 + 3;
        } while (param_3 != pbVar37);
        goto LAB_0c3218da;
      }
    }
    else if (param_3 != (byte *)0x0) {
      pbVar37 = pbVar37 + 7;
      pbVar14 = (byte *)0x0;
      uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
      *(byte **)(unaff_r7 + 0x14) = param_3;
      *(uint *)(unaff_r7 + 0x18) = (uint)uVar6;
      do {
        uVar6 = *(ushort *)(pbVar37 + -6);
        *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar37 + -4);
        in_r12 = (byte *)(uint)pbVar37[-4];
        if (((((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
            (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff) ==
             (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
           (((*(ushort *)(pbVar37 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8)) ==
            (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
          iVar32 = *(int *)(unaff_r7 + 0x24);
          uVar25 = *(undefined2 *)(iVar32 + 0x192);
          pbVar37[-5] = (byte)uVar25;
          pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
          uVar25 = *(undefined2 *)(iVar32 + 0x194);
          pbVar37[-3] = (byte)uVar25;
          pbVar37[-4] = (byte)((ushort)uVar25 >> 8);
          bVar11 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
          bVar17 = (byte)*(undefined2 *)(iVar32 + 0x196);
        }
        else {
          uVar25 = *(undefined2 *)
                    (*(int *)(iVar12 + ((int)(uint)pbVar37[-5] >> (uVar38 & 0xff)) * 4) +
                    (uint)pbVar37[-6] * 2);
          pbVar37[-5] = (byte)uVar25;
          pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
          uVar25 = *(undefined2 *)
                    (*(int *)(iVar12 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                    (int)in_r12 * 2);
          pbVar37[-3] = (byte)uVar25;
          pbVar37[-4] = (byte)((ushort)uVar25 >> 8);
          uVar25 = *(undefined2 *)
                    (*(int *)(iVar12 + ((int)(uint)pbVar37[-1] >> (uVar38 & 0xff)) * 4) +
                    (uint)pbVar37[-2] * 2);
          bVar11 = (byte)((ushort)uVar25 >> 8);
          bVar17 = (byte)uVar25;
        }
        pbVar37[-1] = bVar17;
        param_3 = *(byte **)(unaff_r7 + 0x14);
        pbVar14 = pbVar14 + 1;
        pbVar37[-2] = bVar11;
        pbVar37 = pbVar37 + 6;
      } while (param_3 != pbVar14);
      goto LAB_0c3218da;
    }
    break;
  case 4:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      if (((iVar27 == 0) || (iVar32 = *(int *)(unaff_r7 + 0x18), iVar32 == 0)) ||
         (in_r12 == (byte *)0x0)) {
        if (param_3 != (byte *)0x0) {
          pbVar14 = (byte *)0x0;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          pbVar37 = pbVar37 + 3;
          do {
            uVar16 = (uint)pbVar37[-1];
            if (uVar16 == 0) {
              pbVar37[-2] = (byte)*(undefined2 *)(iVar32 + 0x198);
            }
            else if (uVar16 != 0xff) {
              uVar16 = (int)*(short *)(iVar32 + 0x198) * (0xff - uVar16) +
                       (int)(short)(ushort)pbVar37[-2] * (int)(short)(ushort)pbVar37[-1] + 0x80;
              pbVar37[-2] = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            pbVar37 = pbVar37 + 2;
          } while (param_3 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        if (uVar39 == 0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar37 = pbVar37 + 3;
          pbVar14 = (byte *)0x0;
          do {
            uVar16 = (uint)pbVar37[-1];
            if (uVar16 == 0xff) {
              bVar17 = in_r12[pbVar37[-2]];
            }
            else if (uVar16 == 0) {
              bVar17 = *(byte *)(iVar34 + 0x198);
            }
            else {
              uVar16 = *(byte *)(iVar27 + (uint)pbVar37[-2]) * uVar16 +
                       (int)*(short *)(iVar34 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar37[-1]) +
                       0x80;
              bVar17 = *(byte *)(iVar32 + (((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff)) *
                                           0x10000 >> 0x18));
            }
            pbVar14 = pbVar14 + 1;
            pbVar37[-2] = bVar17;
            pbVar37 = pbVar37 + 2;
          } while (param_3 != pbVar14);
        }
        else {
          pbVar37 = pbVar37 + 3;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          do {
            uVar16 = (uint)pbVar37[-1];
            if (uVar16 == 0xff) {
              bVar17 = in_r12[pbVar37[-2]];
            }
            else if (uVar16 == 0) {
              bVar17 = *(byte *)(iVar32 + 0x198);
            }
            else {
              uVar16 = *(byte *)(iVar27 + (uint)pbVar37[-2]) * uVar16 +
                       (int)*(short *)(iVar32 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar37[-1]) +
                       0x80;
              bVar17 = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            pbVar37[-2] = bVar17;
            pbVar37 = pbVar37 + 2;
          } while (param_3 != pbVar14);
        }
        goto LAB_0c3218da;
      }
    }
    else if (((iVar12 == 0) || (iVar22 == 0)) || (iVar34 == 0)) {
      if (param_3 != (byte *)0x0) {
        pbVar14 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        pbVar37 = pbVar37 + 5;
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0) {
            uVar25 = *(undefined2 *)(iVar32 + 0x198);
            pbVar37[-3] = (byte)uVar25;
            pbVar37[-4] = (byte)((ushort)uVar25 >> 8);
          }
          else if (uVar16 != 0xffff) {
            uVar16 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            uVar16 = (0xffff - uVar16) * (uint)*(ushort *)(iVar32 + 0x198) +
                     uVar16 * ((*(ushort *)(pbVar37 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar37 + -4) >> 8)) + 0x8000;
            iVar34 = uVar16 + (uVar16 >> 0x10);
            pbVar37[-3] = (byte)((uint)iVar34 >> 0x10);
            pbVar37[-4] = (byte)((uint)iVar34 >> 0x18);
          }
          pbVar14 = pbVar14 + 1;
          pbVar37 = pbVar37 + 4;
        } while (param_3 != pbVar14);
        goto LAB_0c3218da;
      }
    }
    else if (param_3 != (byte *)0x0) {
      pbVar37 = pbVar37 + 5;
      if (uVar39 == 0) {
        in_r12 = (byte *)0xffff;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        pbVar14 = (byte *)0x0;
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0xffff) {
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-4] * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          else if (uVar16 == 0) {
            uVar25 = *(undefined2 *)(iVar32 + 0x198);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          else {
            uVar16 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            uVar16 = uVar16 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-4] * 2) +
                     (0xffff - uVar16) * (uint)*(ushort *)(iVar32 + 0x1a2) + 0x8000;
            uVar16 = uVar16 + (uVar16 >> 0x10);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar22 + ((int)(uVar16 * 0x100 >> 0x18) >> (uVar38 & 0xff)) * 4) +
                      (uVar16 >> 0x18) * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          pbVar14 = pbVar14 + 1;
          pbVar37[-4] = bVar11;
          pbVar37[-3] = bVar17;
          pbVar37 = pbVar37 + 4;
        } while (param_3 != pbVar14);
      }
      else {
        pbVar14 = (byte *)0x0;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0xffff) {
            uVar6 = *(ushort *)
                     (*(int *)(iVar12 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                     (uint)pbVar37[-4] * 2);
            in_r12 = (byte *)(uint)(uVar6 >> 8);
            bVar17 = (byte)uVar6;
          }
          else if (uVar16 == 0) {
            uVar6 = *(ushort *)(iVar32 + 0x198);
            in_r12 = (byte *)(uint)(uVar6 >> 8);
            bVar17 = (byte)uVar6;
          }
          else {
            uVar16 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            uVar16 = uVar16 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-4] * 2) +
                     (0xffff - uVar16) * (uint)*(ushort *)(iVar32 + 0x1a2) + 0x8000;
            uVar16 = uVar16 + (uVar16 >> 0x10);
            in_r12 = (byte *)(uVar16 >> 0x18);
            bVar17 = (byte)(uVar16 >> 0x10);
          }
          pbVar14 = pbVar14 + 1;
          pbVar37[-4] = (byte)in_r12;
          pbVar37[-3] = bVar17;
          pbVar37 = pbVar37 + 4;
        } while (param_3 != pbVar14);
      }
      goto LAB_0c3218da;
    }
    break;
  case 6:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      if (((iVar27 == 0) || (iVar32 = *(int *)(unaff_r7 + 0x18), iVar32 == 0)) ||
         (in_r12 == (byte *)0x0)) {
        if (param_3 != (byte *)0x0) {
          pbVar14 = (byte *)0x0;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          pbVar37 = pbVar37 + 5;
          do {
            bVar17 = pbVar37[-1];
            if (bVar17 == 0) {
              pbVar37[-4] = (byte)*(undefined2 *)(iVar32 + 0x192);
              pbVar37[-3] = (byte)*(undefined2 *)(iVar32 + 0x194);
              pbVar37[-2] = (byte)*(undefined2 *)(iVar32 + 0x196);
            }
            else if (bVar17 != 0xff) {
              sVar5 = 0xff - (ushort)bVar17;
              uVar38 = (int)*(short *)(iVar32 + 0x192) * (int)sVar5 +
                       (int)(short)(ushort)pbVar37[-4] * (int)(short)(ushort)bVar17 + 0x80;
              uVar39 = (int)*(short *)(iVar32 + 0x194) * (int)sVar5 +
                       (int)(short)(ushort)pbVar37[-3] * (int)(short)(ushort)bVar17 + 0x80;
              uVar16 = (int)*(short *)(iVar32 + 0x196) * (int)sVar5 +
                       (int)(short)(ushort)pbVar37[-2] * (int)(short)(ushort)bVar17 + 0x80;
              in_r12 = (byte *)(uVar38 * 0x10000 >> 0x18);
              pbVar37[-4] = (byte)((uint)(in_r12 + (uVar38 & 0xffff)) >> 8);
              pbVar37[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
              pbVar37[-2] = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            pbVar37 = pbVar37 + 4;
          } while (param_3 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        if (uVar39 == 0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar37 = pbVar37 + 5;
          pbVar14 = (byte *)0x0;
          do {
            uVar16 = (uint)pbVar37[-1];
            if (uVar16 == 0xff) {
              pbVar37[-4] = in_r12[pbVar37[-4]];
              pbVar37[-3] = in_r12[pbVar37[-3]];
              bVar17 = in_r12[pbVar37[-2]];
            }
            else if (uVar16 == 0) {
              pbVar37[-4] = (byte)*(undefined2 *)(iVar34 + 0x192);
              pbVar37[-3] = (byte)*(undefined2 *)(iVar34 + 0x194);
              bVar17 = *(byte *)(iVar34 + 0x196);
            }
            else {
              sVar8 = 0xff - (ushort)pbVar37[-1];
              uVar39 = *(byte *)(iVar27 + (uint)pbVar37[-4]) * uVar16 +
                       (int)*(short *)(iVar34 + 0x19c) * (int)sVar8 + 0x80;
              sVar5 = *(short *)(iVar34 + 0x19e);
              pbVar37[-4] = *(byte *)(iVar32 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                0x10000 >> 0x18));
              uVar39 = *(byte *)(iVar27 + (uint)pbVar37[-3]) * uVar16 +
                       (int)sVar5 * (int)sVar8 + 0x80;
              sVar5 = *(short *)(iVar34 + 0x1a0);
              pbVar37[-3] = *(byte *)(iVar32 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                0x10000 >> 0x18));
              uVar16 = *(byte *)(iVar27 + (uint)pbVar37[-2]) * uVar16 +
                       (int)sVar5 * (int)sVar8 + 0x80;
              bVar17 = *(byte *)(iVar32 + (((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff)) *
                                           0x10000 >> 0x18));
            }
            pbVar14 = pbVar14 + 1;
            pbVar37[-2] = bVar17;
            pbVar37 = pbVar37 + 4;
          } while (param_3 != pbVar14);
        }
        else {
          pbVar37 = pbVar37 + 5;
          iVar32 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          do {
            uVar16 = (uint)pbVar37[-1];
            if (uVar16 == 0xff) {
              pbVar37[-4] = in_r12[pbVar37[-4]];
              pbVar37[-3] = in_r12[pbVar37[-3]];
              bVar17 = in_r12[pbVar37[-2]];
            }
            else if (uVar16 == 0) {
              pbVar37[-4] = (byte)*(undefined2 *)(iVar32 + 0x192);
              pbVar37[-3] = (byte)*(undefined2 *)(iVar32 + 0x194);
              bVar17 = *(byte *)(iVar32 + 0x196);
            }
            else {
              sVar8 = 0xff - (ushort)pbVar37[-1];
              uVar39 = *(byte *)(iVar27 + (uint)pbVar37[-4]) * uVar16 +
                       (int)*(short *)(iVar32 + 0x19c) * (int)sVar8 + 0x80;
              sVar5 = *(short *)(iVar32 + 0x19e);
              pbVar37[-4] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
              uVar39 = *(byte *)(iVar27 + (uint)pbVar37[-3]) * uVar16 +
                       (int)sVar5 * (int)sVar8 + 0x80;
              sVar5 = *(short *)(iVar32 + 0x1a0);
              pbVar37[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
              uVar16 = *(byte *)(iVar27 + (uint)pbVar37[-2]) * uVar16 +
                       (int)sVar5 * (int)sVar8 + 0x80;
              bVar17 = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            pbVar37[-2] = bVar17;
            pbVar37 = pbVar37 + 4;
          } while (param_3 != pbVar14);
        }
        goto LAB_0c3218da;
      }
    }
    else if (((iVar12 == 0) || (iVar22 == 0)) || (iVar34 == 0)) {
      if (param_3 != (byte *)0x0) {
        pbVar14 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        pbVar37 = pbVar37 + 9;
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0) {
            uVar25 = *(undefined2 *)(iVar32 + 0x192);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x194);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x196);
            pbVar37[-3] = (byte)uVar25;
            pbVar37[-4] = (byte)((ushort)uVar25 >> 8);
          }
          else if (uVar16 != 0xffff) {
            uVar16 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            iVar34 = 0xffff - uVar16;
            uVar39 = iVar34 * (uint)*(ushort *)(iVar32 + 0x192) +
                     uVar16 * ((*(ushort *)(pbVar37 + -8) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar37 + -8) >> 8)) + 0x8000;
            uVar38 = iVar34 * (uint)*(ushort *)(iVar32 + 0x194) +
                     uVar16 * ((*(ushort *)(pbVar37 + -6) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar37 + -6) >> 8)) + 0x8000;
            iVar27 = uVar39 + (uVar39 >> 0x10);
            uVar16 = iVar34 * (uint)*(ushort *)(iVar32 + 0x196) +
                     uVar16 * ((*(ushort *)(pbVar37 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar37 + -4) >> 8)) + 0x8000;
            iVar22 = uVar38 + (uVar38 >> 0x10);
            iVar34 = uVar16 + (uVar16 >> 0x10);
            pbVar37[-8] = (byte)((uint)iVar27 >> 0x18);
            pbVar37[-5] = (byte)((uint)iVar22 >> 0x10);
            pbVar37[-7] = (byte)((uint)iVar27 >> 0x10);
            pbVar37[-6] = (byte)((uint)iVar22 >> 0x18);
            pbVar37[-3] = (byte)((uint)iVar34 >> 0x10);
            pbVar37[-4] = (byte)((uint)iVar34 >> 0x18);
          }
          pbVar14 = pbVar14 + 1;
          pbVar37 = pbVar37 + 8;
        } while (param_3 != pbVar14);
        goto LAB_0c3218da;
      }
    }
    else if (param_3 != (byte *)0x0) {
      pbVar37 = pbVar37 + 9;
      if (uVar39 == 0) {
        iVar32 = *(int *)(unaff_r7 + 0x24);
        *(byte **)(unaff_r7 + 0x18) = param_3;
        pbVar14 = (byte *)0x0;
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0xffff) {
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-7] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-8] * 2);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-5] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-6] * 2);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-4] * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          else if (uVar16 == 0) {
            uVar25 = *(undefined2 *)(iVar32 + 0x192);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x194);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            bVar11 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
            bVar17 = (byte)*(undefined2 *)(iVar32 + 0x196);
          }
          else {
            iVar34 = *(int *)(unaff_r7 + 0x1c);
            uVar39 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            iVar27 = 0xffff - uVar39;
            uVar16 = uVar39 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-7] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-8] * 2) +
                     iVar27 * (uint)*(ushort *)(iVar32 + 0x19c) + 0x8000;
            uVar16 = uVar16 + (uVar16 >> 0x10);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar22 + ((int)(uVar16 * 0x100 >> 0x18) >> (uVar38 & 0xff)) * 4) +
                      (uVar16 >> 0x18) * 2);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar16 = uVar39 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-5] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-6] * 2) +
                     iVar27 * (uint)*(ushort *)(iVar32 + 0x19e) + 0x8000;
            uVar16 = uVar16 + (uVar16 >> 0x10);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar22 + ((int)(uVar16 * 0x100 >> 0x18) >> (uVar38 & 0xff)) * 4) +
                      (uVar16 >> 0x18) * 2);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            in_r12 = (byte *)(uint)*(ushort *)
                                    (*(int *)(iVar34 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) *
                                                       4) + (uint)pbVar37[-4] * 2);
            uVar16 = uVar39 * (int)in_r12 + iVar27 * (uint)*(ushort *)(iVar32 + 0x1a0) + 0x8000;
            uVar16 = uVar16 + (uVar16 >> 0x10);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar22 + ((int)(uVar16 * 0x100 >> 0x18) >> (uVar38 & 0xff)) * 4) +
                      (uVar16 >> 0x18) * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar14 = pbVar14 + 1;
          pbVar37[-4] = bVar11;
          pbVar37[-3] = bVar17;
          pbVar37 = pbVar37 + 8;
        } while (param_3 != pbVar14);
      }
      else {
        in_r12 = (byte *)0x0;
        iVar32 = *(int *)(unaff_r7 + 0x24);
        do {
          uVar16 = (uint)*(ushort *)(pbVar37 + -2);
          if (uVar16 == 0xffff) {
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-7] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-8] * 2);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-5] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-6] * 2);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                      (uint)pbVar37[-4] * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar17 = (byte)uVar25;
          }
          else if (uVar16 == 0) {
            uVar25 = *(undefined2 *)(iVar32 + 0x192);
            pbVar37[-7] = (byte)uVar25;
            pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar32 + 0x194);
            pbVar37[-5] = (byte)uVar25;
            pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
            bVar11 = (byte)((ushort)*(undefined2 *)(iVar32 + 0x196) >> 8);
            bVar17 = (byte)*(undefined2 *)(iVar32 + 0x196);
          }
          else {
            uVar39 = (uVar16 & 0xff) << 8 | (uint)(*(ushort *)(pbVar37 + -2) >> 8);
            iVar22 = 0xffff - uVar39;
            bVar17 = pbVar37[-5];
            uVar16 = uVar39 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-7] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-8] * 2) +
                     iVar22 * (uint)*(ushort *)(iVar32 + 0x19c) + 0x8000;
            iVar27 = uVar16 + (uVar16 >> 0x10);
            *(uint *)(unaff_r7 + 0x1c) = iVar22 * (uint)*(ushort *)(iVar32 + 0x19e) + 0x8000;
            pbVar37[-7] = (byte)((uint)iVar27 >> 0x10);
            pbVar37[-8] = (byte)((uint)iVar27 >> 0x18);
            uVar16 = uVar39 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)bVar17 >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
            uVar6 = *(ushort *)(iVar32 + 0x1a0);
            iVar27 = uVar16 + (uVar16 >> 0x10);
            pbVar37[-5] = (byte)((uint)iVar27 >> 0x10);
            pbVar37[-6] = (byte)((uint)iVar27 >> 0x18);
            uVar16 = uVar39 * *(ushort *)
                               (*(int *)(iVar34 + ((int)(uint)pbVar37[-3] >> (uVar38 & 0xff)) * 4) +
                               (uint)pbVar37[-4] * 2) + iVar22 * (uint)uVar6 + 0x8000;
            iVar27 = uVar16 + (uVar16 >> 0x10);
            bVar11 = (byte)((uint)iVar27 >> 0x18);
            bVar17 = (byte)((uint)iVar27 >> 0x10);
          }
          in_r12 = in_r12 + 1;
          pbVar37[-4] = bVar11;
          pbVar37[-3] = bVar17;
          pbVar37 = pbVar37 + 8;
        } while (param_3 != in_r12);
      }
      goto LAB_0c3218da;
    }
  }
  if ((uVar16 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  if ((*(short *)(param_3 + 0x174) != 0) ||
     (uVar39 = (uint)param_3[0x17b], (int)(uVar39 << 0x1d) < 0)) goto FUN_0c321f78;
LAB_0c3218f8:
  if (uVar39 == 3) goto FUN_0c321f78;
  puVar28 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar32 = *(int *)(unaff_r7 + 0x24);
  bVar17 = *(byte *)((int)puVar28 + 9);
  param_2 = *(byte **)(iVar32 + 0x150);
  param_3 = *(byte **)(iVar32 + 0x1b8);
  unaff_r6 = *(int *)(iVar32 + 0x1bc);
  in_r12 = (byte *)*puVar28;
  param_4 = *(uint *)(iVar32 + 0x1b0);
  if (8 < bVar17) {
    if ((bVar17 != 0x10) || (unaff_r6 == 0)) goto FUN_0c321f78;
    param_3 = (byte *)(uint)*(byte *)(puVar28 + 2);
    switch(param_3) {
    case (byte *)0x0:
      goto code_r0x0c322ab8;
    default:
      goto FUN_0c321f78;
    case (byte *)0x2:
FUN_0c32272c:
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      pbVar14 = (byte *)0x0;
      pbVar37 = param_2 + 7;
      do {
        pbVar14 = pbVar14 + 1;
        uVar25 = *(undefined2 *)
                  (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-5] >> (param_4 & 0xff)) * 4) +
                  (uint)pbVar37[-6] * 2);
        pbVar37[-5] = (byte)uVar25;
        pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
        uVar25 = *(undefined2 *)
                  (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-3] >> (param_4 & 0xff)) * 4) +
                  (uint)pbVar37[-4] * 2);
        pbVar37[-3] = (byte)uVar25;
        pbVar37[-4] = (byte)((ushort)uVar25 >> 8);
        uVar6 = *(ushort *)
                 (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-1] >> (param_4 & 0xff)) * 4) +
                 (uint)pbVar37[-2] * 2);
        pbVar37[-1] = (byte)uVar6;
        param_3 = (byte *)(uint)(uVar6 >> 8);
        pbVar37[-2] = (byte)(uVar6 >> 8);
        pbVar37 = pbVar37 + 6;
      } while (in_r12 != pbVar14);
      break;
    case (byte *)0x4:
FUN_0c3226ee:
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar37 = (byte *)0x0;
      param_2 = param_2 + 5;
      do {
        pbVar37 = pbVar37 + 1;
        uVar6 = *(ushort *)
                 (*(int *)(unaff_r6 + ((int)(uint)param_2[-3] >> (param_4 & 0xff)) * 4) +
                 (uint)param_2[-4] * 2);
        param_2[-3] = (byte)uVar6;
        param_3 = (byte *)(uint)(uVar6 >> 8);
        param_2[-4] = (byte)(uVar6 >> 8);
        param_2 = param_2 + 4;
      } while (in_r12 != pbVar37);
      break;
    case (byte *)0x6:
FUN_0c32266c:
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar14 = (byte *)0x0;
      pbVar37 = param_2 + 9;
      do {
        pbVar14 = pbVar14 + 1;
        uVar25 = *(undefined2 *)
                  (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-7] >> (param_4 & 0xff)) * 4) +
                  (uint)pbVar37[-8] * 2);
        pbVar37[-7] = (byte)uVar25;
        pbVar37[-8] = (byte)((ushort)uVar25 >> 8);
        uVar25 = *(undefined2 *)
                  (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-5] >> (param_4 & 0xff)) * 4) +
                  (uint)pbVar37[-6] * 2);
        pbVar37[-5] = (byte)uVar25;
        pbVar37[-6] = (byte)((ushort)uVar25 >> 8);
        uVar6 = *(ushort *)
                 (*(int *)(unaff_r6 + ((int)(uint)pbVar37[-3] >> (param_4 & 0xff)) * 4) +
                 (uint)pbVar37[-4] * 2);
        pbVar37[-3] = (byte)uVar6;
        param_3 = (byte *)(uint)(uVar6 >> 8);
        pbVar37[-4] = (byte)(uVar6 >> 8);
        pbVar37 = pbVar37 + 8;
      } while (in_r12 != pbVar14);
    }
    goto LAB_0c3226de;
  }
  if (param_3 == (byte *)0x0) goto FUN_0c321f78;
  pbVar37 = param_2 + 1;
  switch(*(undefined1 *)(puVar28 + 2)) {
  case 0:
    goto code_r0x0c3227a0;
  default:
    goto FUN_0c321f78;
  case 2:
    if (bVar17 != 8) goto FUN_0c32272c;
    if (in_r12 == (byte *)0x0) goto LAB_0c321234;
    in_r12 = (byte *)((int)in_r12 * 3);
    pbVar37 = param_2 + (int)in_r12;
    do {
      param_2[1] = param_3[param_2[1]];
      param_2[2] = param_3[param_2[2]];
      pbVar14 = param_2 + 3;
      param_2 = param_2 + 3;
      *param_2 = param_3[*pbVar14];
    } while (pbVar37 != param_2);
    goto LAB_0c3226de;
  case 4:
    if (bVar17 != 8) goto FUN_0c3226ee;
    if (in_r12 != (byte *)0x0) {
      pbVar14 = (byte *)0x0;
      do {
        pbVar37[(int)pbVar14 * 2] = param_3[pbVar37[(int)pbVar14 * 2]];
        pbVar14 = pbVar14 + 1;
      } while (in_r12 != pbVar14);
      goto LAB_0c3226de;
    }
    break;
  case 6:
    if (bVar17 != 8) goto FUN_0c32266c;
    if (in_r12 != (byte *)0x0) {
      pbVar14 = (byte *)0x0;
      pbVar37 = param_2 + 5;
      do {
        pbVar14 = pbVar14 + 1;
        pbVar37[-4] = param_3[pbVar37[-4]];
        pbVar37[-3] = param_3[pbVar37[-3]];
        pbVar37[-2] = param_3[pbVar37[-2]];
        pbVar37 = pbVar37 + 4;
      } while (in_r12 != pbVar14);
      goto LAB_0c3226de;
    }
  }
LAB_0c3239ea:
  if ((~uVar16 & 0x40080) == 0) goto LAB_0c321f94;
LAB_0c321234:
  if ((int)(uVar16 << 8) < 0) goto LAB_0c32145c;
LAB_0c32123a:
  if ((int)(uVar16 << 5) < 0) goto LAB_0c321492;
LAB_0c321240:
  param_3 = (byte *)(uVar16 << 0x15);
  if (-1 < (int)param_3) goto joined_r0x0c3214f8;
  param_3 = (byte *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
  pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  if (param_3 != (byte *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
  pcVar26 = pcVar18 + 1;
  iVar32 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
  if (pcVar26 < pcVar26 + iVar32) {
    iVar34 = -2 - (int)pcVar18;
    iVar27 = 1 - (int)pcVar18;
    do {
      iVar22 = (int)pcVar18 * 2;
      pcVar18 = pcVar18 + 1;
      *pcVar18 = *(char *)(iVar27 + iVar22);
    } while (pcVar18 != pcVar26 + ((uint)(pcVar26 + iVar32 + iVar34) >> 1));
    uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
  piVar33 = *(int **)(unaff_r7 + 0x20);
  *(undefined1 *)((int)piVar33 + 9) = 8;
  *(byte *)((int)piVar33 + 0xb) = *(byte *)((int)piVar33 + 10) << 3;
  iVar34 = *piVar33;
  piVar33[1] = iVar34 * (uint)*(byte *)((int)piVar33 + 10);
  if (-1 < (int)(uVar16 << 0x19)) {
    if ((int)(uVar16 << 0x16) < 0) goto LAB_0c321526;
    goto LAB_0c321252;
  }
  iVar22 = *(int *)(unaff_r7 + 0x24);
  iVar27 = *(int *)(iVar22 + 0x150);
  iVar32 = *(int *)(iVar22 + 0x230);
  iVar22 = *(int *)(iVar22 + 0x234);
LAB_0c3220e0:
  param_3 = (byte *)(iVar27 + 1);
  cVar3 = (char)piVar33[2];
  if (cVar3 == '\x02') {
    if (iVar32 != 0) {
      if (iVar34 == 0) goto LAB_0c3234ea;
      iVar27 = iVar27 + 4;
      pbVar37 = param_3;
      do {
        pbVar14 = (byte *)(iVar27 + -2);
        pbVar36 = (byte *)(iVar27 + -3);
        pbVar1 = (byte *)(iVar27 + -1);
        iVar27 = iVar27 + 3;
        pbVar24 = pbVar37 + 1;
        *pbVar37 = *(byte *)(iVar32 + (((int)(uint)*pbVar14 >> 3) << 5 |
                                       ((int)(uint)*pbVar36 >> 3) << 10 | (uint)(*pbVar1 >> 3)));
        pbVar37 = pbVar24;
      } while (pbVar24 != param_3 + iVar34);
      goto LAB_0c3222e2;
    }
    goto LAB_0c321506;
  }
  if (cVar3 != '\x06') {
    if (((cVar3 == '\x03') && (iVar22 != 0)) && (iVar34 != 0)) {
      pbVar14 = param_3 + iVar34;
      pbVar37 = param_3;
      do {
        param_3 = pbVar37 + 1;
        *pbVar37 = *(byte *)(iVar22 + (uint)*pbVar37);
        pbVar37 = param_3;
      } while (param_3 != pbVar14);
    }
    goto LAB_0c321506;
  }
  if (iVar32 == 0) goto LAB_0c321506;
  if (iVar34 == 0) goto LAB_0c3234ea;
  iVar27 = iVar27 + 5;
  pbVar37 = param_3;
  do {
    pbVar14 = (byte *)(iVar27 + -3);
    pbVar36 = (byte *)(iVar27 + -4);
    pbVar1 = (byte *)(iVar27 + -2);
    iVar27 = iVar27 + 4;
    pbVar24 = pbVar37 + 1;
    *pbVar37 = *(byte *)(iVar32 + (((int)(uint)*pbVar14 >> 3) << 5 |
                                   ((int)(uint)*pbVar36 >> 3) << 10 | (uint)(*pbVar1 >> 3)));
    pbVar37 = pbVar24;
  } while (param_3 + iVar34 != pbVar24);
LAB_0c3222e2:
  param_3 = *(byte **)(unaff_r7 + 0x20);
  bVar17 = param_3[9];
  param_3[8] = 3;
  param_3[0xb] = bVar17;
  param_3[10] = 1;
  if (bVar17 < 8) {
    uVar16 = iVar34 * (uint)bVar17 + 7 >> 3;
  }
  else {
    uVar16 = iVar34 * (uint)(bVar17 >> 3);
  }
  *(uint *)(param_3 + 4) = uVar16;
  goto LAB_0c32150a;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar16 = 0x801;
  iVar32 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar32 + 4) = iVar34;
  *(undefined1 *)(iVar32 + 8) = 3;
  *(undefined2 *)(iVar32 + 10) = 0x801;
  goto LAB_0c3234f8;
code_r0x0c3227a0:
  if (bVar17 != 2) {
    if (bVar17 == 4) {
      if (in_r12 != (byte *)0x0) goto LAB_0c323986;
      goto LAB_0c3226de;
    }
    if ((bVar17 != 8) || (in_r12 == (byte *)0x0)) goto LAB_0c3226de;
    goto LAB_0c3235b6;
  }
  if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
  pbVar36 = (byte *)0x0;
  pbVar14 = pbVar37;
  do {
    uVar16 = (uint)*pbVar14;
    pbVar36 = pbVar36 + 4;
    uVar39 = uVar16 & 0xc0;
    *pbVar14 = param_3[(int)uVar39 >> 4 | uVar39 >> 2 | uVar39 | uVar39 >> 6] & 0xc0 |
               param_3[(uVar16 << 0x1a) >> 0x1e | (uVar16 & 0x30) >> 2 | (uVar16 & 0x30) * 5] >> 2 &
               0x30 | param_3[(uVar16 & 3) * 0x55] >> 6 |
               param_3[(uVar16 << 0x1c) >> 0x1e | uVar16 & 0xc | (uVar16 & 0xc) * 0x14] >> 4 & 0xc;
    pbVar14 = pbVar14 + 1;
  } while (pbVar36 < in_r12);
  cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
  if (cVar3 == '\x04') {
LAB_0c323986:
    pbVar14 = (byte *)0x0;
    do {
      bVar17 = *pbVar37;
      pbVar14 = pbVar14 + 2;
      *pbVar37 = param_3[bVar17 & 0xf0 | (uint)(bVar17 >> 4)] & 0xf0 |
                 param_3[(bVar17 & 0xf) * 0x11] >> 4;
      pbVar37 = pbVar37 + 1;
    } while (pbVar14 < in_r12);
  }
  else if (cVar3 == '\b') {
LAB_0c3235b6:
    in_r12 = in_r12 + 1;
    do {
      pbVar14 = pbVar37 + 1;
      *pbVar37 = param_3[*pbVar37];
      pbVar37 = pbVar14;
    } while (param_2 + (int)in_r12 != pbVar14);
  }
  else if (cVar3 == '\x10') {
LAB_0c32284c:
    pbVar37 = (byte *)0x0;
    param_2 = param_2 + 3;
    do {
      pbVar37 = pbVar37 + 1;
      uVar6 = *(ushort *)
               (*(int *)(unaff_r6 + ((int)(uint)param_2[-1] >> (param_4 & 0xff)) * 4) +
               (uint)param_2[-2] * 2);
      param_2[-1] = (byte)uVar6;
      param_3 = (byte *)(uint)(uVar6 >> 8);
      param_2[-2] = (byte)(uVar6 >> 8);
      param_2 = param_2 + 2;
    } while (in_r12 != pbVar37);
  }
  goto LAB_0c3226de;
}


