// FUN_0c3226ee @ 0xc3226ee  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3226ee(uint param_1,byte *param_2,byte *param_3,uint param_4)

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
  byte *pbVar16;
  byte bVar17;
  char *pcVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  int extraout_r1;
  uint uVar21;
  int extraout_r1_00;
  char cVar22;
  int iVar23;
  undefined2 *puVar24;
  byte *pbVar25;
  undefined2 uVar26;
  char *pcVar27;
  uint uVar28;
  int iVar29;
  undefined4 *puVar30;
  ushort *puVar31;
  undefined1 *puVar32;
  ushort *puVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  uint *puVar37;
  byte *pbVar38;
  int unaff_r6;
  int unaff_r7;
  uint uVar39;
  ushort *puVar40;
  byte *in_r12;
  
code_r0x0c3226ee:
  if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
  pbVar16 = (byte *)0x0;
  param_2 = param_2 + 5;
  do {
    pbVar16 = pbVar16 + 1;
    uVar6 = *(ushort *)
             (*(int *)(unaff_r6 + ((int)(uint)param_2[-3] >> (param_4 & 0xff)) * 4) +
             (uint)param_2[-4] * 2);
    param_2[-3] = (byte)uVar6;
    param_3 = (byte *)(uint)(uVar6 >> 8);
    param_2[-4] = (byte)(uVar6 >> 8);
    param_2 = param_2 + 4;
  } while (in_r12 != pbVar16);
LAB_0c3226de:
  do {
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
FUN_0c321f78:
    if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
    if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
    param_2 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c321f94:
    param_3 = (byte *)0x0;
    FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),param_2 + 1);
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    if (-1 < (int)(param_1 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
    bVar17 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
    if (-1 < (int)((uint)bVar17 << 0x1d)) goto LAB_0c32123a;
    cVar3 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
    pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    if (cVar3 == '\b') {
      iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
      if (iVar34 != 0) {
        if ((bVar17 & 2) == 0) {
          in_r12 = (byte *)0x2;
        }
        else {
          in_r12 = (byte *)0x4;
        }
        if (param_3 == (byte *)0x0) goto LAB_0c32123a;
        pbVar16 = (byte *)0x0;
        do {
          param_3 = param_3 + -1;
          (pcVar18 + (int)in_r12)[(int)pbVar16] =
               *(char *)(iVar34 + (uint)(byte)(pcVar18 + (int)in_r12)[(int)pbVar16]);
          pbVar16 = pbVar16 + (int)in_r12;
        } while (param_3 != (byte *)0x0);
        param_3 = (byte *)0x0;
LAB_0c32237a:
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        goto LAB_0c32123a;
      }
    }
    else if (cVar3 == '\x10') {
      in_r12 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x1c8);
      if (in_r12 != (byte *)0x0) {
        if ((bVar17 & 2) == 0) {
          iVar34 = 3;
          iVar36 = 4;
        }
        else {
          iVar34 = 7;
          iVar36 = 8;
        }
        uVar28 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
        pcVar27 = pcVar18 + iVar34;
        if (param_3 == (byte *)0x0) {
          if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
          if (-1 < (int)(param_1 << 0x15)) goto joined_r0x0c3214f8;
          goto LAB_0c3215f8;
        }
        pcVar18 = pcVar27 + 1;
        do {
          param_3 = param_3 + -1;
          uVar26 = *(undefined2 *)
                    (*(int *)(in_r12 + ((int)(uint)(byte)pcVar27[1] >> (uVar28 & 0xff)) * 4) +
                    (uint)(byte)pcVar18[-1] * 2);
          pcVar18[-1] = (char)((ushort)uVar26 >> 8);
          pcVar27[1] = (char)uVar26;
          pcVar18 = pcVar18 + iVar36;
          pcVar27 = pcVar27 + iVar36;
        } while (param_3 != (byte *)0x0);
        goto LAB_0c32237a;
      }
    }
    iVar34 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31b824(iVar34,0x2cbf72b0);
    param_1 = *(uint *)(iVar34 + 0xa8);
    if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\x10') {
      pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
      pcVar27 = pcVar18 + 1;
      iVar34 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar27 < pcVar27 + iVar34) {
        in_r12 = (byte *)(2 - (int)pcVar27);
        do {
          iVar36 = (int)pcVar18 * 2;
          iVar29 = (int)pcVar18 * 2;
          pcVar18 = pcVar18 + 1;
          *pcVar18 = in_r12[iVar36] +
                     (char)((((uint)*(byte *)((3 - (int)pcVar27) + iVar29) - (uint)in_r12[iVar36]) +
                            0x80) * 0xffff >> 0x18);
        } while (pcVar27 + (iVar34 - 1U >> 1) != pcVar18);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar35 = *(int **)(unaff_r7 + 0x20);
      param_3 = (byte *)(uint)*(byte *)((int)piVar35 + 10);
      *(undefined1 *)((int)piVar35 + 9) = 8;
      *(byte *)((int)piVar35 + 0xb) = *(byte *)((int)piVar35 + 10) << 3;
      piVar35[1] = (int)param_3 * *piVar35;
    }
joined_r0x0c3214f8:
    if (-1 < (int)(param_1 << 0x19)) {
joined_r0x0c32124e:
      if (((int)(param_1 << 0x16) < 0) && (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b')) {
LAB_0c321526:
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) != '\x03') {
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
          puVar24 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar34 + 1);
          puVar19 = (undefined2 *)((int)puVar24 + iVar34);
          if (puVar24 < puVar19) {
            do {
              puVar24 = (undefined2 *)((int)puVar24 - 1);
              puVar19 = puVar19 + -1;
              *puVar19 = CONCAT11(*(undefined1 *)puVar24,*(undefined1 *)puVar24);
            } while (puVar24 < puVar19);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
            param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar36 = *(int *)(unaff_r7 + 0x20);
          *(int *)(iVar36 + 4) = iVar34 << 1;
          *(char *)(iVar36 + 0xb) = *(char *)(iVar36 + 10) << 4;
          *(undefined1 *)(iVar36 + 9) = 0x10;
        }
      }
LAB_0c321252:
      if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0))
      {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        param_1 = *(uint *)(iVar34 + 0xa8);
        if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
        if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
        if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
        iVar36 = *(int *)(unaff_r7 + 0x20);
        bVar17 = *(byte *)(iVar36 + 8);
        iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
        puVar31 = (ushort *)(iVar34 + 1);
        if (bVar17 == 3) {
          if ((int)(param_1 << 0x1d) < 0) {
            uVar28 = (uint)*(byte *)(iVar36 + 9);
            goto LAB_0c321820;
          }
          goto LAB_0c32164c;
        }
        uVar28 = (uint)*(byte *)(iVar36 + 9);
        if ((bVar17 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
        iVar23 = *(int *)(unaff_r7 + 0x24);
        iVar29 = 4;
        *(uint *)(unaff_r7 + 0x2c) = uVar28 - *(byte *)(iVar23 + 0x1d6);
        *(uint *)(unaff_r7 + 0x30) = uVar28 - *(byte *)(iVar23 + 0x1d7);
        iVar36 = 3;
        iVar12 = 3;
        iVar23 = uVar28 - *(byte *)(iVar23 + 0x1d5);
        *(int *)(unaff_r7 + 0x28) = iVar23;
        if ((bVar17 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
        if ((0 < iVar23) && (iVar23 < (int)uVar28)) {
          if (iVar36 != 1) {
            iVar29 = 3;
LAB_0c3213e6:
            iVar36 = *(int *)(unaff_r7 + 0x2c);
            if (0 < iVar36) {
              bVar9 = true;
              goto LAB_0c3213f0;
            }
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            if (iVar29 != 2) {
              bVar9 = true;
              goto LAB_0c321ac2;
            }
LAB_0c323124:
            iVar36 = 2;
          }
          goto LAB_0c321426;
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        if (iVar36 != 1) {
          iVar29 = 3;
LAB_0c321ab0:
          iVar36 = *(int *)(unaff_r7 + 0x2c);
          bVar9 = false;
          if (iVar36 < 1) {
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            if (iVar29 != 2) goto LAB_0c321ac2;
            goto LAB_0c321aee;
          }
LAB_0c3213f0:
          if (iVar36 < (int)uVar28) {
            if (iVar29 == 2) goto LAB_0c323124;
            iVar36 = *(int *)(unaff_r7 + 0x30);
            if (0 < iVar36) {
              bVar9 = true;
              goto LAB_0c321408;
            }
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            if (iVar29 != 4) goto LAB_0c323180;
            bVar9 = true;
            goto LAB_0c321ad6;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          if (iVar29 != 2) goto LAB_0c321ac2;
          iVar36 = 2;
          goto LAB_0c321ae8;
        }
LAB_0c321aee:
        iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        if (iVar36 << 0x1d < 0) {
          puVar31 = (ushort *)(iVar34 + 1);
          goto LAB_0c321820;
        }
      }
      else {
        if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
        iVar34 = *(int *)(unaff_r7 + 0x24);
        FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        param_1 = *(uint *)(iVar34 + 0xa8);
        if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
        iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
        cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
        iVar36 = **(int **)(unaff_r7 + 0x20);
        puVar31 = (ushort *)(iVar34 + 1);
        if (cVar3 == '\x06') {
          uVar28 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
          pbVar16 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar31);
          if (uVar28 == 8) {
            if (iVar36 != 0) {
              iVar34 = 0;
              do {
                iVar34 = iVar34 + 1;
                pbVar16[-1] = ~pbVar16[-1];
                pbVar16 = pbVar16 + -4;
              } while (iVar36 != iVar34);
              goto LAB_0c321384;
            }
          }
          else if (iVar36 != 0) {
            iVar34 = 0;
            do {
              iVar34 = iVar34 + 1;
              pbVar16[-2] = ~pbVar16[-2];
              pbVar16[-1] = ~pbVar16[-1];
              pbVar16 = pbVar16 + -8;
            } while (iVar36 != iVar34);
            goto LAB_0c321384;
          }
          bVar17 = 6;
          if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
          goto LAB_0c321264;
        }
        if (cVar3 != '\x04') goto joined_r0x0c32138c;
        uVar28 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
        pbVar16 = (byte *)((int)puVar31 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (uVar28 == 8) {
          if (iVar36 == 0) goto LAB_0c32312a;
          iVar34 = 0;
          do {
            iVar34 = iVar34 + 1;
            pbVar16[-1] = ~pbVar16[-1];
            pbVar16 = pbVar16 + -2;
          } while (iVar36 != iVar34);
LAB_0c321384:
          param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          goto joined_r0x0c32138c;
        }
        if (iVar36 != 0) {
          iVar34 = 0;
          do {
            iVar34 = iVar34 + 1;
            pbVar16[-2] = ~pbVar16[-2];
            pbVar16[-1] = ~pbVar16[-1];
            pbVar16 = pbVar16 + -4;
          } while (iVar36 != iVar34);
          goto LAB_0c321384;
        }
LAB_0c32312a:
        if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
        bVar17 = 4;
LAB_0c3213b6:
        iVar29 = 2;
        iVar23 = uVar28 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
        iVar12 = 1;
        *(int *)(unaff_r7 + 0x28) = iVar23;
        iVar36 = iVar12;
        if ((bVar17 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
        *(uint *)(unaff_r7 + iVar12 * 4 + 0x28) =
             uVar28 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
        if (0 < iVar23) {
          if (iVar23 < (int)uVar28) goto LAB_0c3213e6;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          goto LAB_0c321ab0;
        }
        bVar9 = false;
        iVar36 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        if (0 < iVar36) goto LAB_0c3213f0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar29 == 2) goto LAB_0c321aee;
        iVar29 = 4;
LAB_0c321ac2:
        iVar36 = *(int *)(unaff_r7 + 0x30);
        if (iVar36 < 1) {
LAB_0c321aca:
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          if (iVar29 == 4) {
LAB_0c321ad6:
            if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar28))
            goto LAB_0c321424;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            iVar36 = 4;
          }
          else {
            iVar36 = 3;
          }
LAB_0c321ae8:
          if (!bVar9) goto LAB_0c321aee;
        }
        else {
LAB_0c321408:
          if ((int)uVar28 <= iVar36) goto LAB_0c321aca;
          if (iVar29 != 4) {
LAB_0c323180:
            iVar36 = 3;
            goto LAB_0c321426;
          }
          if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar28 <= *(int *)(unaff_r7 + 0x34))) {
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
LAB_0c321424:
          iVar36 = 4;
        }
LAB_0c321426:
        switch(uVar28) {
        case 2:
          puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar31);
          if (puVar31 < puVar40) {
            do {
              puVar33 = (ushort *)((int)puVar31 + 1);
              *(byte *)puVar31 = (byte)*puVar31 >> 1 & 0x55;
              puVar31 = puVar33;
            } while (puVar40 != puVar33);
          }
          break;
        case 4:
          uVar28 = *(uint *)(unaff_r7 + 0x28);
          iVar34 = 0xf >> (uVar28 & 0xff);
          puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar31);
          if (puVar31 < puVar40) {
            do {
              puVar33 = (ushort *)((int)puVar31 + 1);
              *(byte *)puVar31 =
                   (byte)((int)(uint)(byte)*puVar31 >> (uVar28 & 0xff)) &
                   (char)iVar34 + (char)(iVar34 << 4);
              puVar31 = puVar33;
            } while (puVar40 != puVar33);
          }
          break;
        case 8:
          puVar40 = (ushort *)((int)puVar31 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (puVar31 < puVar40) {
            iVar34 = 0;
            pbVar16 = (byte *)((int)puVar31 + -1);
            do {
              iVar29 = iVar34 * 4;
              pbVar16 = pbVar16 + 1;
              iVar34 = iVar34 + 1;
              if (iVar36 <= iVar34) {
                iVar34 = 0;
              }
              *pbVar16 = (byte)((int)(uint)*pbVar16 >> (*(uint *)(unaff_r7 + iVar29 + 0x28) & 0xff))
              ;
            } while ((byte *)((int)puVar40 + -1) != pbVar16);
          }
          break;
        case 0x10:
          puVar40 = (ushort *)((int)puVar31 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (puVar31 < puVar40) {
            iVar34 = 0;
            do {
              iVar29 = (int)((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) >>
                       (*(uint *)(unaff_r7 + iVar34 * 4 + 0x28) & 0xff);
              puVar33 = puVar31 + 1;
              *(byte *)puVar31 = (byte)((uint)iVar29 >> 8);
              iVar34 = iVar34 + 1;
              if (iVar36 <= iVar34) {
                iVar34 = 0;
              }
              *(byte *)((int)puVar31 + 1) = (byte)iVar29;
              puVar31 = puVar33;
            } while (puVar33 < puVar40);
          }
        }
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
        if ((int)(param_1 << 0x1d) < 0) {
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
          uVar28 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
          puVar31 = (ushort *)(iVar34 + 1);
LAB_0c321820:
          if (uVar28 < 8) {
            uVar39 = **(uint **)(unaff_r7 + 0x20);
            if (uVar28 == 2) {
              pbVar16 = (byte *)((int)puVar31 + (uVar39 - 1 >> 2));
              uVar28 = (-4 - uVar39) * 2 & 6;
              if (uVar39 != 0) {
                pbVar14 = (byte *)(iVar34 + uVar39 + 1);
                do {
                  pbVar14 = pbVar14 + -1;
                  *pbVar14 = (byte)((int)(uint)*pbVar16 >> (uVar28 & 0xff)) & 3;
                  if (uVar28 == 6) {
                    uVar28 = 0;
                    pbVar16 = pbVar16 + -1;
                  }
                  else {
                    uVar28 = uVar28 + 2;
                  }
                } while ((byte *)((1 - uVar39) + iVar34 + uVar39) != pbVar14);
              }
            }
            else if (uVar28 == 4) {
              pbVar16 = (byte *)((int)puVar31 + (uVar39 - 1 >> 1));
              iVar36 = (uVar39 & 1) << 2;
              if (uVar39 != 0) {
                pbVar14 = (byte *)(iVar34 + uVar39 + 1);
                do {
                  pbVar14 = pbVar14 + -1;
                  *pbVar14 = (byte)((int)(uint)*pbVar16 >> iVar36) & 0xf;
                  if (iVar36 == 0) {
                    iVar36 = 4;
                  }
                  else {
                    iVar36 = 0;
                    pbVar16 = pbVar16 + -1;
                  }
                } while (pbVar14 != (byte *)((1 - uVar39) + iVar34 + uVar39));
              }
            }
            else if (uVar28 == 1) {
              pbVar16 = (byte *)((int)puVar31 + (uVar39 - 1 >> 3));
              uVar28 = -uVar39 & 7;
              if (uVar39 != 0) {
                pbVar14 = (byte *)(iVar34 + uVar39 + 1);
                do {
                  pbVar14 = pbVar14 + -1;
                  *pbVar14 = (byte)((int)(uint)*pbVar16 >> (uVar28 & 0xff)) & 1;
                  if (uVar28 == 7) {
                    uVar28 = 0;
                    pbVar16 = pbVar16 + -1;
                  }
                  else {
                    uVar28 = uVar28 + 1;
                  }
                } while (pbVar14 != (byte *)((1 - uVar39) + iVar34 + uVar39));
              }
            }
            iVar34 = *(int *)(unaff_r7 + 0x20);
            *(undefined1 *)(iVar34 + 9) = 8;
            *(byte *)(iVar34 + 0xb) = *(byte *)(iVar34 + 10) << 3;
            *(uint *)(iVar34 + 4) = *(byte *)(iVar34 + 10) * uVar39;
          }
        }
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
          iVar34 = *(int *)(unaff_r7 + 0x24);
          if (*(int *)(iVar34 + 0x170) < 0) {
            iVar36 = *(int *)(iVar34 + 0xa8);
          }
          else {
            FUN_0c328a34(iVar34,*(undefined4 *)(unaff_r7 + 0x20));
            iVar36 = *(int *)(iVar34 + 0xa8);
          }
        }
        else {
          iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
      }
      if (iVar36 << 0x1f < 0) {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        FUN_0c3289a8(iVar34,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        iVar36 = *(int *)(iVar34 + 0xa8);
      }
      if (iVar36 << 0xf < 0) {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        iVar36 = *(int *)(iVar34 + 0xa8);
      }
      if (iVar36 << 0x10 < 0) {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        puVar37 = *(uint **)(unaff_r7 + 0x20);
        iVar29 = *(int *)(iVar34 + 0x150);
        uVar28 = *(uint *)(iVar34 + 0xa4);
        uVar39 = *puVar37;
        puVar13 = (undefined1 *)(iVar29 + 1);
        uVar7 = (undefined1)*(undefined2 *)(iVar34 + 0x186);
        uVar10 = (undefined1)((ushort)*(undefined2 *)(iVar34 + 0x186) >> 8);
        if ((char)puVar37[2] == '\0') {
          if (*(char *)((int)puVar37 + 9) == '\b') {
            puVar20 = puVar13 + uVar39;
            puVar32 = puVar13 + uVar39 * 2;
            if ((uVar28 & 0x80) == 0) {
              if (uVar39 != 0) {
                do {
                  puVar20 = puVar20 + -1;
                  puVar32[-1] = *puVar20;
                  puVar32 = puVar32 + -2;
                  *puVar32 = uVar7;
                } while (puVar13 != puVar20);
                iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
              }
              iVar34 = *(int *)(unaff_r7 + 0x20);
              *(uint *)(iVar34 + 4) = uVar39 << 1;
              *(undefined2 *)(iVar34 + 10) = 0x1002;
            }
            else {
              if (1 < uVar39) {
                puVar13 = puVar32;
                do {
                  puVar13[-1] = uVar7;
                  puVar20 = puVar20 + -1;
                  puVar13 = puVar13 + -2;
                  *puVar13 = *puVar20;
                } while (puVar20 != (undefined1 *)(iVar29 + 2));
                puVar32 = puVar32 + uVar39 * -2 + 2;
              }
              uVar26 = 0x1002;
              puVar32[-1] = uVar7;
              iVar34 = uVar39 << 1;
LAB_0c322166:
              iVar29 = *(int *)(unaff_r7 + 0x20);
              iVar36 = *(int *)(unaff_r7 + 0x24);
              *(int *)(iVar29 + 4) = iVar34;
              iVar36 = *(int *)(iVar36 + 0xa8);
              *(undefined2 *)(iVar29 + 10) = uVar26;
            }
          }
          else {
            if (*(char *)((int)puVar37 + 9) != '\x10') goto LAB_0c321294;
            puVar20 = puVar13 + uVar39 * 2;
            puVar13 = puVar13 + uVar39 * 4;
            if ((uVar28 & 0x80) == 0) {
              if (uVar39 != 0) {
                uVar28 = 0;
                do {
                  uVar28 = uVar28 + 1;
                  puVar13[-1] = puVar20[-1];
                  puVar20 = puVar20 + -2;
                  puVar13[-2] = *puVar20;
                  puVar13[-3] = uVar7;
                  puVar13 = puVar13 + -4;
                  *puVar13 = uVar10;
                } while (uVar39 != uVar28);
                iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
              }
              iVar34 = *(int *)(unaff_r7 + 0x20);
              *(uint *)(iVar34 + 4) = uVar39 << 2;
              *(undefined2 *)(iVar34 + 10) = 0x2002;
            }
            else {
              if (1 < uVar39) {
                uVar28 = 1;
                puVar32 = puVar13;
                do {
                  puVar32[-1] = uVar7;
                  puVar32[-2] = uVar10;
                  uVar28 = uVar28 + 1;
                  puVar32[-3] = puVar20[-1];
                  puVar20 = puVar20 + -2;
                  puVar32 = puVar32 + -4;
                  *puVar32 = *puVar20;
                } while (uVar39 != uVar28);
                puVar13 = puVar13 + uVar39 * -4 + 4;
              }
              uVar26 = 0x2002;
              puVar13[-1] = uVar7;
              puVar13[-2] = uVar10;
              iVar34 = uVar39 << 2;
LAB_0c321720:
              iVar29 = *(int *)(unaff_r7 + 0x20);
              iVar36 = *(int *)(unaff_r7 + 0x24);
              *(int *)(iVar29 + 4) = iVar34;
              iVar36 = *(int *)(iVar36 + 0xa8);
              *(undefined2 *)(iVar29 + 10) = uVar26;
            }
          }
        }
        else if ((char)puVar37[2] == '\x02') {
          if (*(char *)((int)puVar37 + 9) == '\b') {
            puVar13 = puVar13 + uVar39 * 3;
            puVar20 = puVar13 + uVar39;
            if ((uVar28 & 0x80) != 0) {
              if (1 < uVar39) {
                puVar15 = puVar13 + uVar39 * -3 + 3;
                puVar32 = puVar20;
                do {
                  puVar32[-1] = uVar7;
                  puVar32[-2] = puVar13[-1];
                  puVar32[-3] = puVar13[-2];
                  puVar13 = puVar13 + -3;
                  puVar32 = puVar32 + -4;
                  *puVar32 = *puVar13;
                } while (puVar13 != puVar15);
                puVar20 = puVar20 + uVar39 * -4 + 4;
              }
              puVar20[-1] = uVar7;
              uVar26 = 0x2004;
              iVar34 = uVar39 << 2;
              goto LAB_0c322166;
            }
            if (uVar39 != 0) {
              puVar32 = puVar13 + uVar39 * -3;
              do {
                puVar20[-1] = puVar13[-1];
                puVar20[-2] = puVar13[-2];
                puVar13 = puVar13 + -3;
                puVar20[-3] = *puVar13;
                puVar20 = puVar20 + -4;
                *puVar20 = uVar7;
              } while (puVar32 != puVar13);
              iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar34 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar34 + 4) = uVar39 << 2;
            *(undefined2 *)(iVar34 + 10) = 0x2004;
          }
          else {
            if (*(char *)((int)puVar37 + 9) != '\x10') goto LAB_0c321294;
            puVar13 = puVar13 + uVar39 * 6;
            puVar20 = puVar13 + uVar39 * 2;
            if ((uVar28 & 0x80) != 0) {
              if (1 < uVar39) {
                uVar28 = 1;
                puVar32 = puVar20;
                do {
                  puVar32[-1] = uVar7;
                  puVar32[-2] = uVar10;
                  uVar28 = uVar28 + 1;
                  puVar32[-3] = puVar13[-1];
                  puVar32[-4] = puVar13[-2];
                  puVar32[-5] = puVar13[-3];
                  puVar32[-6] = puVar13[-4];
                  puVar32[-7] = puVar13[-5];
                  puVar13 = puVar13 + -6;
                  puVar32 = puVar32 + -8;
                  *puVar32 = *puVar13;
                } while (uVar39 != uVar28);
                puVar20 = puVar20 + uVar39 * -8 + 8;
              }
              puVar20[-1] = uVar7;
              puVar20[-2] = uVar10;
              uVar26 = 0x4004;
              iVar34 = uVar39 << 3;
              goto LAB_0c321720;
            }
            if (uVar39 != 0) {
              uVar28 = 0;
              do {
                uVar28 = uVar28 + 1;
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
              } while (uVar39 != uVar28);
              iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar34 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar34 + 4) = uVar39 << 3;
            *(undefined2 *)(iVar34 + 10) = 0x4004;
          }
        }
      }
      if (iVar36 << 0xe < 0) {
        cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
        iVar34 = **(int **)(unaff_r7 + 0x20);
        iVar29 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
        if (cVar3 == '\x06') {
          puVar30 = (undefined4 *)(iVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (iVar34 == 0) goto LAB_0c321294;
            iVar36 = 0;
            do {
              puVar13 = (undefined1 *)((int)puVar30 + -1);
              puVar20 = (undefined1 *)((int)puVar30 + -3);
              puVar32 = (undefined1 *)((int)puVar30 + -2);
              puVar30 = puVar30 + -1;
              iVar36 = iVar36 + 1;
              *puVar30 = CONCAT13(*puVar32,CONCAT12(*puVar20,CONCAT11(*(undefined1 *)puVar30,
                                                                      *puVar13)));
            } while (iVar34 != iVar36);
          }
          else {
            if (iVar34 == 0) goto LAB_0c321294;
            iVar36 = 0;
            do {
              iVar36 = iVar36 + 1;
              puVar2 = puVar30 + -2;
              *puVar2 = CONCAT13(*(undefined1 *)((int)puVar30 + -7),
                                 CONCAT12(*(undefined1 *)puVar2,*(undefined2 *)((int)puVar30 + -2)))
              ;
              puVar30[-1] = *(undefined4 *)((int)puVar30 + -6);
              puVar30 = puVar2;
            } while (iVar34 != iVar36);
          }
        }
        else {
          if (cVar3 != '\x04') goto LAB_0c321294;
          puVar30 = (undefined4 *)(iVar29 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (iVar34 == 0) goto LAB_0c321294;
            iVar36 = 0;
            do {
              uVar10 = *(undefined1 *)((int)puVar30 + -1);
              iVar36 = iVar36 + 1;
              *(undefined1 *)((int)puVar30 + -1) = *(undefined1 *)((int)puVar30 + -2);
              puVar30 = (undefined4 *)((int)puVar30 + -2);
              *(undefined1 *)puVar30 = uVar10;
            } while (iVar34 != iVar36);
          }
          else {
            if (iVar34 == 0) goto LAB_0c321294;
            iVar36 = 0;
            do {
              puVar24 = (undefined2 *)((int)puVar30 + -2);
              puVar13 = (undefined1 *)((int)puVar30 + -3);
              puVar30 = puVar30 + -1;
              iVar36 = iVar36 + 1;
              *puVar30 = CONCAT13(*puVar13,CONCAT12(*(undefined1 *)puVar30,*puVar24));
            } while (iVar34 != iVar36);
          }
        }
        iVar36 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
LAB_0c321294:
      if (iVar36 << 0x1b < 0) {
LAB_0c321774:
        iVar34 = *(int *)(unaff_r7 + 0x24);
        FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        iVar36 = *(int *)(iVar34 + 0xa8);
      }
      if (iVar36 << 0xb < 0) {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        if (*(code **)(iVar34 + 0x90) != (code *)0x0) {
          (**(code **)(iVar34 + 0x90))
                    (iVar34,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
        }
        cVar3 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9c);
        if (cVar3 == '\0') {
          cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
        }
        else {
          *(char *)(*(int *)(unaff_r7 + 0x20) + 9) = cVar3;
        }
        cVar22 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
        if (cVar22 == '\0') {
          cVar22 = *(char *)(*(int *)(unaff_r7 + 0x20) + 10);
        }
        else {
          *(char *)(*(int *)(unaff_r7 + 0x20) + 10) = cVar22;
        }
        bVar17 = cVar3 * cVar22;
        piVar35 = *(int **)(unaff_r7 + 0x20);
        *(byte *)((int)piVar35 + 0xb) = bVar17;
        if (bVar17 < 8) {
          uVar28 = *piVar35 * (uint)bVar17 + 7 >> 3;
        }
        else {
          uVar28 = *piVar35 * (uint)(bVar17 >> 3);
        }
        piVar35[1] = uVar28;
      }
      return;
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar36 = *(int *)(unaff_r7 + 0x24);
      iVar29 = *(int *)(iVar36 + 0x150);
      iVar34 = *(int *)(iVar36 + 0x230);
      iVar23 = *(int *)(iVar36 + 0x234);
      piVar35 = *(int **)(unaff_r7 + 0x20);
      iVar36 = *piVar35;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar28 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
    if (uVar28 != 0) {
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32124e;
    }
LAB_0c3234f8:
    FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
    iVar34 = (int)param_3 * 3;
    if (param_3 != (byte *)0x0) {
      pbVar16 = (byte *)(uVar28 + 1);
      iVar36 = extraout_r1_00 + iVar34 + -3;
      do {
        pbVar16 = pbVar16 + -1;
        *(byte *)(iVar36 + 3) = in_r12[(uint)*pbVar16 * 3 + 2];
        *(byte *)(iVar36 + 2) = in_r12[(uint)*pbVar16 * 3 + 1];
        *(byte *)(iVar36 + 1) = in_r12[(uint)*pbVar16 * 3];
        iVar36 = iVar36 + -3;
      } while (pbVar16 != (byte *)((1 - (int)param_3) + uVar28));
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    iVar36 = *(int *)(unaff_r7 + 0x20);
    *(int *)(iVar36 + 4) = iVar34;
    *(undefined4 *)(iVar36 + 8) = 0x18030802;
    if ((param_1 & 0x600000) != 0) {
      iVar29 = *(int *)(unaff_r7 + 0x24);
      iVar36 = FUN_0c31fb6c(iVar29,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar29 + 0x150) + 1);
      if (iVar36 == 0) {
        param_1 = *(uint *)(iVar29 + 0xa8);
      }
      else {
        iVar36 = *(int *)(unaff_r7 + 0x24);
        param_1 = *(uint *)(iVar36 + 0xa8);
        *(undefined1 *)(iVar36 + 0x274) = 1;
        uVar28 = param_1 & 0x600000;
        if (uVar28 == 0x400000) {
          FUN_0c31b824(iVar36,0x2cbf7288);
          param_1 = *(uint *)(iVar36 + 0xa8);
          uVar28 = param_1 & 0x600000;
        }
        if (uVar28 == 0x200000) {
          uVar10 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
          *(undefined1 *)(iVar34 + 10) = uVar10;
          *(undefined1 *)(extraout_r1 + 10) = uVar10;
          goto LAB_0c321774;
        }
      }
    }
    if (((int)(param_1 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
      iVar34 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar34 + 0x150) + 1);
      param_1 = *(uint *)(iVar34 + 0xa8);
      param_3 = (byte *)(param_1 << 0x18);
      if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
      if ((param_1 & 0x602000) == 0x2000) {
LAB_0c3218f2:
        uVar28 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
        goto LAB_0c3218f8;
      }
      goto LAB_0c321234;
    }
    param_3 = (byte *)(param_1 << 0x18);
    if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
    iVar34 = *(int *)(unaff_r7 + 0x24);
    pbVar16 = *(byte **)(iVar34 + 0x150);
    uVar28 = *(uint *)(iVar34 + 0xa4);
    uVar10 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
    iVar23 = *(int *)(iVar34 + 0x1c8);
    iVar36 = *(int *)(iVar34 + 0x1cc);
    in_r12 = *(byte **)(iVar34 + 0x1b8);
    iVar29 = *(int *)(iVar34 + 0x1c4);
    iVar12 = *(int *)(iVar34 + 0x1bc);
    uVar39 = *(uint *)(iVar34 + 0x1b0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar34 + 0x1c0);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    puVar31 = (ushort *)(pbVar16 + 1);
    uVar28 = uVar28 & 0x2000;
    *(int *)(unaff_r7 + 0x1c) = iVar36;
    switch(uVar10) {
    case 0:
      switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
      case 1:
        if (param_3 != (byte *)0x0) {
          pbVar16 = (byte *)0x0;
          uVar28 = 7;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar34 + 0x1e8);
          do {
            if ((byte *)((int)(uint)(byte)*puVar31 >> (uVar28 & 0xff) & 1U) == in_r12) {
              *(byte *)puVar31 =
                   (byte)(0x7f7f >> (7 - uVar28 & 0xff)) & (byte)*puVar31 |
                   (char)*(undefined2 *)(iVar34 + 0x198) << (uVar28 & 0xff);
            }
            if (uVar28 == 0) {
              uVar28 = 7;
              puVar31 = (ushort *)((int)puVar31 + 1);
            }
            else {
              uVar28 = uVar28 - 1;
            }
            pbVar16 = pbVar16 + 1;
          } while (param_3 != pbVar16);
          goto LAB_0c3218da;
        }
        break;
      case 2:
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            uVar28 = 6;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar34 + 0x1e8);
            in_r12 = (byte *)0x0;
            do {
              if (((int)(uint)(byte)*puVar31 >> (uVar28 & 0xff) & 3U) == (uint)uVar6) {
                *(byte *)puVar31 =
                     (char)*(undefined2 *)(iVar34 + 0x198) << (uVar28 & 0xff) |
                     (byte)*puVar31 & (byte)(0x3f3f >> (6 - uVar28 & 0xff));
              }
              if (uVar28 == 0) {
                uVar28 = 6;
                puVar31 = (ushort *)((int)puVar31 + 1);
              }
              else {
                uVar28 = uVar28 - 2;
              }
              in_r12 = in_r12 + 1;
            } while (param_3 != in_r12);
            goto LAB_0c3218da;
          }
          break;
        }
        if (param_3 == (byte *)0x0) break;
        iVar34 = *(int *)(unaff_r7 + 0x24);
        pbVar16 = (byte *)0x0;
        uVar28 = 6;
        uVar6 = *(ushort *)(iVar34 + 0x1e8);
        do {
          uVar39 = (int)(uint)(byte)*puVar31 >> (uVar28 & 0xff) & 3;
          if (uVar39 == uVar6) {
            bVar17 = (char)*(undefined2 *)(iVar34 + 0x198) << (uVar28 & 0xff);
          }
          else {
            bVar17 = (in_r12[uVar39 * 0x55] >> 6) << (uVar28 & 0xff);
          }
          *(byte *)puVar31 = bVar17 | (byte)(0x3f3f >> (6 - uVar28 & 0xff)) & (byte)*puVar31;
          if (uVar28 == 0) {
            uVar28 = 6;
            puVar31 = (ushort *)((int)puVar31 + 1);
          }
          else {
            uVar28 = uVar28 - 2;
          }
          pbVar16 = pbVar16 + 1;
        } while (param_3 != pbVar16);
LAB_0c3218da:
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        if ((param_1 & 0x602000) == 0x2000) {
          if (-1 < (int)(param_1 << 0x18)) goto LAB_0c3218f2;
          goto LAB_0c321f66;
        }
        goto FUN_0c321f78;
      case 4:
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            uVar28 = 4;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar34 + 0x1e8);
            in_r12 = (byte *)0x0;
            do {
              if (((int)(uint)(byte)*puVar31 >> (uVar28 & 0xff) & 0xfU) == (uint)uVar6) {
                *(byte *)puVar31 =
                     (byte)(0xf0f >> (4 - uVar28 & 0xff)) & (byte)*puVar31 |
                     (char)*(undefined2 *)(iVar34 + 0x198) << (uVar28 & 0xff);
              }
              if (uVar28 == 0) {
                uVar28 = 4;
                puVar31 = (ushort *)((int)puVar31 + 1);
              }
              else {
                uVar28 = uVar28 - 4;
              }
              in_r12 = in_r12 + 1;
            } while (param_3 != in_r12);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar16 = (byte *)0x0;
          uVar28 = 4;
          uVar6 = *(ushort *)(iVar34 + 0x1e8);
          do {
            uVar39 = (int)(uint)(byte)*puVar31 >> (uVar28 & 0xff) & 0xf;
            if (uVar39 == uVar6) {
              uVar39 = (uint)*(ushort *)(iVar34 + 0x198);
            }
            else {
              uVar39 = (uint)(in_r12[uVar39 * 0x11] >> 4);
            }
            *(byte *)puVar31 =
                 (byte)(uVar39 << (uVar28 & 0xff)) |
                 (byte)(0xf0f >> (4 - uVar28 & 0xff)) & (byte)*puVar31;
            if (uVar28 == 0) {
              uVar28 = 4;
              puVar31 = (ushort *)((int)puVar31 + 1);
            }
            else {
              uVar28 = uVar28 - 4;
            }
            pbVar16 = pbVar16 + 1;
          } while (param_3 != pbVar16);
          goto LAB_0c3218da;
        }
        break;
      case 8:
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            param_3 = param_3 + (int)pbVar16;
            uVar6 = *(ushort *)(iVar34 + 0x1e8);
            do {
              pbVar16 = pbVar16 + 1;
              if (*pbVar16 == uVar6) {
                *pbVar16 = (byte)*(undefined2 *)(iVar34 + 0x198);
              }
            } while (pbVar16 != param_3);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          param_3 = param_3 + (int)pbVar16;
          uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            while( true ) {
              pbVar16 = pbVar16 + 1;
              if ((uint)*pbVar16 == (uint)uVar6) break;
              *pbVar16 = in_r12[*pbVar16];
              if (param_3 == pbVar16) goto LAB_0c3218da;
            }
            *pbVar16 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
          } while (param_3 != pbVar16);
          goto LAB_0c3218da;
        }
        break;
      case 0x10:
        if (iVar12 == 0) {
          if (param_3 != (byte *)0x0) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            in_r12 = (byte *)(uint)*(ushort *)(iVar34 + 0x1e8);
            pbVar16 = (byte *)0x0;
            puVar40 = puVar31;
            do {
              if ((byte *)((*puVar40 & 0xff) << 8 | (uint)(*puVar40 >> 8)) == in_r12) {
                uVar26 = *(undefined2 *)(iVar34 + 0x198);
                *(byte *)(puVar31 + (int)pbVar16) = (byte)((ushort)uVar26 >> 8);
                *(byte *)((int)puVar40 + 1) = (byte)uVar26;
              }
              pbVar16 = pbVar16 + 1;
              puVar40 = puVar40 + 1;
            } while (param_3 != pbVar16);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          pbVar16 = pbVar16 + 3;
          pbVar14 = (byte *)0x0;
          uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            if (((*(ushort *)(pbVar16 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8))
                == (uint)uVar6) {
              uVar26 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
            }
            else {
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-1] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-2] * 2);
            }
            pbVar14 = pbVar14 + 1;
            pbVar16[-1] = (byte)uVar26;
            pbVar16[-2] = (byte)((ushort)uVar26 >> 8);
            pbVar16 = pbVar16 + 2;
          } while (param_3 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      break;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar34 + 0x1e2);
            pbVar14 = pbVar16 + (int)param_3 * 3;
            do {
              param_3 = (byte *)(uint)pbVar16[1];
              if (((param_3 == (byte *)(uint)uVar6) &&
                  (param_3 = (byte *)(uint)*(ushort *)(iVar34 + 0x1e4),
                  (byte *)(uint)pbVar16[2] == param_3)) &&
                 (param_3 = (byte *)(uint)*(ushort *)(iVar34 + 0x1e6),
                 (byte *)(uint)pbVar16[3] == param_3)) {
                pbVar16[1] = (byte)*(undefined2 *)(iVar34 + 0x192);
                pbVar16[2] = (byte)*(undefined2 *)(iVar34 + 0x194);
                param_3 = (byte *)(uint)*(ushort *)(iVar34 + 0x196);
                pbVar16[3] = (byte)*(ushort *)(iVar34 + 0x196);
              }
              pbVar16 = pbVar16 + 3;
            } while (pbVar16 != pbVar14);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          uVar6 = *(ushort *)(iVar34 + 0x1e2);
          pbVar14 = pbVar16 + (int)param_3 * 3;
          do {
            if ((((uint)pbVar16[1] == (uint)uVar6) &&
                ((uint)*(ushort *)(iVar34 + 0x1e4) == (uint)pbVar16[2])) &&
               ((uint)*(ushort *)(iVar34 + 0x1e6) == (uint)pbVar16[3])) {
              pbVar16[1] = (byte)*(undefined2 *)(iVar34 + 0x192);
              pbVar16[2] = (byte)*(undefined2 *)(iVar34 + 0x194);
              bVar17 = *(byte *)(iVar34 + 0x196);
            }
            else {
              pbVar16[1] = in_r12[pbVar16[1]];
              pbVar16[2] = in_r12[pbVar16[2]];
              bVar17 = in_r12[pbVar16[3]];
            }
            param_3 = (byte *)(uint)bVar17;
            pbVar16 = pbVar16 + 3;
            *pbVar16 = bVar17;
          } while (pbVar14 != pbVar16);
          goto LAB_0c3218da;
        }
      }
      else if (iVar12 == 0) {
        if (param_3 != (byte *)0x0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar34 + 0x1e2);
          pbVar16 = (byte *)0x0;
          do {
            if ((((byte *)((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) == in_r12) &&
                (((puVar31[1] & 0xff) << 8 | (uint)(puVar31[1] >> 8)) ==
                 (uint)*(ushort *)(iVar34 + 0x1e4))) &&
               (((puVar31[2] & 0xff) << 8 | (uint)(puVar31[2] >> 8)) ==
                (uint)*(ushort *)(iVar34 + 0x1e6))) {
              uVar26 = *(undefined2 *)(iVar34 + 0x192);
              *(byte *)((int)puVar31 + 1) = (byte)uVar26;
              *(byte *)puVar31 = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x194);
              *(byte *)((int)puVar31 + 3) = (byte)uVar26;
              *(byte *)(puVar31 + 1) = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x196);
              *(byte *)((int)puVar31 + 5) = (byte)uVar26;
              *(byte *)(puVar31 + 2) = (byte)((ushort)uVar26 >> 8);
            }
            pbVar16 = pbVar16 + 1;
            puVar31 = puVar31 + 3;
          } while (param_3 != pbVar16);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar16 = pbVar16 + 7;
        pbVar14 = (byte *)0x0;
        uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
        *(byte **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)uVar6;
        do {
          uVar6 = *(ushort *)(pbVar16 + -6);
          *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar16 + -4);
          in_r12 = (byte *)(uint)pbVar16[-4];
          if (((((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
              (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff)
               == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
             (((*(ushort *)(pbVar16 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8)) ==
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            uVar26 = *(undefined2 *)(iVar34 + 0x192);
            pbVar16[-5] = (byte)uVar26;
            pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
            uVar26 = *(undefined2 *)(iVar34 + 0x194);
            pbVar16[-3] = (byte)uVar26;
            pbVar16[-4] = (byte)((ushort)uVar26 >> 8);
            bVar11 = (byte)((ushort)*(undefined2 *)(iVar34 + 0x196) >> 8);
            bVar17 = (byte)*(undefined2 *)(iVar34 + 0x196);
          }
          else {
            uVar26 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar16[-5] >> (uVar39 & 0xff)) * 4) +
                      (uint)pbVar16[-6] * 2);
            pbVar16[-5] = (byte)uVar26;
            pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
            uVar26 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            pbVar16[-3] = (byte)uVar26;
            pbVar16[-4] = (byte)((ushort)uVar26 >> 8);
            uVar26 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar16[-1] >> (uVar39 & 0xff)) * 4) +
                      (uint)pbVar16[-2] * 2);
            bVar11 = (byte)((ushort)uVar26 >> 8);
            bVar17 = (byte)uVar26;
          }
          pbVar16[-1] = bVar17;
          param_3 = *(byte **)(unaff_r7 + 0x14);
          pbVar14 = pbVar14 + 1;
          pbVar16[-2] = bVar11;
          pbVar16 = pbVar16 + 6;
        } while (param_3 != pbVar14);
        goto LAB_0c3218da;
      }
      break;
    case 4:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar29 == 0) || (iVar34 = *(int *)(unaff_r7 + 0x18), iVar34 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 != (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar16 = pbVar16 + 3;
            do {
              uVar28 = (uint)pbVar16[-1];
              if (uVar28 == 0) {
                pbVar16[-2] = (byte)*(undefined2 *)(iVar34 + 0x198);
              }
              else if (uVar28 != 0xff) {
                uVar28 = (int)*(short *)(iVar34 + 0x198) * (0xff - uVar28) +
                         (int)(short)(ushort)pbVar16[-2] * (int)(short)(ushort)pbVar16[-1] + 0x80;
                pbVar16[-2] = (byte)((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              pbVar16 = pbVar16 + 2;
            } while (param_3 != pbVar14);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          if (uVar28 == 0) {
            iVar36 = *(int *)(unaff_r7 + 0x24);
            pbVar16 = pbVar16 + 3;
            pbVar14 = (byte *)0x0;
            do {
              uVar28 = (uint)pbVar16[-1];
              if (uVar28 == 0xff) {
                bVar17 = in_r12[pbVar16[-2]];
              }
              else if (uVar28 == 0) {
                bVar17 = *(byte *)(iVar36 + 0x198);
              }
              else {
                uVar28 = *(byte *)(iVar29 + (uint)pbVar16[-2]) * uVar28 +
                         (int)*(short *)(iVar36 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar16[-1])
                         + 0x80;
                bVar17 = *(byte *)(iVar34 + (((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar14 = pbVar14 + 1;
              pbVar16[-2] = bVar17;
              pbVar16 = pbVar16 + 2;
            } while (param_3 != pbVar14);
          }
          else {
            pbVar16 = pbVar16 + 3;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar14 = (byte *)0x0;
            do {
              uVar28 = (uint)pbVar16[-1];
              if (uVar28 == 0xff) {
                bVar17 = in_r12[pbVar16[-2]];
              }
              else if (uVar28 == 0) {
                bVar17 = *(byte *)(iVar34 + 0x198);
              }
              else {
                uVar28 = *(byte *)(iVar29 + (uint)pbVar16[-2]) * uVar28 +
                         (int)*(short *)(iVar34 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar16[-1])
                         + 0x80;
                bVar17 = (byte)((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              pbVar16[-2] = bVar17;
              pbVar16 = pbVar16 + 2;
            } while (param_3 != pbVar14);
          }
          goto LAB_0c3218da;
        }
      }
      else if (((iVar12 == 0) || (iVar23 == 0)) || (iVar36 == 0)) {
        if (param_3 != (byte *)0x0) {
          pbVar14 = (byte *)0x0;
          in_r12 = (byte *)0xffff;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar16 = pbVar16 + 5;
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0) {
              uVar26 = *(undefined2 *)(iVar34 + 0x198);
              pbVar16[-3] = (byte)uVar26;
              pbVar16[-4] = (byte)((ushort)uVar26 >> 8);
            }
            else if (uVar28 != 0xffff) {
              uVar28 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              uVar28 = (0xffff - uVar28) * (uint)*(ushort *)(iVar34 + 0x198) +
                       uVar28 * ((*(ushort *)(pbVar16 + -4) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar16 + -4) >> 8)) + 0x8000;
              iVar36 = uVar28 + (uVar28 >> 0x10);
              pbVar16[-3] = (byte)((uint)iVar36 >> 0x10);
              pbVar16[-4] = (byte)((uint)iVar36 >> 0x18);
            }
            pbVar14 = pbVar14 + 1;
            pbVar16 = pbVar16 + 4;
          } while (param_3 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar16 = pbVar16 + 5;
        if (uVar28 == 0) {
          in_r12 = (byte *)0xffff;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0xffff) {
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-4] * 2);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            else if (uVar28 == 0) {
              uVar26 = *(undefined2 *)(iVar34 + 0x198);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            else {
              uVar28 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              uVar28 = uVar28 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-4] * 2) +
                       (0xffff - uVar28) * (uint)*(ushort *)(iVar34 + 0x1a2) + 0x8000;
              uVar28 = uVar28 + (uVar28 >> 0x10);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar23 + ((int)(uVar28 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar28 >> 0x18) * 2);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            pbVar14 = pbVar14 + 1;
            pbVar16[-4] = bVar11;
            pbVar16[-3] = bVar17;
            pbVar16 = pbVar16 + 4;
          } while (param_3 != pbVar14);
        }
        else {
          pbVar14 = (byte *)0x0;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0xffff) {
              uVar6 = *(ushort *)
                       (*(int *)(iVar12 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4) +
                       (uint)pbVar16[-4] * 2);
              in_r12 = (byte *)(uint)(uVar6 >> 8);
              bVar17 = (byte)uVar6;
            }
            else if (uVar28 == 0) {
              uVar6 = *(ushort *)(iVar34 + 0x198);
              in_r12 = (byte *)(uint)(uVar6 >> 8);
              bVar17 = (byte)uVar6;
            }
            else {
              uVar28 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              uVar28 = uVar28 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-4] * 2) +
                       (0xffff - uVar28) * (uint)*(ushort *)(iVar34 + 0x1a2) + 0x8000;
              uVar28 = uVar28 + (uVar28 >> 0x10);
              in_r12 = (byte *)(uVar28 >> 0x18);
              bVar17 = (byte)(uVar28 >> 0x10);
            }
            pbVar14 = pbVar14 + 1;
            pbVar16[-4] = (byte)in_r12;
            pbVar16[-3] = bVar17;
            pbVar16 = pbVar16 + 4;
          } while (param_3 != pbVar14);
        }
        goto LAB_0c3218da;
      }
      break;
    case 6:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar29 == 0) || (iVar34 = *(int *)(unaff_r7 + 0x18), iVar34 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 != (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar16 = pbVar16 + 5;
            do {
              bVar17 = pbVar16[-1];
              if (bVar17 == 0) {
                pbVar16[-4] = (byte)*(undefined2 *)(iVar34 + 0x192);
                pbVar16[-3] = (byte)*(undefined2 *)(iVar34 + 0x194);
                pbVar16[-2] = (byte)*(undefined2 *)(iVar34 + 0x196);
              }
              else if (bVar17 != 0xff) {
                sVar5 = 0xff - (ushort)bVar17;
                uVar21 = (int)*(short *)(iVar34 + 0x192) * (int)sVar5 +
                         (int)(short)(ushort)pbVar16[-4] * (int)(short)(ushort)bVar17 + 0x80;
                uVar39 = (int)*(short *)(iVar34 + 0x194) * (int)sVar5 +
                         (int)(short)(ushort)pbVar16[-3] * (int)(short)(ushort)bVar17 + 0x80;
                uVar28 = (int)*(short *)(iVar34 + 0x196) * (int)sVar5 +
                         (int)(short)(ushort)pbVar16[-2] * (int)(short)(ushort)bVar17 + 0x80;
                in_r12 = (byte *)(uVar21 * 0x10000 >> 0x18);
                pbVar16[-4] = (byte)((uint)(in_r12 + (uVar21 & 0xffff)) >> 8);
                pbVar16[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                pbVar16[-2] = (byte)((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              pbVar16 = pbVar16 + 4;
            } while (param_3 != pbVar14);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          if (uVar28 == 0) {
            iVar36 = *(int *)(unaff_r7 + 0x24);
            pbVar16 = pbVar16 + 5;
            pbVar14 = (byte *)0x0;
            do {
              uVar28 = (uint)pbVar16[-1];
              if (uVar28 == 0xff) {
                pbVar16[-4] = in_r12[pbVar16[-4]];
                pbVar16[-3] = in_r12[pbVar16[-3]];
                bVar17 = in_r12[pbVar16[-2]];
              }
              else if (uVar28 == 0) {
                pbVar16[-4] = (byte)*(undefined2 *)(iVar36 + 0x192);
                pbVar16[-3] = (byte)*(undefined2 *)(iVar36 + 0x194);
                bVar17 = *(byte *)(iVar36 + 0x196);
              }
              else {
                sVar8 = 0xff - (ushort)pbVar16[-1];
                uVar39 = *(byte *)(iVar29 + (uint)pbVar16[-4]) * uVar28 +
                         (int)*(short *)(iVar36 + 0x19c) * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar36 + 0x19e);
                pbVar16[-4] = *(byte *)(iVar34 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar39 = *(byte *)(iVar29 + (uint)pbVar16[-3]) * uVar28 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar36 + 0x1a0);
                pbVar16[-3] = *(byte *)(iVar34 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar28 = *(byte *)(iVar29 + (uint)pbVar16[-2]) * uVar28 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                bVar17 = *(byte *)(iVar34 + (((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar14 = pbVar14 + 1;
              pbVar16[-2] = bVar17;
              pbVar16 = pbVar16 + 4;
            } while (param_3 != pbVar14);
          }
          else {
            pbVar16 = pbVar16 + 5;
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar14 = (byte *)0x0;
            do {
              uVar28 = (uint)pbVar16[-1];
              if (uVar28 == 0xff) {
                pbVar16[-4] = in_r12[pbVar16[-4]];
                pbVar16[-3] = in_r12[pbVar16[-3]];
                bVar17 = in_r12[pbVar16[-2]];
              }
              else if (uVar28 == 0) {
                pbVar16[-4] = (byte)*(undefined2 *)(iVar34 + 0x192);
                pbVar16[-3] = (byte)*(undefined2 *)(iVar34 + 0x194);
                bVar17 = *(byte *)(iVar34 + 0x196);
              }
              else {
                sVar8 = 0xff - (ushort)pbVar16[-1];
                uVar39 = *(byte *)(iVar29 + (uint)pbVar16[-4]) * uVar28 +
                         (int)*(short *)(iVar34 + 0x19c) * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar34 + 0x19e);
                pbVar16[-4] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                uVar39 = *(byte *)(iVar29 + (uint)pbVar16[-3]) * uVar28 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar34 + 0x1a0);
                pbVar16[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                uVar28 = *(byte *)(iVar29 + (uint)pbVar16[-2]) * uVar28 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                bVar17 = (byte)((uVar28 * 0x10000 >> 0x18) + (uVar28 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              pbVar16[-2] = bVar17;
              pbVar16 = pbVar16 + 4;
            } while (param_3 != pbVar14);
          }
          goto LAB_0c3218da;
        }
      }
      else if (((iVar12 == 0) || (iVar23 == 0)) || (iVar36 == 0)) {
        if (param_3 != (byte *)0x0) {
          pbVar14 = (byte *)0x0;
          in_r12 = (byte *)0xffff;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          pbVar16 = pbVar16 + 9;
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0) {
              uVar26 = *(undefined2 *)(iVar34 + 0x192);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x194);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x196);
              pbVar16[-3] = (byte)uVar26;
              pbVar16[-4] = (byte)((ushort)uVar26 >> 8);
            }
            else if (uVar28 != 0xffff) {
              uVar28 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              iVar36 = 0xffff - uVar28;
              uVar39 = iVar36 * (uint)*(ushort *)(iVar34 + 0x192) +
                       uVar28 * ((*(ushort *)(pbVar16 + -8) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar16 + -8) >> 8)) + 0x8000;
              uVar21 = iVar36 * (uint)*(ushort *)(iVar34 + 0x194) +
                       uVar28 * ((*(ushort *)(pbVar16 + -6) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar16 + -6) >> 8)) + 0x8000;
              iVar29 = uVar39 + (uVar39 >> 0x10);
              uVar28 = iVar36 * (uint)*(ushort *)(iVar34 + 0x196) +
                       uVar28 * ((*(ushort *)(pbVar16 + -4) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar16 + -4) >> 8)) + 0x8000;
              iVar23 = uVar21 + (uVar21 >> 0x10);
              iVar36 = uVar28 + (uVar28 >> 0x10);
              pbVar16[-8] = (byte)((uint)iVar29 >> 0x18);
              pbVar16[-5] = (byte)((uint)iVar23 >> 0x10);
              pbVar16[-7] = (byte)((uint)iVar29 >> 0x10);
              pbVar16[-6] = (byte)((uint)iVar23 >> 0x18);
              pbVar16[-3] = (byte)((uint)iVar36 >> 0x10);
              pbVar16[-4] = (byte)((uint)iVar36 >> 0x18);
            }
            pbVar14 = pbVar14 + 1;
            pbVar16 = pbVar16 + 8;
          } while (param_3 != pbVar14);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar16 = pbVar16 + 9;
        if (uVar28 == 0) {
          iVar34 = *(int *)(unaff_r7 + 0x24);
          *(byte **)(unaff_r7 + 0x18) = param_3;
          pbVar14 = (byte *)0x0;
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0xffff) {
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-7] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-8] * 2);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-5] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-6] * 2);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-4] * 2);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            else if (uVar28 == 0) {
              uVar26 = *(undefined2 *)(iVar34 + 0x192);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x194);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              bVar11 = (byte)((ushort)*(undefined2 *)(iVar34 + 0x196) >> 8);
              bVar17 = (byte)*(undefined2 *)(iVar34 + 0x196);
            }
            else {
              iVar36 = *(int *)(unaff_r7 + 0x1c);
              uVar21 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              iVar29 = 0xffff - uVar21;
              uVar28 = uVar21 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-7] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-8] * 2) +
                       iVar29 * (uint)*(ushort *)(iVar34 + 0x19c) + 0x8000;
              uVar28 = uVar28 + (uVar28 >> 0x10);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar23 + ((int)(uVar28 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar28 >> 0x18) * 2);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar28 = uVar21 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-5] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-6] * 2) +
                       iVar29 * (uint)*(ushort *)(iVar34 + 0x19e) + 0x8000;
              uVar28 = uVar28 + (uVar28 >> 0x10);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar23 + ((int)(uVar28 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar28 >> 0x18) * 2);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              in_r12 = (byte *)(uint)*(ushort *)
                                      (*(int *)(iVar36 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff))
                                                         * 4) + (uint)pbVar16[-4] * 2);
              uVar28 = uVar21 * (int)in_r12 + iVar29 * (uint)*(ushort *)(iVar34 + 0x1a0) + 0x8000;
              uVar28 = uVar28 + (uVar28 >> 0x10);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar23 + ((int)(uVar28 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar28 >> 0x18) * 2);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            param_3 = *(byte **)(unaff_r7 + 0x18);
            pbVar14 = pbVar14 + 1;
            pbVar16[-4] = bVar11;
            pbVar16[-3] = bVar17;
            pbVar16 = pbVar16 + 8;
          } while (param_3 != pbVar14);
        }
        else {
          in_r12 = (byte *)0x0;
          iVar34 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar28 = (uint)*(ushort *)(pbVar16 + -2);
            if (uVar28 == 0xffff) {
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-7] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-8] * 2);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-5] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-6] * 2);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar16[-4] * 2);
              bVar11 = (byte)((ushort)uVar26 >> 8);
              bVar17 = (byte)uVar26;
            }
            else if (uVar28 == 0) {
              uVar26 = *(undefined2 *)(iVar34 + 0x192);
              pbVar16[-7] = (byte)uVar26;
              pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
              uVar26 = *(undefined2 *)(iVar34 + 0x194);
              pbVar16[-5] = (byte)uVar26;
              pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
              bVar11 = (byte)((ushort)*(undefined2 *)(iVar34 + 0x196) >> 8);
              bVar17 = (byte)*(undefined2 *)(iVar34 + 0x196);
            }
            else {
              uVar21 = (uVar28 & 0xff) << 8 | (uint)(*(ushort *)(pbVar16 + -2) >> 8);
              iVar23 = 0xffff - uVar21;
              bVar17 = pbVar16[-5];
              uVar28 = uVar21 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-7] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-8] * 2) +
                       iVar23 * (uint)*(ushort *)(iVar34 + 0x19c) + 0x8000;
              iVar29 = uVar28 + (uVar28 >> 0x10);
              *(uint *)(unaff_r7 + 0x1c) = iVar23 * (uint)*(ushort *)(iVar34 + 0x19e) + 0x8000;
              pbVar16[-7] = (byte)((uint)iVar29 >> 0x10);
              pbVar16[-8] = (byte)((uint)iVar29 >> 0x18);
              uVar28 = uVar21 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)bVar17 >> (uVar39 & 0xff)) * 4) +
                                 (uint)pbVar16[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
              uVar6 = *(ushort *)(iVar34 + 0x1a0);
              iVar29 = uVar28 + (uVar28 >> 0x10);
              pbVar16[-5] = (byte)((uint)iVar29 >> 0x10);
              pbVar16[-6] = (byte)((uint)iVar29 >> 0x18);
              uVar28 = uVar21 * *(ushort *)
                                 (*(int *)(iVar36 + ((int)(uint)pbVar16[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar16[-4] * 2) + iVar23 * (uint)uVar6 + 0x8000;
              iVar29 = uVar28 + (uVar28 >> 0x10);
              bVar11 = (byte)((uint)iVar29 >> 0x18);
              bVar17 = (byte)((uint)iVar29 >> 0x10);
            }
            in_r12 = in_r12 + 1;
            pbVar16[-4] = bVar11;
            pbVar16[-3] = bVar17;
            pbVar16 = pbVar16 + 8;
          } while (param_3 != in_r12);
        }
        goto LAB_0c3218da;
      }
    }
    if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
    param_3 = *(byte **)(unaff_r7 + 0x24);
    if ((*(short *)(param_3 + 0x174) != 0) ||
       (uVar28 = (uint)param_3[0x17b], (int)(uVar28 << 0x1d) < 0)) goto FUN_0c321f78;
LAB_0c3218f8:
    if (uVar28 == 3) goto FUN_0c321f78;
    puVar30 = *(undefined4 **)(unaff_r7 + 0x20);
    iVar34 = *(int *)(unaff_r7 + 0x24);
    bVar17 = *(byte *)((int)puVar30 + 9);
    param_2 = *(byte **)(iVar34 + 0x150);
    param_3 = *(byte **)(iVar34 + 0x1b8);
    unaff_r6 = *(int *)(iVar34 + 0x1bc);
    in_r12 = (byte *)*puVar30;
    param_4 = *(uint *)(iVar34 + 0x1b0);
    if (8 < bVar17) {
      if ((bVar17 != 0x10) || (unaff_r6 == 0)) goto FUN_0c321f78;
      param_3 = (byte *)(uint)*(byte *)(puVar30 + 2);
      switch(param_3) {
      case (byte *)0x0:
        if (in_r12 == (byte *)0x0) break;
        goto code_r0x0c32284c;
      default:
        goto FUN_0c321f78;
      case (byte *)0x2:
FUN_0c32272c:
        if (in_r12 == (byte *)0x0) goto LAB_0c321234;
        pbVar14 = (byte *)0x0;
        pbVar16 = param_2 + 7;
        do {
          pbVar14 = pbVar14 + 1;
          uVar26 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-5] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar16[-6] * 2);
          pbVar16[-5] = (byte)uVar26;
          pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
          uVar26 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-3] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar16[-4] * 2);
          pbVar16[-3] = (byte)uVar26;
          pbVar16[-4] = (byte)((ushort)uVar26 >> 8);
          uVar6 = *(ushort *)
                   (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-1] >> (param_4 & 0xff)) * 4) +
                   (uint)pbVar16[-2] * 2);
          pbVar16[-1] = (byte)uVar6;
          param_3 = (byte *)(uint)(uVar6 >> 8);
          pbVar16[-2] = (byte)(uVar6 >> 8);
          pbVar16 = pbVar16 + 6;
        } while (in_r12 != pbVar14);
        break;
      case (byte *)0x4:
        goto code_r0x0c3226ee;
      case (byte *)0x6:
FUN_0c32266c:
        if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
        pbVar14 = (byte *)0x0;
        pbVar16 = param_2 + 9;
        do {
          pbVar14 = pbVar14 + 1;
          uVar26 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-7] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar16[-8] * 2);
          pbVar16[-7] = (byte)uVar26;
          pbVar16[-8] = (byte)((ushort)uVar26 >> 8);
          uVar26 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-5] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar16[-6] * 2);
          pbVar16[-5] = (byte)uVar26;
          pbVar16[-6] = (byte)((ushort)uVar26 >> 8);
          uVar6 = *(ushort *)
                   (*(int *)(unaff_r6 + ((int)(uint)pbVar16[-3] >> (param_4 & 0xff)) * 4) +
                   (uint)pbVar16[-4] * 2);
          pbVar16[-3] = (byte)uVar6;
          param_3 = (byte *)(uint)(uVar6 >> 8);
          pbVar16[-4] = (byte)(uVar6 >> 8);
          pbVar16 = pbVar16 + 8;
        } while (in_r12 != pbVar14);
      }
      goto LAB_0c3226de;
    }
    if (param_3 == (byte *)0x0) goto FUN_0c321f78;
    pbVar16 = param_2 + 1;
    switch(*(undefined1 *)(puVar30 + 2)) {
    case 0:
      if (bVar17 != 2) {
        if (bVar17 == 4) {
          if (in_r12 != (byte *)0x0) goto code_r0x0c323986;
          break;
        }
        if ((bVar17 != 8) || (in_r12 == (byte *)0x0)) break;
        goto code_r0x0c3235b6;
      }
      if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
      pbVar38 = (byte *)0x0;
      pbVar14 = pbVar16;
      do {
        uVar28 = (uint)*pbVar14;
        pbVar38 = pbVar38 + 4;
        uVar39 = uVar28 & 0xc0;
        *pbVar14 = param_3[(int)uVar39 >> 4 | uVar39 >> 2 | uVar39 | uVar39 >> 6] & 0xc0 |
                   param_3[(uVar28 << 0x1a) >> 0x1e | (uVar28 & 0x30) >> 2 | (uVar28 & 0x30) * 5] >>
                   2 & 0x30 | param_3[(uVar28 & 3) * 0x55] >> 6 |
                   param_3[(uVar28 << 0x1c) >> 0x1e | uVar28 & 0xc | (uVar28 & 0xc) * 0x14] >> 4 &
                   0xc;
        pbVar14 = pbVar14 + 1;
      } while (pbVar38 < in_r12);
      cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
      if (cVar3 == '\x04') {
code_r0x0c323986:
        pbVar14 = (byte *)0x0;
        do {
          bVar17 = *pbVar16;
          pbVar14 = pbVar14 + 2;
          *pbVar16 = param_3[bVar17 & 0xf0 | (uint)(bVar17 >> 4)] & 0xf0 |
                     param_3[(bVar17 & 0xf) * 0x11] >> 4;
          pbVar16 = pbVar16 + 1;
        } while (pbVar14 < in_r12);
      }
      else if (cVar3 == '\b') {
code_r0x0c3235b6:
        in_r12 = in_r12 + 1;
        do {
          pbVar14 = pbVar16 + 1;
          *pbVar16 = param_3[*pbVar16];
          pbVar16 = pbVar14;
        } while (param_2 + (int)in_r12 != pbVar14);
      }
      else if (cVar3 == '\x10') {
code_r0x0c32284c:
        pbVar16 = (byte *)0x0;
        param_2 = param_2 + 3;
        do {
          pbVar16 = pbVar16 + 1;
          uVar6 = *(ushort *)
                   (*(int *)(unaff_r6 + ((int)(uint)param_2[-1] >> (param_4 & 0xff)) * 4) +
                   (uint)param_2[-2] * 2);
          param_2[-1] = (byte)uVar6;
          param_3 = (byte *)(uint)(uVar6 >> 8);
          param_2[-2] = (byte)(uVar6 >> 8);
          param_2 = param_2 + 2;
        } while (in_r12 != pbVar16);
      }
      break;
    default:
      goto FUN_0c321f78;
    case 2:
      if (bVar17 != 8) goto FUN_0c32272c;
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      in_r12 = (byte *)((int)in_r12 * 3);
      pbVar16 = param_2 + (int)in_r12;
      do {
        param_2[1] = param_3[param_2[1]];
        param_2[2] = param_3[param_2[2]];
        pbVar14 = param_2 + 3;
        param_2 = param_2 + 3;
        *param_2 = param_3[*pbVar14];
      } while (pbVar16 != param_2);
      break;
    case 4:
      if (bVar17 != 8) goto code_r0x0c3226ee;
      if (in_r12 == (byte *)0x0) {
LAB_0c3239ea:
        if ((~param_1 & 0x40080) == 0) goto LAB_0c321f94;
LAB_0c321234:
        if ((int)(param_1 << 8) < 0) goto LAB_0c32145c;
LAB_0c32123a:
        if ((int)(param_1 << 5) < 0) goto LAB_0c321492;
LAB_0c321240:
        param_3 = (byte *)(param_1 << 0x15);
        if (-1 < (int)param_3) goto joined_r0x0c3214f8;
        param_3 = (byte *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
        pcVar18 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
        if (param_3 != (byte *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
        pcVar27 = pcVar18 + 1;
        iVar34 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        if (pcVar27 < pcVar27 + iVar34) {
          iVar36 = -2 - (int)pcVar18;
          iVar29 = 1 - (int)pcVar18;
          do {
            iVar23 = (int)pcVar18 * 2;
            pcVar18 = pcVar18 + 1;
            *pcVar18 = *(char *)(iVar29 + iVar23);
          } while (pcVar18 != pcVar27 + ((uint)(pcVar27 + iVar34 + iVar36) >> 1));
          param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        piVar35 = *(int **)(unaff_r7 + 0x20);
        *(undefined1 *)((int)piVar35 + 9) = 8;
        *(byte *)((int)piVar35 + 0xb) = *(byte *)((int)piVar35 + 10) << 3;
        iVar36 = *piVar35;
        piVar35[1] = iVar36 * (uint)*(byte *)((int)piVar35 + 10);
        if (-1 < (int)(param_1 << 0x19)) {
          if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
          goto LAB_0c321252;
        }
        iVar23 = *(int *)(unaff_r7 + 0x24);
        iVar29 = *(int *)(iVar23 + 0x150);
        iVar34 = *(int *)(iVar23 + 0x230);
        iVar23 = *(int *)(iVar23 + 0x234);
LAB_0c3220e0:
        param_3 = (byte *)(iVar29 + 1);
        cVar3 = (char)piVar35[2];
        if (cVar3 == '\x02') {
          if (iVar34 != 0) {
            if (iVar36 == 0) goto LAB_0c3234ea;
            iVar29 = iVar29 + 4;
            pbVar16 = param_3;
            do {
              pbVar14 = (byte *)(iVar29 + -2);
              pbVar38 = (byte *)(iVar29 + -3);
              pbVar1 = (byte *)(iVar29 + -1);
              iVar29 = iVar29 + 3;
              pbVar25 = pbVar16 + 1;
              *pbVar16 = *(byte *)(iVar34 + (((int)(uint)*pbVar14 >> 3) << 5 |
                                             ((int)(uint)*pbVar38 >> 3) << 10 | (uint)(*pbVar1 >> 3)
                                            ));
              pbVar16 = pbVar25;
            } while (pbVar25 != param_3 + iVar36);
            goto LAB_0c3222e2;
          }
          goto LAB_0c321506;
        }
        if (cVar3 != '\x06') {
          if (((cVar3 == '\x03') && (iVar23 != 0)) && (iVar36 != 0)) {
            pbVar14 = param_3 + iVar36;
            pbVar16 = param_3;
            do {
              param_3 = pbVar16 + 1;
              *pbVar16 = *(byte *)(iVar23 + (uint)*pbVar16);
              pbVar16 = param_3;
            } while (param_3 != pbVar14);
          }
          goto LAB_0c321506;
        }
        if (iVar34 == 0) goto LAB_0c321506;
        if (iVar36 == 0) goto LAB_0c3234ea;
        iVar29 = iVar29 + 5;
        pbVar16 = param_3;
        do {
          pbVar14 = (byte *)(iVar29 + -3);
          pbVar38 = (byte *)(iVar29 + -4);
          pbVar1 = (byte *)(iVar29 + -2);
          iVar29 = iVar29 + 4;
          pbVar25 = pbVar16 + 1;
          *pbVar16 = *(byte *)(iVar34 + (((int)(uint)*pbVar14 >> 3) << 5 |
                                         ((int)(uint)*pbVar38 >> 3) << 10 | (uint)(*pbVar1 >> 3)));
          pbVar16 = pbVar25;
        } while (param_3 + iVar36 != pbVar25);
LAB_0c3222e2:
        param_3 = *(byte **)(unaff_r7 + 0x20);
        bVar17 = param_3[9];
        param_3[8] = 3;
        param_3[0xb] = bVar17;
        param_3[10] = 1;
        if (bVar17 < 8) {
          uVar28 = iVar36 * (uint)bVar17 + 7 >> 3;
        }
        else {
          uVar28 = iVar36 * (uint)(bVar17 >> 3);
        }
        *(uint *)(param_3 + 4) = uVar28;
        goto LAB_0c32150a;
      }
      pbVar14 = (byte *)0x0;
      do {
        pbVar16[(int)pbVar14 * 2] = param_3[pbVar16[(int)pbVar14 * 2]];
        pbVar14 = pbVar14 + 1;
      } while (in_r12 != pbVar14);
      break;
    case 6:
      if (bVar17 != 8) goto FUN_0c32266c;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar14 = (byte *)0x0;
      pbVar16 = param_2 + 5;
      do {
        pbVar14 = pbVar14 + 1;
        pbVar16[-4] = param_3[pbVar16[-4]];
        pbVar16[-3] = param_3[pbVar16[-3]];
        pbVar16[-2] = param_3[pbVar16[-2]];
        pbVar16 = pbVar16 + 4;
      } while (in_r12 != pbVar14);
    }
  } while( true );
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar28 = 0x801;
  iVar34 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar34 + 4) = iVar36;
  *(undefined1 *)(iVar34 + 8) = 3;
  *(undefined2 *)(iVar34 + 10) = 0x801;
  goto LAB_0c3234f8;
}


