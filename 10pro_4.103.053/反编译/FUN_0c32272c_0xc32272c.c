// FUN_0c32272c @ 0xc32272c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c32272c(uint param_1,byte *param_2,byte *param_3,uint param_4)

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
  undefined1 *puVar14;
  byte *pbVar15;
  byte bVar16;
  char *pcVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  int extraout_r1;
  uint uVar20;
  int extraout_r1_00;
  char cVar21;
  int iVar22;
  undefined2 *puVar23;
  byte *pbVar24;
  undefined2 uVar25;
  char *pcVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  ushort *puVar30;
  undefined1 *puVar31;
  ushort *puVar32;
  int iVar33;
  int *piVar34;
  int iVar35;
  uint *puVar36;
  byte *pbVar37;
  byte *pbVar38;
  int unaff_r6;
  int unaff_r7;
  uint uVar39;
  ushort *puVar40;
  byte *in_r12;
  
code_r0x0c32272c:
  if (in_r12 == (byte *)0x0) goto LAB_0c321234;
  pbVar15 = (byte *)0x0;
  pbVar38 = param_2 + 7;
  do {
    pbVar15 = pbVar15 + 1;
    uVar25 = *(undefined2 *)
              (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-5] >> (param_4 & 0xff)) * 4) +
              (uint)pbVar38[-6] * 2);
    pbVar38[-5] = (byte)uVar25;
    pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
    uVar25 = *(undefined2 *)
              (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-3] >> (param_4 & 0xff)) * 4) +
              (uint)pbVar38[-4] * 2);
    pbVar38[-3] = (byte)uVar25;
    pbVar38[-4] = (byte)((ushort)uVar25 >> 8);
    uVar6 = *(ushort *)
             (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-1] >> (param_4 & 0xff)) * 4) +
             (uint)pbVar38[-2] * 2);
    pbVar38[-1] = (byte)uVar6;
    param_3 = (byte *)(uint)(uVar6 >> 8);
    pbVar38[-2] = (byte)(uVar6 >> 8);
    pbVar38 = pbVar38 + 6;
  } while (in_r12 != pbVar15);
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
    bVar16 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
    if (-1 < (int)((uint)bVar16 << 0x1d)) goto LAB_0c32123a;
    cVar3 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
    pcVar17 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    if (cVar3 == '\b') {
      iVar33 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
      if (iVar33 != 0) {
        if ((bVar16 & 2) == 0) {
          in_r12 = (byte *)0x2;
        }
        else {
          in_r12 = (byte *)0x4;
        }
        if (param_3 == (byte *)0x0) goto LAB_0c32123a;
        pbVar38 = (byte *)0x0;
        do {
          param_3 = param_3 + -1;
          (pcVar17 + (int)in_r12)[(int)pbVar38] =
               *(char *)(iVar33 + (uint)(byte)(pcVar17 + (int)in_r12)[(int)pbVar38]);
          pbVar38 = pbVar38 + (int)in_r12;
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
        if ((bVar16 & 2) == 0) {
          iVar33 = 3;
          iVar35 = 4;
        }
        else {
          iVar33 = 7;
          iVar35 = 8;
        }
        uVar27 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
        pcVar26 = pcVar17 + iVar33;
        if (param_3 == (byte *)0x0) {
          if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
          if (-1 < (int)(param_1 << 0x15)) goto joined_r0x0c3214f8;
          goto LAB_0c3215f8;
        }
        pcVar17 = pcVar26 + 1;
        do {
          param_3 = param_3 + -1;
          uVar25 = *(undefined2 *)
                    (*(int *)(in_r12 + ((int)(uint)(byte)pcVar26[1] >> (uVar27 & 0xff)) * 4) +
                    (uint)(byte)pcVar17[-1] * 2);
          pcVar17[-1] = (char)((ushort)uVar25 >> 8);
          pcVar26[1] = (char)uVar25;
          pcVar17 = pcVar17 + iVar35;
          pcVar26 = pcVar26 + iVar35;
        } while (param_3 != (byte *)0x0);
        goto LAB_0c32237a;
      }
    }
    iVar33 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31b824(iVar33,0x2cbf72b0);
    param_1 = *(uint *)(iVar33 + 0xa8);
    if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\x10') {
      pcVar17 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
      pcVar26 = pcVar17 + 1;
      iVar33 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar26 < pcVar26 + iVar33) {
        in_r12 = (byte *)(2 - (int)pcVar26);
        do {
          iVar35 = (int)pcVar17 * 2;
          iVar28 = (int)pcVar17 * 2;
          pcVar17 = pcVar17 + 1;
          *pcVar17 = in_r12[iVar35] +
                     (char)((((uint)*(byte *)((3 - (int)pcVar26) + iVar28) - (uint)in_r12[iVar35]) +
                            0x80) * 0xffff >> 0x18);
        } while (pcVar26 + (iVar33 - 1U >> 1) != pcVar17);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar34 = *(int **)(unaff_r7 + 0x20);
      param_3 = (byte *)(uint)*(byte *)((int)piVar34 + 10);
      *(undefined1 *)((int)piVar34 + 9) = 8;
      *(byte *)((int)piVar34 + 0xb) = *(byte *)((int)piVar34 + 10) << 3;
      piVar34[1] = (int)param_3 * *piVar34;
    }
joined_r0x0c3214f8:
    if (-1 < (int)(param_1 << 0x19)) {
joined_r0x0c32124e:
      if (((int)(param_1 << 0x16) < 0) && (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b')) {
LAB_0c321526:
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) != '\x03') {
          iVar33 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
          puVar23 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar33 + 1);
          puVar18 = (undefined2 *)((int)puVar23 + iVar33);
          if (puVar23 < puVar18) {
            do {
              puVar23 = (undefined2 *)((int)puVar23 - 1);
              puVar18 = puVar18 + -1;
              *puVar18 = CONCAT11(*(undefined1 *)puVar23,*(undefined1 *)puVar23);
            } while (puVar23 < puVar18);
            iVar33 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
            param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar35 = *(int *)(unaff_r7 + 0x20);
          *(int *)(iVar35 + 4) = iVar33 << 1;
          *(char *)(iVar35 + 0xb) = *(char *)(iVar35 + 10) << 4;
          *(undefined1 *)(iVar35 + 9) = 0x10;
        }
      }
LAB_0c321252:
      if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0))
      {
        iVar33 = *(int *)(unaff_r7 + 0x24);
        FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
        param_1 = *(uint *)(iVar33 + 0xa8);
        if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
        if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
        if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
        iVar35 = *(int *)(unaff_r7 + 0x20);
        bVar16 = *(byte *)(iVar35 + 8);
        iVar33 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
        puVar30 = (ushort *)(iVar33 + 1);
        if (bVar16 == 3) {
          if ((int)(param_1 << 0x1d) < 0) {
            uVar27 = (uint)*(byte *)(iVar35 + 9);
            goto LAB_0c321820;
          }
          goto LAB_0c32164c;
        }
        uVar27 = (uint)*(byte *)(iVar35 + 9);
        if ((bVar16 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
        iVar22 = *(int *)(unaff_r7 + 0x24);
        iVar28 = 4;
        *(uint *)(unaff_r7 + 0x2c) = uVar27 - *(byte *)(iVar22 + 0x1d6);
        *(uint *)(unaff_r7 + 0x30) = uVar27 - *(byte *)(iVar22 + 0x1d7);
        iVar35 = 3;
        iVar12 = 3;
        iVar22 = uVar27 - *(byte *)(iVar22 + 0x1d5);
        *(int *)(unaff_r7 + 0x28) = iVar22;
        if ((bVar16 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
        if ((0 < iVar22) && (iVar22 < (int)uVar27)) {
          if (iVar35 != 1) {
            iVar28 = 3;
LAB_0c3213e6:
            iVar35 = *(int *)(unaff_r7 + 0x2c);
            if (0 < iVar35) {
              bVar9 = true;
              goto LAB_0c3213f0;
            }
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            if (iVar28 != 2) {
              bVar9 = true;
              goto LAB_0c321ac2;
            }
LAB_0c323124:
            iVar35 = 2;
          }
          goto LAB_0c321426;
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        if (iVar35 != 1) {
          iVar28 = 3;
LAB_0c321ab0:
          iVar35 = *(int *)(unaff_r7 + 0x2c);
          bVar9 = false;
          if (iVar35 < 1) {
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            if (iVar28 != 2) goto LAB_0c321ac2;
            goto LAB_0c321aee;
          }
LAB_0c3213f0:
          if (iVar35 < (int)uVar27) {
            if (iVar28 == 2) goto LAB_0c323124;
            iVar35 = *(int *)(unaff_r7 + 0x30);
            if (0 < iVar35) {
              bVar9 = true;
              goto LAB_0c321408;
            }
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            if (iVar28 != 4) goto LAB_0c323180;
            bVar9 = true;
            goto LAB_0c321ad6;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          if (iVar28 != 2) goto LAB_0c321ac2;
          iVar35 = 2;
          goto LAB_0c321ae8;
        }
LAB_0c321aee:
        iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        if (iVar35 << 0x1d < 0) {
          puVar30 = (ushort *)(iVar33 + 1);
          goto LAB_0c321820;
        }
      }
      else {
        if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
        iVar33 = *(int *)(unaff_r7 + 0x24);
        FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
        param_1 = *(uint *)(iVar33 + 0xa8);
        if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
        iVar33 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
        cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
        iVar35 = **(int **)(unaff_r7 + 0x20);
        puVar30 = (ushort *)(iVar33 + 1);
        if (cVar3 == '\x06') {
          uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
          pbVar38 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar30);
          if (uVar27 == 8) {
            if (iVar35 != 0) {
              iVar33 = 0;
              do {
                iVar33 = iVar33 + 1;
                pbVar38[-1] = ~pbVar38[-1];
                pbVar38 = pbVar38 + -4;
              } while (iVar35 != iVar33);
              goto LAB_0c321384;
            }
          }
          else if (iVar35 != 0) {
            iVar33 = 0;
            do {
              iVar33 = iVar33 + 1;
              pbVar38[-2] = ~pbVar38[-2];
              pbVar38[-1] = ~pbVar38[-1];
              pbVar38 = pbVar38 + -8;
            } while (iVar35 != iVar33);
            goto LAB_0c321384;
          }
          bVar16 = 6;
          if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
          goto LAB_0c321264;
        }
        if (cVar3 != '\x04') goto joined_r0x0c32138c;
        uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
        pbVar38 = (byte *)((int)puVar30 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
        if (uVar27 == 8) {
          if (iVar35 == 0) goto LAB_0c32312a;
          iVar33 = 0;
          do {
            iVar33 = iVar33 + 1;
            pbVar38[-1] = ~pbVar38[-1];
            pbVar38 = pbVar38 + -2;
          } while (iVar35 != iVar33);
LAB_0c321384:
          param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          goto joined_r0x0c32138c;
        }
        if (iVar35 != 0) {
          iVar33 = 0;
          do {
            iVar33 = iVar33 + 1;
            pbVar38[-2] = ~pbVar38[-2];
            pbVar38[-1] = ~pbVar38[-1];
            pbVar38 = pbVar38 + -4;
          } while (iVar35 != iVar33);
          goto LAB_0c321384;
        }
LAB_0c32312a:
        if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
        bVar16 = 4;
LAB_0c3213b6:
        iVar28 = 2;
        iVar22 = uVar27 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
        iVar12 = 1;
        *(int *)(unaff_r7 + 0x28) = iVar22;
        iVar35 = iVar12;
        if ((bVar16 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
        *(uint *)(unaff_r7 + iVar12 * 4 + 0x28) =
             uVar27 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
        if (0 < iVar22) {
          if (iVar22 < (int)uVar27) goto LAB_0c3213e6;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          goto LAB_0c321ab0;
        }
        bVar9 = false;
        iVar35 = *(int *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        if (0 < iVar35) goto LAB_0c3213f0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar28 == 2) goto LAB_0c321aee;
        iVar28 = 4;
LAB_0c321ac2:
        iVar35 = *(int *)(unaff_r7 + 0x30);
        if (iVar35 < 1) {
LAB_0c321aca:
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          if (iVar28 == 4) {
LAB_0c321ad6:
            if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar27))
            goto LAB_0c321424;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            iVar35 = 4;
          }
          else {
            iVar35 = 3;
          }
LAB_0c321ae8:
          if (!bVar9) goto LAB_0c321aee;
        }
        else {
LAB_0c321408:
          if ((int)uVar27 <= iVar35) goto LAB_0c321aca;
          if (iVar28 != 4) {
LAB_0c323180:
            iVar35 = 3;
            goto LAB_0c321426;
          }
          if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar27 <= *(int *)(unaff_r7 + 0x34))) {
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
LAB_0c321424:
          iVar35 = 4;
        }
LAB_0c321426:
        switch(uVar27) {
        case 2:
          puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar30);
          if (puVar30 < puVar40) {
            do {
              puVar32 = (ushort *)((int)puVar30 + 1);
              *(byte *)puVar30 = (byte)*puVar30 >> 1 & 0x55;
              puVar30 = puVar32;
            } while (puVar40 != puVar32);
          }
          break;
        case 4:
          uVar27 = *(uint *)(unaff_r7 + 0x28);
          iVar33 = 0xf >> (uVar27 & 0xff);
          puVar40 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar30);
          if (puVar30 < puVar40) {
            do {
              puVar32 = (ushort *)((int)puVar30 + 1);
              *(byte *)puVar30 =
                   (byte)((int)(uint)(byte)*puVar30 >> (uVar27 & 0xff)) &
                   (char)iVar33 + (char)(iVar33 << 4);
              puVar30 = puVar32;
            } while (puVar40 != puVar32);
          }
          break;
        case 8:
          puVar40 = (ushort *)((int)puVar30 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (puVar30 < puVar40) {
            iVar33 = 0;
            pbVar38 = (byte *)((int)puVar30 + -1);
            do {
              iVar28 = iVar33 * 4;
              pbVar38 = pbVar38 + 1;
              iVar33 = iVar33 + 1;
              if (iVar35 <= iVar33) {
                iVar33 = 0;
              }
              *pbVar38 = (byte)((int)(uint)*pbVar38 >> (*(uint *)(unaff_r7 + iVar28 + 0x28) & 0xff))
              ;
            } while ((byte *)((int)puVar40 + -1) != pbVar38);
          }
          break;
        case 0x10:
          puVar40 = (ushort *)((int)puVar30 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (puVar30 < puVar40) {
            iVar33 = 0;
            do {
              iVar28 = (int)((*puVar30 & 0xff) << 8 | (uint)(*puVar30 >> 8)) >>
                       (*(uint *)(unaff_r7 + iVar33 * 4 + 0x28) & 0xff);
              puVar32 = puVar30 + 1;
              *(byte *)puVar30 = (byte)((uint)iVar28 >> 8);
              iVar33 = iVar33 + 1;
              if (iVar35 <= iVar33) {
                iVar33 = 0;
              }
              *(byte *)((int)puVar30 + 1) = (byte)iVar28;
              puVar30 = puVar32;
            } while (puVar32 < puVar40);
          }
        }
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
        if ((int)(param_1 << 0x1d) < 0) {
          iVar33 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
          uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
          puVar30 = (ushort *)(iVar33 + 1);
LAB_0c321820:
          if (uVar27 < 8) {
            uVar39 = **(uint **)(unaff_r7 + 0x20);
            if (uVar27 == 2) {
              pbVar38 = (byte *)((int)puVar30 + (uVar39 - 1 >> 2));
              uVar27 = (-4 - uVar39) * 2 & 6;
              if (uVar39 != 0) {
                pbVar15 = (byte *)(iVar33 + uVar39 + 1);
                do {
                  pbVar15 = pbVar15 + -1;
                  *pbVar15 = (byte)((int)(uint)*pbVar38 >> (uVar27 & 0xff)) & 3;
                  if (uVar27 == 6) {
                    uVar27 = 0;
                    pbVar38 = pbVar38 + -1;
                  }
                  else {
                    uVar27 = uVar27 + 2;
                  }
                } while ((byte *)((1 - uVar39) + iVar33 + uVar39) != pbVar15);
              }
            }
            else if (uVar27 == 4) {
              pbVar38 = (byte *)((int)puVar30 + (uVar39 - 1 >> 1));
              iVar35 = (uVar39 & 1) << 2;
              if (uVar39 != 0) {
                pbVar15 = (byte *)(iVar33 + uVar39 + 1);
                do {
                  pbVar15 = pbVar15 + -1;
                  *pbVar15 = (byte)((int)(uint)*pbVar38 >> iVar35) & 0xf;
                  if (iVar35 == 0) {
                    iVar35 = 4;
                  }
                  else {
                    iVar35 = 0;
                    pbVar38 = pbVar38 + -1;
                  }
                } while (pbVar15 != (byte *)((1 - uVar39) + iVar33 + uVar39));
              }
            }
            else if (uVar27 == 1) {
              pbVar38 = (byte *)((int)puVar30 + (uVar39 - 1 >> 3));
              uVar27 = -uVar39 & 7;
              if (uVar39 != 0) {
                pbVar15 = (byte *)(iVar33 + uVar39 + 1);
                do {
                  pbVar15 = pbVar15 + -1;
                  *pbVar15 = (byte)((int)(uint)*pbVar38 >> (uVar27 & 0xff)) & 1;
                  if (uVar27 == 7) {
                    uVar27 = 0;
                    pbVar38 = pbVar38 + -1;
                  }
                  else {
                    uVar27 = uVar27 + 1;
                  }
                } while (pbVar15 != (byte *)((1 - uVar39) + iVar33 + uVar39));
              }
            }
            iVar33 = *(int *)(unaff_r7 + 0x20);
            *(undefined1 *)(iVar33 + 9) = 8;
            *(byte *)(iVar33 + 0xb) = *(byte *)(iVar33 + 10) << 3;
            *(uint *)(iVar33 + 4) = *(byte *)(iVar33 + 10) * uVar39;
          }
        }
        if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
          iVar33 = *(int *)(unaff_r7 + 0x24);
          if (*(int *)(iVar33 + 0x170) < 0) {
            iVar35 = *(int *)(iVar33 + 0xa8);
          }
          else {
            FUN_0c328a34(iVar33,*(undefined4 *)(unaff_r7 + 0x20));
            iVar35 = *(int *)(iVar33 + 0xa8);
          }
        }
        else {
          iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
      }
      if (iVar35 << 0x1f < 0) {
        iVar33 = *(int *)(unaff_r7 + 0x24);
        FUN_0c3289a8(iVar33,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
        iVar35 = *(int *)(iVar33 + 0xa8);
      }
      if (iVar35 << 0xf < 0) {
        iVar33 = *(int *)(unaff_r7 + 0x24);
        FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
        iVar35 = *(int *)(iVar33 + 0xa8);
      }
      if (iVar35 << 0x10 < 0) {
        iVar33 = *(int *)(unaff_r7 + 0x24);
        puVar36 = *(uint **)(unaff_r7 + 0x20);
        iVar28 = *(int *)(iVar33 + 0x150);
        uVar27 = *(uint *)(iVar33 + 0xa4);
        uVar39 = *puVar36;
        puVar13 = (undefined1 *)(iVar28 + 1);
        uVar7 = (undefined1)*(undefined2 *)(iVar33 + 0x186);
        uVar10 = (undefined1)((ushort)*(undefined2 *)(iVar33 + 0x186) >> 8);
        if ((char)puVar36[2] == '\0') {
          if (*(char *)((int)puVar36 + 9) == '\b') {
            puVar19 = puVar13 + uVar39;
            puVar31 = puVar13 + uVar39 * 2;
            if ((uVar27 & 0x80) == 0) {
              if (uVar39 != 0) {
                do {
                  puVar19 = puVar19 + -1;
                  puVar31[-1] = *puVar19;
                  puVar31 = puVar31 + -2;
                  *puVar31 = uVar7;
                } while (puVar13 != puVar19);
                iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
              }
              iVar33 = *(int *)(unaff_r7 + 0x20);
              *(uint *)(iVar33 + 4) = uVar39 << 1;
              *(undefined2 *)(iVar33 + 10) = 0x1002;
            }
            else {
              if (1 < uVar39) {
                puVar13 = puVar31;
                do {
                  puVar13[-1] = uVar7;
                  puVar19 = puVar19 + -1;
                  puVar13 = puVar13 + -2;
                  *puVar13 = *puVar19;
                } while (puVar19 != (undefined1 *)(iVar28 + 2));
                puVar31 = puVar31 + uVar39 * -2 + 2;
              }
              uVar25 = 0x1002;
              puVar31[-1] = uVar7;
              iVar33 = uVar39 << 1;
LAB_0c322166:
              iVar28 = *(int *)(unaff_r7 + 0x20);
              iVar35 = *(int *)(unaff_r7 + 0x24);
              *(int *)(iVar28 + 4) = iVar33;
              iVar35 = *(int *)(iVar35 + 0xa8);
              *(undefined2 *)(iVar28 + 10) = uVar25;
            }
          }
          else {
            if (*(char *)((int)puVar36 + 9) != '\x10') goto LAB_0c321294;
            puVar19 = puVar13 + uVar39 * 2;
            puVar13 = puVar13 + uVar39 * 4;
            if ((uVar27 & 0x80) == 0) {
              if (uVar39 != 0) {
                uVar27 = 0;
                do {
                  uVar27 = uVar27 + 1;
                  puVar13[-1] = puVar19[-1];
                  puVar19 = puVar19 + -2;
                  puVar13[-2] = *puVar19;
                  puVar13[-3] = uVar7;
                  puVar13 = puVar13 + -4;
                  *puVar13 = uVar10;
                } while (uVar39 != uVar27);
                iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
              }
              iVar33 = *(int *)(unaff_r7 + 0x20);
              *(uint *)(iVar33 + 4) = uVar39 << 2;
              *(undefined2 *)(iVar33 + 10) = 0x2002;
            }
            else {
              if (1 < uVar39) {
                uVar27 = 1;
                puVar31 = puVar13;
                do {
                  puVar31[-1] = uVar7;
                  puVar31[-2] = uVar10;
                  uVar27 = uVar27 + 1;
                  puVar31[-3] = puVar19[-1];
                  puVar19 = puVar19 + -2;
                  puVar31 = puVar31 + -4;
                  *puVar31 = *puVar19;
                } while (uVar39 != uVar27);
                puVar13 = puVar13 + uVar39 * -4 + 4;
              }
              uVar25 = 0x2002;
              puVar13[-1] = uVar7;
              puVar13[-2] = uVar10;
              iVar33 = uVar39 << 2;
LAB_0c321720:
              iVar28 = *(int *)(unaff_r7 + 0x20);
              iVar35 = *(int *)(unaff_r7 + 0x24);
              *(int *)(iVar28 + 4) = iVar33;
              iVar35 = *(int *)(iVar35 + 0xa8);
              *(undefined2 *)(iVar28 + 10) = uVar25;
            }
          }
        }
        else if ((char)puVar36[2] == '\x02') {
          if (*(char *)((int)puVar36 + 9) == '\b') {
            puVar13 = puVar13 + uVar39 * 3;
            puVar19 = puVar13 + uVar39;
            if ((uVar27 & 0x80) != 0) {
              if (1 < uVar39) {
                puVar14 = puVar13 + uVar39 * -3 + 3;
                puVar31 = puVar19;
                do {
                  puVar31[-1] = uVar7;
                  puVar31[-2] = puVar13[-1];
                  puVar31[-3] = puVar13[-2];
                  puVar13 = puVar13 + -3;
                  puVar31 = puVar31 + -4;
                  *puVar31 = *puVar13;
                } while (puVar13 != puVar14);
                puVar19 = puVar19 + uVar39 * -4 + 4;
              }
              puVar19[-1] = uVar7;
              uVar25 = 0x2004;
              iVar33 = uVar39 << 2;
              goto LAB_0c322166;
            }
            if (uVar39 != 0) {
              puVar31 = puVar13 + uVar39 * -3;
              do {
                puVar19[-1] = puVar13[-1];
                puVar19[-2] = puVar13[-2];
                puVar13 = puVar13 + -3;
                puVar19[-3] = *puVar13;
                puVar19 = puVar19 + -4;
                *puVar19 = uVar7;
              } while (puVar31 != puVar13);
              iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar33 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar33 + 4) = uVar39 << 2;
            *(undefined2 *)(iVar33 + 10) = 0x2004;
          }
          else {
            if (*(char *)((int)puVar36 + 9) != '\x10') goto LAB_0c321294;
            puVar13 = puVar13 + uVar39 * 6;
            puVar19 = puVar13 + uVar39 * 2;
            if ((uVar27 & 0x80) != 0) {
              if (1 < uVar39) {
                uVar27 = 1;
                puVar31 = puVar19;
                do {
                  puVar31[-1] = uVar7;
                  puVar31[-2] = uVar10;
                  uVar27 = uVar27 + 1;
                  puVar31[-3] = puVar13[-1];
                  puVar31[-4] = puVar13[-2];
                  puVar31[-5] = puVar13[-3];
                  puVar31[-6] = puVar13[-4];
                  puVar31[-7] = puVar13[-5];
                  puVar13 = puVar13 + -6;
                  puVar31 = puVar31 + -8;
                  *puVar31 = *puVar13;
                } while (uVar39 != uVar27);
                puVar19 = puVar19 + uVar39 * -8 + 8;
              }
              puVar19[-1] = uVar7;
              puVar19[-2] = uVar10;
              uVar25 = 0x4004;
              iVar33 = uVar39 << 3;
              goto LAB_0c321720;
            }
            if (uVar39 != 0) {
              uVar27 = 0;
              do {
                uVar27 = uVar27 + 1;
                puVar19[-1] = puVar13[-1];
                puVar19[-2] = puVar13[-2];
                puVar19[-3] = puVar13[-3];
                puVar19[-4] = puVar13[-4];
                puVar19[-5] = puVar13[-5];
                puVar13 = puVar13 + -6;
                uVar4 = *puVar13;
                puVar19[-7] = uVar7;
                puVar19[-6] = uVar4;
                puVar19 = puVar19 + -8;
                *puVar19 = uVar10;
              } while (uVar39 != uVar27);
              iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
            }
            iVar33 = *(int *)(unaff_r7 + 0x20);
            *(uint *)(iVar33 + 4) = uVar39 << 3;
            *(undefined2 *)(iVar33 + 10) = 0x4004;
          }
        }
      }
      if (iVar35 << 0xe < 0) {
        cVar3 = (char)(*(int **)(unaff_r7 + 0x20))[2];
        iVar33 = **(int **)(unaff_r7 + 0x20);
        iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
        if (cVar3 == '\x06') {
          puVar29 = (undefined4 *)(iVar28 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (iVar33 == 0) goto LAB_0c321294;
            iVar35 = 0;
            do {
              puVar13 = (undefined1 *)((int)puVar29 + -1);
              puVar19 = (undefined1 *)((int)puVar29 + -3);
              puVar31 = (undefined1 *)((int)puVar29 + -2);
              puVar29 = puVar29 + -1;
              iVar35 = iVar35 + 1;
              *puVar29 = CONCAT13(*puVar31,CONCAT12(*puVar19,CONCAT11(*(undefined1 *)puVar29,
                                                                      *puVar13)));
            } while (iVar33 != iVar35);
          }
          else {
            if (iVar33 == 0) goto LAB_0c321294;
            iVar35 = 0;
            do {
              iVar35 = iVar35 + 1;
              puVar2 = puVar29 + -2;
              *puVar2 = CONCAT13(*(undefined1 *)((int)puVar29 + -7),
                                 CONCAT12(*(undefined1 *)puVar2,*(undefined2 *)((int)puVar29 + -2)))
              ;
              puVar29[-1] = *(undefined4 *)((int)puVar29 + -6);
              puVar29 = puVar2;
            } while (iVar33 != iVar35);
          }
        }
        else {
          if (cVar3 != '\x04') goto LAB_0c321294;
          puVar29 = (undefined4 *)(iVar28 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
          if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
            if (iVar33 == 0) goto LAB_0c321294;
            iVar35 = 0;
            do {
              uVar10 = *(undefined1 *)((int)puVar29 + -1);
              iVar35 = iVar35 + 1;
              *(undefined1 *)((int)puVar29 + -1) = *(undefined1 *)((int)puVar29 + -2);
              puVar29 = (undefined4 *)((int)puVar29 + -2);
              *(undefined1 *)puVar29 = uVar10;
            } while (iVar33 != iVar35);
          }
          else {
            if (iVar33 == 0) goto LAB_0c321294;
            iVar35 = 0;
            do {
              puVar23 = (undefined2 *)((int)puVar29 + -2);
              puVar13 = (undefined1 *)((int)puVar29 + -3);
              puVar29 = puVar29 + -1;
              iVar35 = iVar35 + 1;
              *puVar29 = CONCAT13(*puVar13,CONCAT12(*(undefined1 *)puVar29,*puVar23));
            } while (iVar33 != iVar35);
          }
        }
        iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
LAB_0c321294:
      if (iVar35 << 0x1b < 0) {
LAB_0c321774:
        iVar33 = *(int *)(unaff_r7 + 0x24);
        FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
        iVar35 = *(int *)(iVar33 + 0xa8);
      }
      if (iVar35 << 0xb < 0) {
        iVar33 = *(int *)(unaff_r7 + 0x24);
        if (*(code **)(iVar33 + 0x90) != (code *)0x0) {
          (**(code **)(iVar33 + 0x90))
                    (iVar33,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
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
        bVar16 = cVar3 * cVar21;
        piVar34 = *(int **)(unaff_r7 + 0x20);
        *(byte *)((int)piVar34 + 0xb) = bVar16;
        if (bVar16 < 8) {
          uVar27 = *piVar34 * (uint)bVar16 + 7 >> 3;
        }
        else {
          uVar27 = *piVar34 * (uint)(bVar16 >> 3);
        }
        piVar34[1] = uVar27;
      }
      return;
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar35 = *(int *)(unaff_r7 + 0x24);
      iVar28 = *(int *)(iVar35 + 0x150);
      iVar33 = *(int *)(iVar35 + 0x230);
      iVar22 = *(int *)(iVar35 + 0x234);
      piVar34 = *(int **)(unaff_r7 + 0x20);
      iVar35 = *piVar34;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar27 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
    if (uVar27 != 0) {
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32124e;
    }
LAB_0c3234f8:
    FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
    iVar33 = (int)param_3 * 3;
    if (param_3 != (byte *)0x0) {
      pbVar38 = (byte *)(uVar27 + 1);
      iVar35 = extraout_r1_00 + iVar33 + -3;
      do {
        pbVar38 = pbVar38 + -1;
        *(byte *)(iVar35 + 3) = in_r12[(uint)*pbVar38 * 3 + 2];
        *(byte *)(iVar35 + 2) = in_r12[(uint)*pbVar38 * 3 + 1];
        *(byte *)(iVar35 + 1) = in_r12[(uint)*pbVar38 * 3];
        iVar35 = iVar35 + -3;
      } while (pbVar38 != (byte *)((1 - (int)param_3) + uVar27));
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    iVar35 = *(int *)(unaff_r7 + 0x20);
    *(int *)(iVar35 + 4) = iVar33;
    *(undefined4 *)(iVar35 + 8) = 0x18030802;
    if ((param_1 & 0x600000) != 0) {
      iVar28 = *(int *)(unaff_r7 + 0x24);
      iVar35 = FUN_0c31fb6c(iVar28,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
      if (iVar35 == 0) {
        param_1 = *(uint *)(iVar28 + 0xa8);
      }
      else {
        iVar35 = *(int *)(unaff_r7 + 0x24);
        param_1 = *(uint *)(iVar35 + 0xa8);
        *(undefined1 *)(iVar35 + 0x274) = 1;
        uVar27 = param_1 & 0x600000;
        if (uVar27 == 0x400000) {
          FUN_0c31b824(iVar35,0x2cbf7288);
          param_1 = *(uint *)(iVar35 + 0xa8);
          uVar27 = param_1 & 0x600000;
        }
        if (uVar27 == 0x200000) {
          uVar10 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
          *(undefined1 *)(iVar33 + 10) = uVar10;
          *(undefined1 *)(extraout_r1 + 10) = uVar10;
          goto LAB_0c321774;
        }
      }
    }
    if (((int)(param_1 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
      iVar33 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar33 + 0x150) + 1);
      param_1 = *(uint *)(iVar33 + 0xa8);
      param_3 = (byte *)(param_1 << 0x18);
      if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
      if ((param_1 & 0x602000) == 0x2000) {
LAB_0c3218f2:
        uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
        goto LAB_0c3218f8;
      }
      goto LAB_0c321234;
    }
    param_3 = (byte *)(param_1 << 0x18);
    if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
    iVar33 = *(int *)(unaff_r7 + 0x24);
    pbVar38 = *(byte **)(iVar33 + 0x150);
    uVar27 = *(uint *)(iVar33 + 0xa4);
    uVar10 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
    iVar22 = *(int *)(iVar33 + 0x1c8);
    iVar35 = *(int *)(iVar33 + 0x1cc);
    in_r12 = *(byte **)(iVar33 + 0x1b8);
    iVar28 = *(int *)(iVar33 + 0x1c4);
    iVar12 = *(int *)(iVar33 + 0x1bc);
    uVar39 = *(uint *)(iVar33 + 0x1b0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar33 + 0x1c0);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    puVar30 = (ushort *)(pbVar38 + 1);
    uVar27 = uVar27 & 0x2000;
    *(int *)(unaff_r7 + 0x1c) = iVar35;
    switch(uVar10) {
    case 0:
      switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
      case 1:
        if (param_3 != (byte *)0x0) {
          pbVar38 = (byte *)0x0;
          uVar27 = 7;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar33 + 0x1e8);
          do {
            if ((byte *)((int)(uint)(byte)*puVar30 >> (uVar27 & 0xff) & 1U) == in_r12) {
              *(byte *)puVar30 =
                   (byte)(0x7f7f >> (7 - uVar27 & 0xff)) & (byte)*puVar30 |
                   (char)*(undefined2 *)(iVar33 + 0x198) << (uVar27 & 0xff);
            }
            if (uVar27 == 0) {
              uVar27 = 7;
              puVar30 = (ushort *)((int)puVar30 + 1);
            }
            else {
              uVar27 = uVar27 - 1;
            }
            pbVar38 = pbVar38 + 1;
          } while (param_3 != pbVar38);
          goto LAB_0c3218da;
        }
        break;
      case 2:
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            uVar27 = 6;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar33 + 0x1e8);
            in_r12 = (byte *)0x0;
            do {
              if (((int)(uint)(byte)*puVar30 >> (uVar27 & 0xff) & 3U) == (uint)uVar6) {
                *(byte *)puVar30 =
                     (char)*(undefined2 *)(iVar33 + 0x198) << (uVar27 & 0xff) |
                     (byte)*puVar30 & (byte)(0x3f3f >> (6 - uVar27 & 0xff));
              }
              if (uVar27 == 0) {
                uVar27 = 6;
                puVar30 = (ushort *)((int)puVar30 + 1);
              }
              else {
                uVar27 = uVar27 - 2;
              }
              in_r12 = in_r12 + 1;
            } while (param_3 != in_r12);
            goto LAB_0c3218da;
          }
          break;
        }
        if (param_3 == (byte *)0x0) break;
        iVar33 = *(int *)(unaff_r7 + 0x24);
        pbVar38 = (byte *)0x0;
        uVar27 = 6;
        uVar6 = *(ushort *)(iVar33 + 0x1e8);
        do {
          uVar39 = (int)(uint)(byte)*puVar30 >> (uVar27 & 0xff) & 3;
          if (uVar39 == uVar6) {
            bVar16 = (char)*(undefined2 *)(iVar33 + 0x198) << (uVar27 & 0xff);
          }
          else {
            bVar16 = (in_r12[uVar39 * 0x55] >> 6) << (uVar27 & 0xff);
          }
          *(byte *)puVar30 = bVar16 | (byte)(0x3f3f >> (6 - uVar27 & 0xff)) & (byte)*puVar30;
          if (uVar27 == 0) {
            uVar27 = 6;
            puVar30 = (ushort *)((int)puVar30 + 1);
          }
          else {
            uVar27 = uVar27 - 2;
          }
          pbVar38 = pbVar38 + 1;
        } while (param_3 != pbVar38);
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
            uVar27 = 4;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar33 + 0x1e8);
            in_r12 = (byte *)0x0;
            do {
              if (((int)(uint)(byte)*puVar30 >> (uVar27 & 0xff) & 0xfU) == (uint)uVar6) {
                *(byte *)puVar30 =
                     (byte)(0xf0f >> (4 - uVar27 & 0xff)) & (byte)*puVar30 |
                     (char)*(undefined2 *)(iVar33 + 0x198) << (uVar27 & 0xff);
              }
              if (uVar27 == 0) {
                uVar27 = 4;
                puVar30 = (ushort *)((int)puVar30 + 1);
              }
              else {
                uVar27 = uVar27 - 4;
              }
              in_r12 = in_r12 + 1;
            } while (param_3 != in_r12);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          iVar33 = *(int *)(unaff_r7 + 0x24);
          pbVar38 = (byte *)0x0;
          uVar27 = 4;
          uVar6 = *(ushort *)(iVar33 + 0x1e8);
          do {
            uVar39 = (int)(uint)(byte)*puVar30 >> (uVar27 & 0xff) & 0xf;
            if (uVar39 == uVar6) {
              uVar39 = (uint)*(ushort *)(iVar33 + 0x198);
            }
            else {
              uVar39 = (uint)(in_r12[uVar39 * 0x11] >> 4);
            }
            *(byte *)puVar30 =
                 (byte)(uVar39 << (uVar27 & 0xff)) |
                 (byte)(0xf0f >> (4 - uVar27 & 0xff)) & (byte)*puVar30;
            if (uVar27 == 0) {
              uVar27 = 4;
              puVar30 = (ushort *)((int)puVar30 + 1);
            }
            else {
              uVar27 = uVar27 - 4;
            }
            pbVar38 = pbVar38 + 1;
          } while (param_3 != pbVar38);
          goto LAB_0c3218da;
        }
        break;
      case 8:
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            iVar33 = *(int *)(unaff_r7 + 0x24);
            param_3 = param_3 + (int)pbVar38;
            uVar6 = *(ushort *)(iVar33 + 0x1e8);
            do {
              pbVar38 = pbVar38 + 1;
              if (*pbVar38 == uVar6) {
                *pbVar38 = (byte)*(undefined2 *)(iVar33 + 0x198);
              }
            } while (pbVar38 != param_3);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          param_3 = param_3 + (int)pbVar38;
          uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            while( true ) {
              pbVar38 = pbVar38 + 1;
              if ((uint)*pbVar38 == (uint)uVar6) break;
              *pbVar38 = in_r12[*pbVar38];
              if (param_3 == pbVar38) goto LAB_0c3218da;
            }
            *pbVar38 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
          } while (param_3 != pbVar38);
          goto LAB_0c3218da;
        }
        break;
      case 0x10:
        if (iVar12 == 0) {
          if (param_3 != (byte *)0x0) {
            iVar33 = *(int *)(unaff_r7 + 0x24);
            in_r12 = (byte *)(uint)*(ushort *)(iVar33 + 0x1e8);
            pbVar38 = (byte *)0x0;
            puVar40 = puVar30;
            do {
              if ((byte *)((*puVar40 & 0xff) << 8 | (uint)(*puVar40 >> 8)) == in_r12) {
                uVar25 = *(undefined2 *)(iVar33 + 0x198);
                *(byte *)(puVar30 + (int)pbVar38) = (byte)((ushort)uVar25 >> 8);
                *(byte *)((int)puVar40 + 1) = (byte)uVar25;
              }
              pbVar38 = pbVar38 + 1;
              puVar40 = puVar40 + 1;
            } while (param_3 != pbVar38);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          pbVar38 = pbVar38 + 3;
          pbVar15 = (byte *)0x0;
          uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            if (((*(ushort *)(pbVar38 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8))
                == (uint)uVar6) {
              uVar25 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
            }
            else {
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-1] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-2] * 2);
            }
            pbVar15 = pbVar15 + 1;
            pbVar38[-1] = (byte)uVar25;
            pbVar38[-2] = (byte)((ushort)uVar25 >> 8);
            pbVar38 = pbVar38 + 2;
          } while (param_3 != pbVar15);
          goto LAB_0c3218da;
        }
      }
      break;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (in_r12 == (byte *)0x0) {
          if (param_3 != (byte *)0x0) {
            iVar33 = *(int *)(unaff_r7 + 0x24);
            uVar6 = *(ushort *)(iVar33 + 0x1e2);
            pbVar15 = pbVar38 + (int)param_3 * 3;
            do {
              param_3 = (byte *)(uint)pbVar38[1];
              if (((param_3 == (byte *)(uint)uVar6) &&
                  (param_3 = (byte *)(uint)*(ushort *)(iVar33 + 0x1e4),
                  (byte *)(uint)pbVar38[2] == param_3)) &&
                 (param_3 = (byte *)(uint)*(ushort *)(iVar33 + 0x1e6),
                 (byte *)(uint)pbVar38[3] == param_3)) {
                pbVar38[1] = (byte)*(undefined2 *)(iVar33 + 0x192);
                pbVar38[2] = (byte)*(undefined2 *)(iVar33 + 0x194);
                param_3 = (byte *)(uint)*(ushort *)(iVar33 + 0x196);
                pbVar38[3] = (byte)*(ushort *)(iVar33 + 0x196);
              }
              pbVar38 = pbVar38 + 3;
            } while (pbVar38 != pbVar15);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          iVar33 = *(int *)(unaff_r7 + 0x24);
          uVar6 = *(ushort *)(iVar33 + 0x1e2);
          pbVar15 = pbVar38 + (int)param_3 * 3;
          do {
            if ((((uint)pbVar38[1] == (uint)uVar6) &&
                ((uint)*(ushort *)(iVar33 + 0x1e4) == (uint)pbVar38[2])) &&
               ((uint)*(ushort *)(iVar33 + 0x1e6) == (uint)pbVar38[3])) {
              pbVar38[1] = (byte)*(undefined2 *)(iVar33 + 0x192);
              pbVar38[2] = (byte)*(undefined2 *)(iVar33 + 0x194);
              bVar16 = *(byte *)(iVar33 + 0x196);
            }
            else {
              pbVar38[1] = in_r12[pbVar38[1]];
              pbVar38[2] = in_r12[pbVar38[2]];
              bVar16 = in_r12[pbVar38[3]];
            }
            param_3 = (byte *)(uint)bVar16;
            pbVar38 = pbVar38 + 3;
            *pbVar38 = bVar16;
          } while (pbVar15 != pbVar38);
          goto LAB_0c3218da;
        }
      }
      else if (iVar12 == 0) {
        if (param_3 != (byte *)0x0) {
          iVar33 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar33 + 0x1e2);
          pbVar38 = (byte *)0x0;
          do {
            if ((((byte *)((*puVar30 & 0xff) << 8 | (uint)(*puVar30 >> 8)) == in_r12) &&
                (((puVar30[1] & 0xff) << 8 | (uint)(puVar30[1] >> 8)) ==
                 (uint)*(ushort *)(iVar33 + 0x1e4))) &&
               (((puVar30[2] & 0xff) << 8 | (uint)(puVar30[2] >> 8)) ==
                (uint)*(ushort *)(iVar33 + 0x1e6))) {
              uVar25 = *(undefined2 *)(iVar33 + 0x192);
              *(byte *)((int)puVar30 + 1) = (byte)uVar25;
              *(byte *)puVar30 = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x194);
              *(byte *)((int)puVar30 + 3) = (byte)uVar25;
              *(byte *)(puVar30 + 1) = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x196);
              *(byte *)((int)puVar30 + 5) = (byte)uVar25;
              *(byte *)(puVar30 + 2) = (byte)((ushort)uVar25 >> 8);
            }
            pbVar38 = pbVar38 + 1;
            puVar30 = puVar30 + 3;
          } while (param_3 != pbVar38);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar38 = pbVar38 + 7;
        pbVar15 = (byte *)0x0;
        uVar6 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
        *(byte **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)uVar6;
        do {
          uVar6 = *(ushort *)(pbVar38 + -6);
          *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar38 + -4);
          in_r12 = (byte *)(uint)pbVar38[-4];
          if (((((uVar6 & 0xff) << 8 | (uint)(uVar6 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
              (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff)
               == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
             (((*(ushort *)(pbVar38 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8)) ==
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
            iVar33 = *(int *)(unaff_r7 + 0x24);
            uVar25 = *(undefined2 *)(iVar33 + 0x192);
            pbVar38[-5] = (byte)uVar25;
            pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)(iVar33 + 0x194);
            pbVar38[-3] = (byte)uVar25;
            pbVar38[-4] = (byte)((ushort)uVar25 >> 8);
            bVar11 = (byte)((ushort)*(undefined2 *)(iVar33 + 0x196) >> 8);
            bVar16 = (byte)*(undefined2 *)(iVar33 + 0x196);
          }
          else {
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar38[-5] >> (uVar39 & 0xff)) * 4) +
                      (uint)pbVar38[-6] * 2);
            pbVar38[-5] = (byte)uVar25;
            pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            pbVar38[-3] = (byte)uVar25;
            pbVar38[-4] = (byte)((ushort)uVar25 >> 8);
            uVar25 = *(undefined2 *)
                      (*(int *)(iVar12 + ((int)(uint)pbVar38[-1] >> (uVar39 & 0xff)) * 4) +
                      (uint)pbVar38[-2] * 2);
            bVar11 = (byte)((ushort)uVar25 >> 8);
            bVar16 = (byte)uVar25;
          }
          pbVar38[-1] = bVar16;
          param_3 = *(byte **)(unaff_r7 + 0x14);
          pbVar15 = pbVar15 + 1;
          pbVar38[-2] = bVar11;
          pbVar38 = pbVar38 + 6;
        } while (param_3 != pbVar15);
        goto LAB_0c3218da;
      }
      break;
    case 4:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar28 == 0) || (iVar33 = *(int *)(unaff_r7 + 0x18), iVar33 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 != (byte *)0x0) {
            pbVar15 = (byte *)0x0;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = pbVar38 + 3;
            do {
              uVar27 = (uint)pbVar38[-1];
              if (uVar27 == 0) {
                pbVar38[-2] = (byte)*(undefined2 *)(iVar33 + 0x198);
              }
              else if (uVar27 != 0xff) {
                uVar27 = (int)*(short *)(iVar33 + 0x198) * (0xff - uVar27) +
                         (int)(short)(ushort)pbVar38[-2] * (int)(short)(ushort)pbVar38[-1] + 0x80;
                pbVar38[-2] = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar15 = pbVar15 + 1;
              pbVar38 = pbVar38 + 2;
            } while (param_3 != pbVar15);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          if (uVar27 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = pbVar38 + 3;
            pbVar15 = (byte *)0x0;
            do {
              uVar27 = (uint)pbVar38[-1];
              if (uVar27 == 0xff) {
                bVar16 = in_r12[pbVar38[-2]];
              }
              else if (uVar27 == 0) {
                bVar16 = *(byte *)(iVar35 + 0x198);
              }
              else {
                uVar27 = *(byte *)(iVar28 + (uint)pbVar38[-2]) * uVar27 +
                         (int)*(short *)(iVar35 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar38[-1])
                         + 0x80;
                bVar16 = *(byte *)(iVar33 + (((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar15 = pbVar15 + 1;
              pbVar38[-2] = bVar16;
              pbVar38 = pbVar38 + 2;
            } while (param_3 != pbVar15);
          }
          else {
            pbVar38 = pbVar38 + 3;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            pbVar15 = (byte *)0x0;
            do {
              uVar27 = (uint)pbVar38[-1];
              if (uVar27 == 0xff) {
                bVar16 = in_r12[pbVar38[-2]];
              }
              else if (uVar27 == 0) {
                bVar16 = *(byte *)(iVar33 + 0x198);
              }
              else {
                uVar27 = *(byte *)(iVar28 + (uint)pbVar38[-2]) * uVar27 +
                         (int)*(short *)(iVar33 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar38[-1])
                         + 0x80;
                bVar16 = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar15 = pbVar15 + 1;
              pbVar38[-2] = bVar16;
              pbVar38 = pbVar38 + 2;
            } while (param_3 != pbVar15);
          }
          goto LAB_0c3218da;
        }
      }
      else if (((iVar12 == 0) || (iVar22 == 0)) || (iVar35 == 0)) {
        if (param_3 != (byte *)0x0) {
          pbVar15 = (byte *)0x0;
          in_r12 = (byte *)0xffff;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          pbVar38 = pbVar38 + 5;
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0) {
              uVar25 = *(undefined2 *)(iVar33 + 0x198);
              pbVar38[-3] = (byte)uVar25;
              pbVar38[-4] = (byte)((ushort)uVar25 >> 8);
            }
            else if (uVar27 != 0xffff) {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              uVar27 = (0xffff - uVar27) * (uint)*(ushort *)(iVar33 + 0x198) +
                       uVar27 * ((*(ushort *)(pbVar38 + -4) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar38 + -4) >> 8)) + 0x8000;
              iVar35 = uVar27 + (uVar27 >> 0x10);
              pbVar38[-3] = (byte)((uint)iVar35 >> 0x10);
              pbVar38[-4] = (byte)((uint)iVar35 >> 0x18);
            }
            pbVar15 = pbVar15 + 1;
            pbVar38 = pbVar38 + 4;
          } while (param_3 != pbVar15);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar38 = pbVar38 + 5;
        if (uVar27 == 0) {
          in_r12 = (byte *)0xffff;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          pbVar15 = (byte *)0x0;
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0xffff) {
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-4] * 2);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            else if (uVar27 == 0) {
              uVar25 = *(undefined2 *)(iVar33 + 0x198);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            else {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              uVar27 = uVar27 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-4] * 2) +
                       (0xffff - uVar27) * (uint)*(ushort *)(iVar33 + 0x1a2) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar22 + ((int)(uVar27 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar27 >> 0x18) * 2);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            pbVar15 = pbVar15 + 1;
            pbVar38[-4] = bVar11;
            pbVar38[-3] = bVar16;
            pbVar38 = pbVar38 + 4;
          } while (param_3 != pbVar15);
        }
        else {
          pbVar15 = (byte *)0x0;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0xffff) {
              uVar6 = *(ushort *)
                       (*(int *)(iVar12 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4) +
                       (uint)pbVar38[-4] * 2);
              in_r12 = (byte *)(uint)(uVar6 >> 8);
              bVar16 = (byte)uVar6;
            }
            else if (uVar27 == 0) {
              uVar6 = *(ushort *)(iVar33 + 0x198);
              in_r12 = (byte *)(uint)(uVar6 >> 8);
              bVar16 = (byte)uVar6;
            }
            else {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              uVar27 = uVar27 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-4] * 2) +
                       (0xffff - uVar27) * (uint)*(ushort *)(iVar33 + 0x1a2) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              in_r12 = (byte *)(uVar27 >> 0x18);
              bVar16 = (byte)(uVar27 >> 0x10);
            }
            pbVar15 = pbVar15 + 1;
            pbVar38[-4] = (byte)in_r12;
            pbVar38[-3] = bVar16;
            pbVar38 = pbVar38 + 4;
          } while (param_3 != pbVar15);
        }
        goto LAB_0c3218da;
      }
      break;
    case 6:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar28 == 0) || (iVar33 = *(int *)(unaff_r7 + 0x18), iVar33 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 != (byte *)0x0) {
            pbVar15 = (byte *)0x0;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = pbVar38 + 5;
            do {
              bVar16 = pbVar38[-1];
              if (bVar16 == 0) {
                pbVar38[-4] = (byte)*(undefined2 *)(iVar33 + 0x192);
                pbVar38[-3] = (byte)*(undefined2 *)(iVar33 + 0x194);
                pbVar38[-2] = (byte)*(undefined2 *)(iVar33 + 0x196);
              }
              else if (bVar16 != 0xff) {
                sVar5 = 0xff - (ushort)bVar16;
                uVar20 = (int)*(short *)(iVar33 + 0x192) * (int)sVar5 +
                         (int)(short)(ushort)pbVar38[-4] * (int)(short)(ushort)bVar16 + 0x80;
                uVar39 = (int)*(short *)(iVar33 + 0x194) * (int)sVar5 +
                         (int)(short)(ushort)pbVar38[-3] * (int)(short)(ushort)bVar16 + 0x80;
                uVar27 = (int)*(short *)(iVar33 + 0x196) * (int)sVar5 +
                         (int)(short)(ushort)pbVar38[-2] * (int)(short)(ushort)bVar16 + 0x80;
                in_r12 = (byte *)(uVar20 * 0x10000 >> 0x18);
                pbVar38[-4] = (byte)((uint)(in_r12 + (uVar20 & 0xffff)) >> 8);
                pbVar38[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                pbVar38[-2] = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar15 = pbVar15 + 1;
              pbVar38 = pbVar38 + 4;
            } while (param_3 != pbVar15);
            goto LAB_0c3218da;
          }
        }
        else if (param_3 != (byte *)0x0) {
          if (uVar27 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = pbVar38 + 5;
            pbVar15 = (byte *)0x0;
            do {
              uVar27 = (uint)pbVar38[-1];
              if (uVar27 == 0xff) {
                pbVar38[-4] = in_r12[pbVar38[-4]];
                pbVar38[-3] = in_r12[pbVar38[-3]];
                bVar16 = in_r12[pbVar38[-2]];
              }
              else if (uVar27 == 0) {
                pbVar38[-4] = (byte)*(undefined2 *)(iVar35 + 0x192);
                pbVar38[-3] = (byte)*(undefined2 *)(iVar35 + 0x194);
                bVar16 = *(byte *)(iVar35 + 0x196);
              }
              else {
                sVar8 = 0xff - (ushort)pbVar38[-1];
                uVar39 = *(byte *)(iVar28 + (uint)pbVar38[-4]) * uVar27 +
                         (int)*(short *)(iVar35 + 0x19c) * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar35 + 0x19e);
                pbVar38[-4] = *(byte *)(iVar33 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar39 = *(byte *)(iVar28 + (uint)pbVar38[-3]) * uVar27 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar35 + 0x1a0);
                pbVar38[-3] = *(byte *)(iVar33 + (((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar27 = *(byte *)(iVar28 + (uint)pbVar38[-2]) * uVar27 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                bVar16 = *(byte *)(iVar33 + (((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar15 = pbVar15 + 1;
              pbVar38[-2] = bVar16;
              pbVar38 = pbVar38 + 4;
            } while (param_3 != pbVar15);
          }
          else {
            pbVar38 = pbVar38 + 5;
            iVar33 = *(int *)(unaff_r7 + 0x24);
            pbVar15 = (byte *)0x0;
            do {
              uVar27 = (uint)pbVar38[-1];
              if (uVar27 == 0xff) {
                pbVar38[-4] = in_r12[pbVar38[-4]];
                pbVar38[-3] = in_r12[pbVar38[-3]];
                bVar16 = in_r12[pbVar38[-2]];
              }
              else if (uVar27 == 0) {
                pbVar38[-4] = (byte)*(undefined2 *)(iVar33 + 0x192);
                pbVar38[-3] = (byte)*(undefined2 *)(iVar33 + 0x194);
                bVar16 = *(byte *)(iVar33 + 0x196);
              }
              else {
                sVar8 = 0xff - (ushort)pbVar38[-1];
                uVar39 = *(byte *)(iVar28 + (uint)pbVar38[-4]) * uVar27 +
                         (int)*(short *)(iVar33 + 0x19c) * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar33 + 0x19e);
                pbVar38[-4] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                uVar39 = *(byte *)(iVar28 + (uint)pbVar38[-3]) * uVar27 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                sVar5 = *(short *)(iVar33 + 0x1a0);
                pbVar38[-3] = (byte)((uVar39 * 0x10000 >> 0x18) + (uVar39 & 0xffff) >> 8);
                uVar27 = *(byte *)(iVar28 + (uint)pbVar38[-2]) * uVar27 +
                         (int)sVar5 * (int)sVar8 + 0x80;
                bVar16 = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar15 = pbVar15 + 1;
              pbVar38[-2] = bVar16;
              pbVar38 = pbVar38 + 4;
            } while (param_3 != pbVar15);
          }
          goto LAB_0c3218da;
        }
      }
      else if (((iVar12 == 0) || (iVar22 == 0)) || (iVar35 == 0)) {
        if (param_3 != (byte *)0x0) {
          pbVar15 = (byte *)0x0;
          in_r12 = (byte *)0xffff;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          pbVar38 = pbVar38 + 9;
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0) {
              uVar25 = *(undefined2 *)(iVar33 + 0x192);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x194);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x196);
              pbVar38[-3] = (byte)uVar25;
              pbVar38[-4] = (byte)((ushort)uVar25 >> 8);
            }
            else if (uVar27 != 0xffff) {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              iVar35 = 0xffff - uVar27;
              uVar39 = iVar35 * (uint)*(ushort *)(iVar33 + 0x192) +
                       uVar27 * ((*(ushort *)(pbVar38 + -8) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar38 + -8) >> 8)) + 0x8000;
              uVar20 = iVar35 * (uint)*(ushort *)(iVar33 + 0x194) +
                       uVar27 * ((*(ushort *)(pbVar38 + -6) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar38 + -6) >> 8)) + 0x8000;
              iVar28 = uVar39 + (uVar39 >> 0x10);
              uVar27 = iVar35 * (uint)*(ushort *)(iVar33 + 0x196) +
                       uVar27 * ((*(ushort *)(pbVar38 + -4) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar38 + -4) >> 8)) + 0x8000;
              iVar22 = uVar20 + (uVar20 >> 0x10);
              iVar35 = uVar27 + (uVar27 >> 0x10);
              pbVar38[-8] = (byte)((uint)iVar28 >> 0x18);
              pbVar38[-5] = (byte)((uint)iVar22 >> 0x10);
              pbVar38[-7] = (byte)((uint)iVar28 >> 0x10);
              pbVar38[-6] = (byte)((uint)iVar22 >> 0x18);
              pbVar38[-3] = (byte)((uint)iVar35 >> 0x10);
              pbVar38[-4] = (byte)((uint)iVar35 >> 0x18);
            }
            pbVar15 = pbVar15 + 1;
            pbVar38 = pbVar38 + 8;
          } while (param_3 != pbVar15);
          goto LAB_0c3218da;
        }
      }
      else if (param_3 != (byte *)0x0) {
        pbVar38 = pbVar38 + 9;
        if (uVar27 == 0) {
          iVar33 = *(int *)(unaff_r7 + 0x24);
          *(byte **)(unaff_r7 + 0x18) = param_3;
          pbVar15 = (byte *)0x0;
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0xffff) {
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-7] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-8] * 2);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-5] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-6] * 2);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-4] * 2);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            else if (uVar27 == 0) {
              uVar25 = *(undefined2 *)(iVar33 + 0x192);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x194);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              bVar11 = (byte)((ushort)*(undefined2 *)(iVar33 + 0x196) >> 8);
              bVar16 = (byte)*(undefined2 *)(iVar33 + 0x196);
            }
            else {
              iVar35 = *(int *)(unaff_r7 + 0x1c);
              uVar20 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              iVar28 = 0xffff - uVar20;
              uVar27 = uVar20 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-7] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-8] * 2) +
                       iVar28 * (uint)*(ushort *)(iVar33 + 0x19c) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar22 + ((int)(uVar27 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar27 >> 0x18) * 2);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar27 = uVar20 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-5] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-6] * 2) +
                       iVar28 * (uint)*(ushort *)(iVar33 + 0x19e) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar22 + ((int)(uVar27 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar27 >> 0x18) * 2);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              in_r12 = (byte *)(uint)*(ushort *)
                                      (*(int *)(iVar35 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff))
                                                         * 4) + (uint)pbVar38[-4] * 2);
              uVar27 = uVar20 * (int)in_r12 + iVar28 * (uint)*(ushort *)(iVar33 + 0x1a0) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar22 + ((int)(uVar27 * 0x100 >> 0x18) >> (uVar39 & 0xff)) * 4) +
                        (uVar27 >> 0x18) * 2);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            param_3 = *(byte **)(unaff_r7 + 0x18);
            pbVar15 = pbVar15 + 1;
            pbVar38[-4] = bVar11;
            pbVar38[-3] = bVar16;
            pbVar38 = pbVar38 + 8;
          } while (param_3 != pbVar15);
        }
        else {
          in_r12 = (byte *)0x0;
          iVar33 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar27 = (uint)*(ushort *)(pbVar38 + -2);
            if (uVar27 == 0xffff) {
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-7] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-8] * 2);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-5] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-6] * 2);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)
                        (*(int *)(iVar12 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4) +
                        (uint)pbVar38[-4] * 2);
              bVar11 = (byte)((ushort)uVar25 >> 8);
              bVar16 = (byte)uVar25;
            }
            else if (uVar27 == 0) {
              uVar25 = *(undefined2 *)(iVar33 + 0x192);
              pbVar38[-7] = (byte)uVar25;
              pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
              uVar25 = *(undefined2 *)(iVar33 + 0x194);
              pbVar38[-5] = (byte)uVar25;
              pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
              bVar11 = (byte)((ushort)*(undefined2 *)(iVar33 + 0x196) >> 8);
              bVar16 = (byte)*(undefined2 *)(iVar33 + 0x196);
            }
            else {
              uVar20 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(pbVar38 + -2) >> 8);
              iVar22 = 0xffff - uVar20;
              bVar16 = pbVar38[-5];
              uVar27 = uVar20 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-7] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-8] * 2) +
                       iVar22 * (uint)*(ushort *)(iVar33 + 0x19c) + 0x8000;
              iVar28 = uVar27 + (uVar27 >> 0x10);
              *(uint *)(unaff_r7 + 0x1c) = iVar22 * (uint)*(ushort *)(iVar33 + 0x19e) + 0x8000;
              pbVar38[-7] = (byte)((uint)iVar28 >> 0x10);
              pbVar38[-8] = (byte)((uint)iVar28 >> 0x18);
              uVar27 = uVar20 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)bVar16 >> (uVar39 & 0xff)) * 4) +
                                 (uint)pbVar38[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
              uVar6 = *(ushort *)(iVar33 + 0x1a0);
              iVar28 = uVar27 + (uVar27 >> 0x10);
              pbVar38[-5] = (byte)((uint)iVar28 >> 0x10);
              pbVar38[-6] = (byte)((uint)iVar28 >> 0x18);
              uVar27 = uVar20 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar38[-3] >> (uVar39 & 0xff)) * 4)
                                 + (uint)pbVar38[-4] * 2) + iVar22 * (uint)uVar6 + 0x8000;
              iVar28 = uVar27 + (uVar27 >> 0x10);
              bVar11 = (byte)((uint)iVar28 >> 0x18);
              bVar16 = (byte)((uint)iVar28 >> 0x10);
            }
            in_r12 = in_r12 + 1;
            pbVar38[-4] = bVar11;
            pbVar38[-3] = bVar16;
            pbVar38 = pbVar38 + 8;
          } while (param_3 != in_r12);
        }
        goto LAB_0c3218da;
      }
    }
    if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
    param_3 = *(byte **)(unaff_r7 + 0x24);
    if ((*(short *)(param_3 + 0x174) != 0) ||
       (uVar27 = (uint)param_3[0x17b], (int)(uVar27 << 0x1d) < 0)) goto FUN_0c321f78;
LAB_0c3218f8:
    if (uVar27 == 3) goto FUN_0c321f78;
    puVar29 = *(undefined4 **)(unaff_r7 + 0x20);
    iVar33 = *(int *)(unaff_r7 + 0x24);
    bVar16 = *(byte *)((int)puVar29 + 9);
    param_2 = *(byte **)(iVar33 + 0x150);
    param_3 = *(byte **)(iVar33 + 0x1b8);
    unaff_r6 = *(int *)(iVar33 + 0x1bc);
    in_r12 = (byte *)*puVar29;
    param_4 = *(uint *)(iVar33 + 0x1b0);
    if (8 < bVar16) {
      if ((bVar16 != 0x10) || (unaff_r6 == 0)) goto FUN_0c321f78;
      param_3 = (byte *)(uint)*(byte *)(puVar29 + 2);
      switch(param_3) {
      case (byte *)0x0:
        if (in_r12 == (byte *)0x0) break;
        goto code_r0x0c32284c;
      default:
        goto FUN_0c321f78;
      case (byte *)0x2:
        goto code_r0x0c32272c;
      case (byte *)0x4:
FUN_0c3226ee:
        if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
        pbVar38 = (byte *)0x0;
        param_2 = param_2 + 5;
        do {
          pbVar38 = pbVar38 + 1;
          uVar6 = *(ushort *)
                   (*(int *)(unaff_r6 + ((int)(uint)param_2[-3] >> (param_4 & 0xff)) * 4) +
                   (uint)param_2[-4] * 2);
          param_2[-3] = (byte)uVar6;
          param_3 = (byte *)(uint)(uVar6 >> 8);
          param_2[-4] = (byte)(uVar6 >> 8);
          param_2 = param_2 + 4;
        } while (in_r12 != pbVar38);
        break;
      case (byte *)0x6:
FUN_0c32266c:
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
          pcVar17 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
          if (param_3 != (byte *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
          pcVar26 = pcVar17 + 1;
          iVar33 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
          if (pcVar26 < pcVar26 + iVar33) {
            iVar35 = -2 - (int)pcVar17;
            iVar28 = 1 - (int)pcVar17;
            do {
              iVar22 = (int)pcVar17 * 2;
              pcVar17 = pcVar17 + 1;
              *pcVar17 = *(char *)(iVar28 + iVar22);
            } while (pcVar17 != pcVar26 + ((uint)(pcVar26 + iVar33 + iVar35) >> 1));
            param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          piVar34 = *(int **)(unaff_r7 + 0x20);
          *(undefined1 *)((int)piVar34 + 9) = 8;
          *(byte *)((int)piVar34 + 0xb) = *(byte *)((int)piVar34 + 10) << 3;
          iVar35 = *piVar34;
          piVar34[1] = iVar35 * (uint)*(byte *)((int)piVar34 + 10);
          if (-1 < (int)(param_1 << 0x19)) {
            if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
            goto LAB_0c321252;
          }
          iVar22 = *(int *)(unaff_r7 + 0x24);
          iVar28 = *(int *)(iVar22 + 0x150);
          iVar33 = *(int *)(iVar22 + 0x230);
          iVar22 = *(int *)(iVar22 + 0x234);
LAB_0c3220e0:
          param_3 = (byte *)(iVar28 + 1);
          cVar3 = (char)piVar34[2];
          if (cVar3 == '\x02') {
            if (iVar33 != 0) {
              if (iVar35 == 0) goto LAB_0c3234ea;
              iVar28 = iVar28 + 4;
              pbVar38 = param_3;
              do {
                pbVar15 = (byte *)(iVar28 + -2);
                pbVar37 = (byte *)(iVar28 + -3);
                pbVar1 = (byte *)(iVar28 + -1);
                iVar28 = iVar28 + 3;
                pbVar24 = pbVar38 + 1;
                *pbVar38 = *(byte *)(iVar33 + (((int)(uint)*pbVar15 >> 3) << 5 |
                                               ((int)(uint)*pbVar37 >> 3) << 10 |
                                              (uint)(*pbVar1 >> 3)));
                pbVar38 = pbVar24;
              } while (pbVar24 != param_3 + iVar35);
              goto LAB_0c3222e2;
            }
            goto LAB_0c321506;
          }
          if (cVar3 != '\x06') {
            if (((cVar3 == '\x03') && (iVar22 != 0)) && (iVar35 != 0)) {
              pbVar15 = param_3 + iVar35;
              pbVar38 = param_3;
              do {
                param_3 = pbVar38 + 1;
                *pbVar38 = *(byte *)(iVar22 + (uint)*pbVar38);
                pbVar38 = param_3;
              } while (param_3 != pbVar15);
            }
            goto LAB_0c321506;
          }
          if (iVar33 == 0) goto LAB_0c321506;
          if (iVar35 == 0) goto LAB_0c3234ea;
          iVar28 = iVar28 + 5;
          pbVar38 = param_3;
          do {
            pbVar15 = (byte *)(iVar28 + -3);
            pbVar37 = (byte *)(iVar28 + -4);
            pbVar1 = (byte *)(iVar28 + -2);
            iVar28 = iVar28 + 4;
            pbVar24 = pbVar38 + 1;
            *pbVar38 = *(byte *)(iVar33 + (((int)(uint)*pbVar15 >> 3) << 5 |
                                           ((int)(uint)*pbVar37 >> 3) << 10 | (uint)(*pbVar1 >> 3)))
            ;
            pbVar38 = pbVar24;
          } while (param_3 + iVar35 != pbVar24);
LAB_0c3222e2:
          param_3 = *(byte **)(unaff_r7 + 0x20);
          bVar16 = param_3[9];
          param_3[8] = 3;
          param_3[0xb] = bVar16;
          param_3[10] = 1;
          if (bVar16 < 8) {
            uVar27 = iVar35 * (uint)bVar16 + 7 >> 3;
          }
          else {
            uVar27 = iVar35 * (uint)(bVar16 >> 3);
          }
          *(uint *)(param_3 + 4) = uVar27;
          goto LAB_0c32150a;
        }
        pbVar15 = (byte *)0x0;
        pbVar38 = param_2 + 9;
        do {
          pbVar15 = pbVar15 + 1;
          uVar25 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-7] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar38[-8] * 2);
          pbVar38[-7] = (byte)uVar25;
          pbVar38[-8] = (byte)((ushort)uVar25 >> 8);
          uVar25 = *(undefined2 *)
                    (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-5] >> (param_4 & 0xff)) * 4) +
                    (uint)pbVar38[-6] * 2);
          pbVar38[-5] = (byte)uVar25;
          pbVar38[-6] = (byte)((ushort)uVar25 >> 8);
          uVar6 = *(ushort *)
                   (*(int *)(unaff_r6 + ((int)(uint)pbVar38[-3] >> (param_4 & 0xff)) * 4) +
                   (uint)pbVar38[-4] * 2);
          pbVar38[-3] = (byte)uVar6;
          param_3 = (byte *)(uint)(uVar6 >> 8);
          pbVar38[-4] = (byte)(uVar6 >> 8);
          pbVar38 = pbVar38 + 8;
        } while (in_r12 != pbVar15);
      }
      goto LAB_0c3226de;
    }
    if (param_3 == (byte *)0x0) goto FUN_0c321f78;
    pbVar38 = param_2 + 1;
    switch(*(undefined1 *)(puVar29 + 2)) {
    case 0:
      goto code_r0x0c3227a0;
    default:
      goto FUN_0c321f78;
    case 2:
      if (bVar16 != 8) goto code_r0x0c32272c;
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      in_r12 = (byte *)((int)in_r12 * 3);
      pbVar38 = param_2 + (int)in_r12;
      do {
        param_2[1] = param_3[param_2[1]];
        param_2[2] = param_3[param_2[2]];
        pbVar15 = param_2 + 3;
        param_2 = param_2 + 3;
        *param_2 = param_3[*pbVar15];
      } while (pbVar38 != param_2);
      break;
    case 4:
      if (bVar16 != 8) goto FUN_0c3226ee;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar15 = (byte *)0x0;
      do {
        pbVar38[(int)pbVar15 * 2] = param_3[pbVar38[(int)pbVar15 * 2]];
        pbVar15 = pbVar15 + 1;
      } while (in_r12 != pbVar15);
      break;
    case 6:
      if (bVar16 != 8) goto FUN_0c32266c;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar15 = (byte *)0x0;
      pbVar38 = param_2 + 5;
      do {
        pbVar15 = pbVar15 + 1;
        pbVar38[-4] = param_3[pbVar38[-4]];
        pbVar38[-3] = param_3[pbVar38[-3]];
        pbVar38[-2] = param_3[pbVar38[-2]];
        pbVar38 = pbVar38 + 4;
      } while (in_r12 != pbVar15);
    }
  } while( true );
code_r0x0c3227a0:
  if (bVar16 != 2) {
    if (bVar16 == 4) {
      if (in_r12 != (byte *)0x0) goto LAB_0c323986;
      goto LAB_0c3226de;
    }
    if ((bVar16 != 8) || (in_r12 == (byte *)0x0)) goto LAB_0c3226de;
    goto LAB_0c3235b6;
  }
  if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
  pbVar37 = (byte *)0x0;
  pbVar15 = pbVar38;
  do {
    uVar27 = (uint)*pbVar15;
    pbVar37 = pbVar37 + 4;
    uVar39 = uVar27 & 0xc0;
    *pbVar15 = param_3[(int)uVar39 >> 4 | uVar39 >> 2 | uVar39 | uVar39 >> 6] & 0xc0 |
               param_3[(uVar27 << 0x1a) >> 0x1e | (uVar27 & 0x30) >> 2 | (uVar27 & 0x30) * 5] >> 2 &
               0x30 | param_3[(uVar27 & 3) * 0x55] >> 6 |
               param_3[(uVar27 << 0x1c) >> 0x1e | uVar27 & 0xc | (uVar27 & 0xc) * 0x14] >> 4 & 0xc;
    pbVar15 = pbVar15 + 1;
  } while (pbVar37 < in_r12);
  cVar3 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
  if (cVar3 == '\x04') {
LAB_0c323986:
    pbVar15 = (byte *)0x0;
    do {
      bVar16 = *pbVar38;
      pbVar15 = pbVar15 + 2;
      *pbVar38 = param_3[bVar16 & 0xf0 | (uint)(bVar16 >> 4)] & 0xf0 |
                 param_3[(bVar16 & 0xf) * 0x11] >> 4;
      pbVar38 = pbVar38 + 1;
    } while (pbVar15 < in_r12);
  }
  else if (cVar3 == '\b') {
LAB_0c3235b6:
    in_r12 = in_r12 + 1;
    do {
      pbVar15 = pbVar38 + 1;
      *pbVar38 = param_3[*pbVar38];
      pbVar38 = pbVar15;
    } while (param_2 + (int)in_r12 != pbVar15);
  }
  else if (cVar3 == '\x10') {
code_r0x0c32284c:
    pbVar38 = (byte *)0x0;
    param_2 = param_2 + 3;
    do {
      pbVar38 = pbVar38 + 1;
      uVar6 = *(ushort *)
               (*(int *)(unaff_r6 + ((int)(uint)param_2[-1] >> (param_4 & 0xff)) * 4) +
               (uint)param_2[-2] * 2);
      param_2[-1] = (byte)uVar6;
      param_3 = (byte *)(uint)(uVar6 >> 8);
      param_2[-2] = (byte)(uVar6 >> 8);
      param_2 = param_2 + 2;
    } while (in_r12 != pbVar38);
  }
  goto LAB_0c3226de;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar27 = 0x801;
  iVar33 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar33 + 4) = iVar35;
  *(undefined1 *)(iVar33 + 8) = 3;
  *(undefined2 *)(iVar33 + 10) = 0x801;
  goto LAB_0c3234f8;
}


