// FUN_0c322906 @ 0xc322906  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c322906(uint param_1,undefined4 param_2,byte *param_3,ushort *param_4)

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
  undefined1 *puVar13;
  int iVar14;
  byte bVar15;
  char *pcVar16;
  undefined2 *puVar17;
  undefined1 *puVar18;
  int extraout_r1;
  uint uVar19;
  int extraout_r1_00;
  char cVar20;
  int iVar21;
  undefined2 *puVar22;
  byte *pbVar23;
  undefined2 uVar24;
  char *pcVar25;
  int iVar26;
  ushort *puVar27;
  undefined1 *puVar28;
  ushort *puVar29;
  int *piVar30;
  undefined4 *puVar31;
  uint *puVar32;
  byte *pbVar33;
  int iVar34;
  uint uVar35;
  int unaff_r7;
  uint uVar36;
  ushort *puVar37;
  byte *in_r12;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  
code_r0x0c322906:
  if (in_r12 == (byte *)0x0) {
    if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
    uVar35 = 4;
    iVar14 = *(int *)(unaff_r7 + 0x24);
    uVar5 = *(ushort *)(iVar14 + 0x1e8);
    in_r12 = (byte *)0x0;
    do {
      if (((int)(uint)(byte)*param_4 >> (uVar35 & 0xff) & 0xfU) == (uint)uVar5) {
        *(byte *)param_4 =
             (byte)(0xf0f >> (4 - uVar35 & 0xff)) & (byte)*param_4 |
             (char)*(undefined2 *)(iVar14 + 0x198) << (uVar35 & 0xff);
      }
      if (uVar35 == 0) {
        uVar35 = 4;
        param_4 = (ushort *)((int)param_4 + 1);
      }
      else {
        uVar35 = uVar35 - 4;
      }
      in_r12 = in_r12 + 1;
    } while (param_3 != in_r12);
  }
  else {
    if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
    iVar14 = *(int *)(unaff_r7 + 0x24);
    pbVar39 = (byte *)0x0;
    uVar35 = 4;
    uVar5 = *(ushort *)(iVar14 + 0x1e8);
    do {
      uVar19 = (int)(uint)(byte)*param_4 >> (uVar35 & 0xff) & 0xf;
      if (uVar19 == uVar5) {
        uVar19 = (uint)*(ushort *)(iVar14 + 0x198);
      }
      else {
        uVar19 = (uint)(in_r12[uVar19 * 0x11] >> 4);
      }
      *(byte *)param_4 =
           (byte)(uVar19 << (uVar35 & 0xff)) | (byte)(0xf0f >> (4 - uVar35 & 0xff)) & (byte)*param_4
      ;
      if (uVar35 == 0) {
        uVar35 = 4;
        param_4 = (ushort *)((int)param_4 + 1);
      }
      else {
        uVar35 = uVar35 - 4;
      }
      pbVar39 = pbVar39 + 1;
    } while (param_3 != pbVar39);
  }
LAB_0c3218da:
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
  if ((int)(param_1 << 0x18) < 0) goto LAB_0c321f66;
LAB_0c3218f2:
  uVar35 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
LAB_0c3218f8:
  if (uVar35 == 3) goto FUN_0c321f78;
  puVar31 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar14 = *(int *)(unaff_r7 + 0x24);
  bVar15 = *(byte *)((int)puVar31 + 9);
  pbVar39 = *(byte **)(iVar14 + 0x150);
  param_3 = *(byte **)(iVar14 + 0x1b8);
  iVar34 = *(int *)(iVar14 + 0x1bc);
  in_r12 = (byte *)*puVar31;
  uVar35 = *(uint *)(iVar14 + 0x1b0);
  if (bVar15 < 9) {
    if (param_3 == (byte *)0x0) goto FUN_0c321f78;
    pbVar38 = pbVar39 + 1;
    switch(*(undefined1 *)(puVar31 + 2)) {
    case 0:
      if (bVar15 == 2) {
        if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
        pbVar33 = (byte *)0x0;
        pbVar40 = pbVar38;
        do {
          uVar19 = (uint)*pbVar40;
          pbVar33 = pbVar33 + 4;
          uVar36 = uVar19 & 0xc0;
          *pbVar40 = param_3[(int)uVar36 >> 4 | uVar36 >> 2 | uVar36 | uVar36 >> 6] & 0xc0 |
                     param_3[(uVar19 << 0x1a) >> 0x1e | (uVar19 & 0x30) >> 2 | (uVar19 & 0x30) * 5]
                     >> 2 & 0x30 | param_3[(uVar19 & 3) * 0x55] >> 6 |
                     param_3[(uVar19 << 0x1c) >> 0x1e | uVar19 & 0xc | (uVar19 & 0xc) * 0x14] >> 4 &
                     0xc;
          pbVar40 = pbVar40 + 1;
        } while (pbVar33 < in_r12);
        cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
        if (cVar2 == '\x04') {
LAB_0c323986:
          pbVar39 = (byte *)0x0;
          do {
            bVar15 = *pbVar38;
            pbVar39 = pbVar39 + 2;
            *pbVar38 = param_3[bVar15 & 0xf0 | (uint)(bVar15 >> 4)] & 0xf0 |
                       param_3[(bVar15 & 0xf) * 0x11] >> 4;
            pbVar38 = pbVar38 + 1;
          } while (pbVar39 < in_r12);
        }
        else {
          if (cVar2 == '\b') goto LAB_0c3235b6;
          if (cVar2 == '\x10') goto code_r0x0c32284c;
        }
      }
      else if (bVar15 == 4) {
        if (in_r12 != (byte *)0x0) goto LAB_0c323986;
      }
      else if ((bVar15 == 8) && (in_r12 != (byte *)0x0)) {
LAB_0c3235b6:
        in_r12 = in_r12 + 1;
        do {
          pbVar40 = pbVar38 + 1;
          *pbVar38 = param_3[*pbVar38];
          pbVar38 = pbVar40;
        } while (pbVar39 + (int)in_r12 != pbVar40);
      }
      break;
    default:
      goto FUN_0c321f78;
    case 2:
      if (bVar15 != 8) goto FUN_0c32272c;
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      in_r12 = (byte *)((int)in_r12 * 3);
      pbVar38 = pbVar39 + (int)in_r12;
      do {
        pbVar39[1] = param_3[pbVar39[1]];
        pbVar39[2] = param_3[pbVar39[2]];
        pbVar40 = pbVar39 + 3;
        pbVar39 = pbVar39 + 3;
        *pbVar39 = param_3[*pbVar40];
      } while (pbVar38 != pbVar39);
      break;
    case 4:
      if (bVar15 != 8) goto FUN_0c3226ee;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar39 = (byte *)0x0;
      do {
        pbVar38[(int)pbVar39 * 2] = param_3[pbVar38[(int)pbVar39 * 2]];
        pbVar39 = pbVar39 + 1;
      } while (in_r12 != pbVar39);
      break;
    case 6:
      if (bVar15 != 8) goto FUN_0c32266c;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar38 = (byte *)0x0;
      pbVar39 = pbVar39 + 5;
      do {
        pbVar38 = pbVar38 + 1;
        pbVar39[-4] = param_3[pbVar39[-4]];
        pbVar39[-3] = param_3[pbVar39[-3]];
        pbVar39[-2] = param_3[pbVar39[-2]];
        pbVar39 = pbVar39 + 4;
      } while (in_r12 != pbVar38);
    }
  }
  else {
    if ((bVar15 != 0x10) || (iVar34 == 0)) goto FUN_0c321f78;
    param_3 = (byte *)(uint)*(byte *)(puVar31 + 2);
    switch(param_3) {
    case (byte *)0x0:
      if (in_r12 != (byte *)0x0) {
code_r0x0c32284c:
        pbVar38 = (byte *)0x0;
        pbVar39 = pbVar39 + 3;
        do {
          pbVar38 = pbVar38 + 1;
          uVar5 = *(ushort *)
                   (*(int *)(iVar34 + ((int)(uint)pbVar39[-1] >> (uVar35 & 0xff)) * 4) +
                   (uint)pbVar39[-2] * 2);
          pbVar39[-1] = (byte)uVar5;
          param_3 = (byte *)(uint)(uVar5 >> 8);
          pbVar39[-2] = (byte)(uVar5 >> 8);
          pbVar39 = pbVar39 + 2;
        } while (in_r12 != pbVar38);
      }
      break;
    default:
      goto FUN_0c321f78;
    case (byte *)0x2:
FUN_0c32272c:
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      pbVar38 = (byte *)0x0;
      pbVar39 = pbVar39 + 7;
      do {
        pbVar38 = pbVar38 + 1;
        uVar24 = *(undefined2 *)
                  (*(int *)(iVar34 + ((int)(uint)pbVar39[-5] >> (uVar35 & 0xff)) * 4) +
                  (uint)pbVar39[-6] * 2);
        pbVar39[-5] = (byte)uVar24;
        pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
        uVar24 = *(undefined2 *)
                  (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar35 & 0xff)) * 4) +
                  (uint)pbVar39[-4] * 2);
        pbVar39[-3] = (byte)uVar24;
        pbVar39[-4] = (byte)((ushort)uVar24 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-1] >> (uVar35 & 0xff)) * 4) +
                 (uint)pbVar39[-2] * 2);
        pbVar39[-1] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar39[-2] = (byte)(uVar5 >> 8);
        pbVar39 = pbVar39 + 6;
      } while (in_r12 != pbVar38);
      break;
    case (byte *)0x4:
FUN_0c3226ee:
      if (in_r12 == (byte *)0x0) {
LAB_0c3239ea:
        if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
        goto LAB_0c321f94;
      }
      pbVar38 = (byte *)0x0;
      pbVar39 = pbVar39 + 5;
      do {
        pbVar38 = pbVar38 + 1;
        uVar5 = *(ushort *)
                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar35 & 0xff)) * 4) +
                 (uint)pbVar39[-4] * 2);
        pbVar39[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar39[-4] = (byte)(uVar5 >> 8);
        pbVar39 = pbVar39 + 4;
      } while (in_r12 != pbVar38);
      break;
    case (byte *)0x6:
FUN_0c32266c:
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar38 = (byte *)0x0;
      pbVar39 = pbVar39 + 9;
      do {
        pbVar38 = pbVar38 + 1;
        uVar24 = *(undefined2 *)
                  (*(int *)(iVar34 + ((int)(uint)pbVar39[-7] >> (uVar35 & 0xff)) * 4) +
                  (uint)pbVar39[-8] * 2);
        pbVar39[-7] = (byte)uVar24;
        pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
        uVar24 = *(undefined2 *)
                  (*(int *)(iVar34 + ((int)(uint)pbVar39[-5] >> (uVar35 & 0xff)) * 4) +
                  (uint)pbVar39[-6] * 2);
        pbVar39[-5] = (byte)uVar24;
        pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar35 & 0xff)) * 4) +
                 (uint)pbVar39[-4] * 2);
        pbVar39[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar39[-4] = (byte)(uVar5 >> 8);
        pbVar39 = pbVar39 + 8;
      } while (in_r12 != pbVar38);
    }
  }
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
FUN_0c321f78:
  if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
  if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
  pbVar39 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c321f94:
  param_3 = (byte *)0x0;
  FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),pbVar39 + 1);
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if (-1 < (int)(param_1 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
  bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
  if (-1 < (int)((uint)bVar15 << 0x1d)) goto LAB_0c32123a;
  cVar2 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  if (cVar2 == '\b') {
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
    if (iVar14 != 0) {
      if ((bVar15 & 2) == 0) {
        in_r12 = (byte *)0x2;
      }
      else {
        in_r12 = (byte *)0x4;
      }
      if (param_3 == (byte *)0x0) goto LAB_0c32123a;
      pbVar39 = (byte *)0x0;
      do {
        param_3 = param_3 + -1;
        (pcVar16 + (int)in_r12)[(int)pbVar39] =
             *(char *)(iVar14 + (uint)(byte)(pcVar16 + (int)in_r12)[(int)pbVar39]);
        pbVar39 = pbVar39 + (int)in_r12;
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
        iVar14 = 3;
        iVar34 = 4;
      }
      else {
        iVar14 = 7;
        iVar34 = 8;
      }
      uVar35 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
      pcVar25 = pcVar16 + iVar14;
      if (param_3 == (byte *)0x0) {
        if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
        if (-1 < (int)(param_1 << 0x15)) goto LAB_0c321246;
        goto LAB_0c3215f8;
      }
      pcVar16 = pcVar25 + 1;
      do {
        param_3 = param_3 + -1;
        uVar24 = *(undefined2 *)
                  (*(int *)(in_r12 + ((int)(uint)(byte)pcVar25[1] >> (uVar35 & 0xff)) * 4) +
                  (uint)(byte)pcVar16[-1] * 2);
        pcVar16[-1] = (char)((ushort)uVar24 >> 8);
        pcVar25[1] = (char)uVar24;
        pcVar16 = pcVar16 + iVar34;
        pcVar25 = pcVar25 + iVar34;
      } while (param_3 != (byte *)0x0);
      goto LAB_0c32237a;
    }
  }
  iVar14 = *(int *)(unaff_r7 + 0x24);
  FUN_0c31b824(iVar14,0x2cbf72b0);
  param_1 = *(uint *)(iVar14 + 0xa8);
  if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) != '\x10') goto LAB_0c321246;
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
  pcVar25 = pcVar16 + 1;
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
  if (pcVar25 < pcVar25 + iVar14) {
    in_r12 = (byte *)(2 - (int)pcVar25);
    do {
      iVar34 = (int)pcVar16 * 2;
      iVar26 = (int)pcVar16 * 2;
      pcVar16 = pcVar16 + 1;
      *pcVar16 = in_r12[iVar34] +
                 (char)((((uint)*(byte *)((3 - (int)pcVar25) + iVar26) - (uint)in_r12[iVar34]) +
                        0x80) * 0xffff >> 0x18);
    } while (pcVar25 + (iVar14 - 1U >> 1) != pcVar16);
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
  piVar30 = *(int **)(unaff_r7 + 0x20);
  param_3 = (byte *)(uint)*(byte *)((int)piVar30 + 10);
  *(undefined1 *)((int)piVar30 + 9) = 8;
  *(byte *)((int)piVar30 + 0xb) = *(byte *)((int)piVar30 + 10) << 3;
  piVar30[1] = (int)param_3 * *piVar30;
  if ((int)(param_1 << 0x19) < 0) {
LAB_0c3214fc:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar34 = *(int *)(unaff_r7 + 0x24);
      iVar26 = *(int *)(iVar34 + 0x150);
      iVar14 = *(int *)(iVar34 + 0x230);
      iVar21 = *(int *)(iVar34 + 0x234);
      piVar30 = *(int **)(unaff_r7 + 0x20);
      iVar34 = *piVar30;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar35 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
    if (uVar35 != 0) {
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c321518;
    }
LAB_0c3234f8:
    FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
    iVar14 = (int)param_3 * 3;
    if (param_3 != (byte *)0x0) {
      pbVar39 = (byte *)(uVar35 + 1);
      iVar34 = extraout_r1_00 + iVar14 + -3;
      do {
        pbVar39 = pbVar39 + -1;
        *(byte *)(iVar34 + 3) = in_r12[(uint)*pbVar39 * 3 + 2];
        *(byte *)(iVar34 + 2) = in_r12[(uint)*pbVar39 * 3 + 1];
        *(byte *)(iVar34 + 1) = in_r12[(uint)*pbVar39 * 3];
        iVar34 = iVar34 + -3;
      } while (pbVar39 != (byte *)((1 - (int)param_3) + uVar35));
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    iVar34 = *(int *)(unaff_r7 + 0x20);
    *(int *)(iVar34 + 4) = iVar14;
    *(undefined4 *)(iVar34 + 8) = 0x18030802;
    if ((param_1 & 0x600000) != 0) {
      iVar26 = *(int *)(unaff_r7 + 0x24);
      iVar34 = FUN_0c31fb6c(iVar26,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar26 + 0x150) + 1);
      if (iVar34 == 0) {
        param_1 = *(uint *)(iVar26 + 0xa8);
      }
      else {
        iVar34 = *(int *)(unaff_r7 + 0x24);
        param_1 = *(uint *)(iVar34 + 0xa8);
        *(undefined1 *)(iVar34 + 0x274) = 1;
        uVar35 = param_1 & 0x600000;
        if (uVar35 == 0x400000) {
          FUN_0c31b824(iVar34,0x2cbf7288);
          param_1 = *(uint *)(iVar34 + 0xa8);
          uVar35 = param_1 & 0x600000;
        }
        if (uVar35 == 0x200000) {
          uVar9 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
          *(undefined1 *)(iVar14 + 10) = uVar9;
          *(undefined1 *)(extraout_r1 + 10) = uVar9;
          goto LAB_0c321774;
        }
      }
    }
    if (((int)(param_1 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
      iVar14 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
      param_1 = *(uint *)(iVar14 + 0xa8);
      param_3 = (byte *)(param_1 << 0x18);
      if ((int)param_3 < 0) goto LAB_0c32159a;
LAB_0c321228:
      if ((param_1 & 0x602000) == 0x2000) goto LAB_0c3218f2;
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
      iVar14 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar25 < pcVar25 + iVar14) {
        iVar34 = -2 - (int)pcVar16;
        iVar26 = 1 - (int)pcVar16;
        do {
          iVar21 = (int)pcVar16 * 2;
          pcVar16 = pcVar16 + 1;
          *pcVar16 = *(char *)(iVar26 + iVar21);
        } while (pcVar16 != pcVar25 + ((uint)(pcVar25 + iVar14 + iVar34) >> 1));
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar30 = *(int **)(unaff_r7 + 0x20);
      *(undefined1 *)((int)piVar30 + 9) = 8;
      *(byte *)((int)piVar30 + 0xb) = *(byte *)((int)piVar30 + 10) << 3;
      iVar34 = *piVar30;
      piVar30[1] = iVar34 * (uint)*(byte *)((int)piVar30 + 10);
      if (-1 < (int)(param_1 << 0x19)) {
        if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
        goto LAB_0c321252;
      }
      iVar21 = *(int *)(unaff_r7 + 0x24);
      iVar26 = *(int *)(iVar21 + 0x150);
      iVar14 = *(int *)(iVar21 + 0x230);
      iVar21 = *(int *)(iVar21 + 0x234);
LAB_0c3220e0:
      param_3 = (byte *)(iVar26 + 1);
      cVar2 = (char)piVar30[2];
      if (cVar2 == '\x02') {
        if (iVar14 != 0) {
          if (iVar34 == 0) goto LAB_0c3234ea;
          iVar26 = iVar26 + 4;
          pbVar39 = param_3;
          do {
            pbVar38 = (byte *)(iVar26 + -2);
            pbVar40 = (byte *)(iVar26 + -3);
            pbVar33 = (byte *)(iVar26 + -1);
            iVar26 = iVar26 + 3;
            pbVar23 = pbVar39 + 1;
            *pbVar39 = *(byte *)(iVar14 + (((int)(uint)*pbVar38 >> 3) << 5 |
                                           ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar33 >> 3))
                                );
            pbVar39 = pbVar23;
          } while (pbVar23 != param_3 + iVar34);
          goto LAB_0c3222e2;
        }
        goto LAB_0c321506;
      }
      if (cVar2 != '\x06') {
        if (((cVar2 == '\x03') && (iVar21 != 0)) && (iVar34 != 0)) {
          pbVar38 = param_3 + iVar34;
          pbVar39 = param_3;
          do {
            param_3 = pbVar39 + 1;
            *pbVar39 = *(byte *)(iVar21 + (uint)*pbVar39);
            pbVar39 = param_3;
          } while (param_3 != pbVar38);
        }
        goto LAB_0c321506;
      }
      if (iVar14 == 0) goto LAB_0c321506;
      if (iVar34 == 0) goto LAB_0c3234ea;
      iVar26 = iVar26 + 5;
      pbVar39 = param_3;
      do {
        pbVar38 = (byte *)(iVar26 + -3);
        pbVar40 = (byte *)(iVar26 + -4);
        pbVar33 = (byte *)(iVar26 + -2);
        iVar26 = iVar26 + 4;
        pbVar23 = pbVar39 + 1;
        *pbVar39 = *(byte *)(iVar14 + (((int)(uint)*pbVar38 >> 3) << 5 |
                                       ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar33 >> 3)));
        pbVar39 = pbVar23;
      } while (param_3 + iVar34 != pbVar23);
LAB_0c3222e2:
      param_3 = *(byte **)(unaff_r7 + 0x20);
      bVar15 = param_3[9];
      param_3[8] = 3;
      param_3[0xb] = bVar15;
      param_3[10] = 1;
      if (bVar15 < 8) {
        uVar35 = iVar34 * (uint)bVar15 + 7 >> 3;
      }
      else {
        uVar35 = iVar34 * (uint)(bVar15 >> 3);
      }
      *(uint *)(param_3 + 4) = uVar35;
      goto LAB_0c32150a;
    }
    param_3 = (byte *)(param_1 << 0x18);
    if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
    iVar14 = *(int *)(unaff_r7 + 0x24);
    pbVar39 = *(byte **)(iVar14 + 0x150);
    uVar35 = *(uint *)(iVar14 + 0xa4);
    uVar9 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
    iVar21 = *(int *)(iVar14 + 0x1c8);
    iVar34 = *(int *)(iVar14 + 0x1cc);
    in_r12 = *(byte **)(iVar14 + 0x1b8);
    iVar26 = *(int *)(iVar14 + 0x1c4);
    iVar11 = *(int *)(iVar14 + 0x1bc);
    uVar19 = *(uint *)(iVar14 + 0x1b0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar14 + 0x1c0);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    param_4 = (ushort *)(pbVar39 + 1);
    uVar35 = uVar35 & 0x2000;
    *(int *)(unaff_r7 + 0x1c) = iVar34;
    switch(uVar9) {
    case 0:
      switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
      case 1:
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = (byte *)0x0;
        uVar35 = 7;
        iVar14 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar14 + 0x1e8);
        do {
          if ((byte *)((int)(uint)(byte)*param_4 >> (uVar35 & 0xff) & 1U) == in_r12) {
            *(byte *)param_4 =
                 (byte)(0x7f7f >> (7 - uVar35 & 0xff)) & (byte)*param_4 |
                 (char)*(undefined2 *)(iVar14 + 0x198) << (uVar35 & 0xff);
          }
          if (uVar35 == 0) {
            uVar35 = 7;
            param_4 = (ushort *)((int)param_4 + 1);
          }
          else {
            uVar35 = uVar35 - 1;
          }
          pbVar39 = pbVar39 + 1;
        } while (param_3 != pbVar39);
        break;
      case 2:
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          uVar35 = 6;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar14 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*param_4 >> (uVar35 & 0xff) & 3U) == (uint)uVar5) {
              *(byte *)param_4 =
                   (char)*(undefined2 *)(iVar14 + 0x198) << (uVar35 & 0xff) |
                   (byte)*param_4 & (byte)(0x3f3f >> (6 - uVar35 & 0xff));
            }
            if (uVar35 == 0) {
              uVar35 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar35 = uVar35 - 2;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          pbVar39 = (byte *)0x0;
          uVar35 = 6;
          uVar5 = *(ushort *)(iVar14 + 0x1e8);
          do {
            uVar19 = (int)(uint)(byte)*param_4 >> (uVar35 & 0xff) & 3;
            if (uVar19 == uVar5) {
              bVar15 = (char)*(undefined2 *)(iVar14 + 0x198) << (uVar35 & 0xff);
            }
            else {
              bVar15 = (in_r12[uVar19 * 0x55] >> 6) << (uVar35 & 0xff);
            }
            *(byte *)param_4 = bVar15 | (byte)(0x3f3f >> (6 - uVar35 & 0xff)) & (byte)*param_4;
            if (uVar35 == 0) {
              uVar35 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar35 = uVar35 - 2;
            }
            pbVar39 = pbVar39 + 1;
          } while (param_3 != pbVar39);
        }
        break;
      default:
        goto FUN_0c321f5c;
      case 4:
        goto code_r0x0c322906;
      case 8:
        if (in_r12 != (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          param_3 = param_3 + (int)pbVar39;
          uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          goto LAB_0c3228ee;
        }
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar14 = *(int *)(unaff_r7 + 0x24);
        param_3 = param_3 + (int)pbVar39;
        uVar5 = *(ushort *)(iVar14 + 0x1e8);
        do {
          pbVar39 = pbVar39 + 1;
          if (*pbVar39 == uVar5) {
            *pbVar39 = (byte)*(undefined2 *)(iVar14 + 0x198);
          }
        } while (pbVar39 != param_3);
        break;
      case 0x10:
        if (iVar11 == 0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar14 + 0x1e8);
          pbVar39 = (byte *)0x0;
          puVar27 = param_4;
          do {
            if ((byte *)((*puVar27 & 0xff) << 8 | (uint)(*puVar27 >> 8)) == in_r12) {
              uVar24 = *(undefined2 *)(iVar14 + 0x198);
              *(byte *)(param_4 + (int)pbVar39) = (byte)((ushort)uVar24 >> 8);
              *(byte *)((int)puVar27 + 1) = (byte)uVar24;
            }
            pbVar39 = pbVar39 + 1;
            puVar27 = puVar27 + 1;
          } while (param_3 != pbVar39);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar39 = pbVar39 + 3;
          pbVar38 = (byte *)0x0;
          uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            if (((*(ushort *)(pbVar39 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8))
                == (uint)uVar5) {
              uVar24 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
            }
            else {
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-1] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-2] * 2);
            }
            pbVar38 = pbVar38 + 1;
            pbVar39[-1] = (byte)uVar24;
            pbVar39[-2] = (byte)((ushort)uVar24 >> 8);
            pbVar39 = pbVar39 + 2;
          } while (param_3 != pbVar38);
        }
      }
      break;
    default:
      goto FUN_0c321f5c;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar14 + 0x1e2);
          pbVar38 = pbVar39 + (int)param_3 * 3;
          do {
            param_3 = (byte *)(uint)pbVar39[1];
            if (((param_3 == (byte *)(uint)uVar5) &&
                (param_3 = (byte *)(uint)*(ushort *)(iVar14 + 0x1e4),
                (byte *)(uint)pbVar39[2] == param_3)) &&
               (param_3 = (byte *)(uint)*(ushort *)(iVar14 + 0x1e6),
               (byte *)(uint)pbVar39[3] == param_3)) {
              pbVar39[1] = (byte)*(undefined2 *)(iVar14 + 0x192);
              pbVar39[2] = (byte)*(undefined2 *)(iVar14 + 0x194);
              param_3 = (byte *)(uint)*(ushort *)(iVar14 + 0x196);
              pbVar39[3] = (byte)*(ushort *)(iVar14 + 0x196);
            }
            pbVar39 = pbVar39 + 3;
          } while (pbVar39 != pbVar38);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar14 + 0x1e2);
          pbVar38 = pbVar39 + (int)param_3 * 3;
          do {
            if ((((uint)pbVar39[1] == (uint)uVar5) &&
                ((uint)*(ushort *)(iVar14 + 0x1e4) == (uint)pbVar39[2])) &&
               ((uint)*(ushort *)(iVar14 + 0x1e6) == (uint)pbVar39[3])) {
              pbVar39[1] = (byte)*(undefined2 *)(iVar14 + 0x192);
              pbVar39[2] = (byte)*(undefined2 *)(iVar14 + 0x194);
              bVar15 = *(byte *)(iVar14 + 0x196);
            }
            else {
              pbVar39[1] = in_r12[pbVar39[1]];
              pbVar39[2] = in_r12[pbVar39[2]];
              bVar15 = in_r12[pbVar39[3]];
            }
            param_3 = (byte *)(uint)bVar15;
            pbVar39 = pbVar39 + 3;
            *pbVar39 = bVar15;
          } while (pbVar38 != pbVar39);
        }
      }
      else if (iVar11 == 0) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar14 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar14 + 0x1e2);
        pbVar39 = (byte *)0x0;
        do {
          if ((((byte *)((*param_4 & 0xff) << 8 | (uint)(*param_4 >> 8)) == in_r12) &&
              (((param_4[1] & 0xff) << 8 | (uint)(param_4[1] >> 8)) ==
               (uint)*(ushort *)(iVar14 + 0x1e4))) &&
             (((param_4[2] & 0xff) << 8 | (uint)(param_4[2] >> 8)) ==
              (uint)*(ushort *)(iVar14 + 0x1e6))) {
            uVar24 = *(undefined2 *)(iVar14 + 0x192);
            *(byte *)((int)param_4 + 1) = (byte)uVar24;
            *(byte *)param_4 = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)(iVar14 + 0x194);
            *(byte *)((int)param_4 + 3) = (byte)uVar24;
            *(byte *)(param_4 + 1) = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)(iVar14 + 0x196);
            *(byte *)((int)param_4 + 5) = (byte)uVar24;
            *(byte *)(param_4 + 2) = (byte)((ushort)uVar24 >> 8);
          }
          pbVar39 = pbVar39 + 1;
          param_4 = param_4 + 3;
        } while (param_3 != pbVar39);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = pbVar39 + 7;
        pbVar38 = (byte *)0x0;
        uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
        *(byte **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)uVar5;
        do {
          uVar5 = *(ushort *)(pbVar39 + -6);
          *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar39 + -4);
          in_r12 = (byte *)(uint)pbVar39[-4];
          if (((((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
              (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff)
               == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
             (((*(ushort *)(pbVar39 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8)) ==
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
            iVar14 = *(int *)(unaff_r7 + 0x24);
            uVar24 = *(undefined2 *)(iVar14 + 0x192);
            pbVar39[-5] = (byte)uVar24;
            pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)(iVar14 + 0x194);
            pbVar39[-3] = (byte)uVar24;
            pbVar39[-4] = (byte)((ushort)uVar24 >> 8);
            bVar10 = (byte)((ushort)*(undefined2 *)(iVar14 + 0x196) >> 8);
            bVar15 = (byte)*(undefined2 *)(iVar14 + 0x196);
          }
          else {
            uVar24 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar39[-5] >> (uVar19 & 0xff)) * 4) +
                      (uint)pbVar39[-6] * 2);
            pbVar39[-5] = (byte)uVar24;
            pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            pbVar39[-3] = (byte)uVar24;
            pbVar39[-4] = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar39[-1] >> (uVar19 & 0xff)) * 4) +
                      (uint)pbVar39[-2] * 2);
            bVar10 = (byte)((ushort)uVar24 >> 8);
            bVar15 = (byte)uVar24;
          }
          pbVar39[-1] = bVar15;
          param_3 = *(byte **)(unaff_r7 + 0x14);
          pbVar38 = pbVar38 + 1;
          pbVar39[-2] = bVar10;
          pbVar39 = pbVar39 + 6;
        } while (param_3 != pbVar38);
      }
      break;
    case 4:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar26 == 0) || (iVar14 = *(int *)(unaff_r7 + 0x18), iVar14 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar38 = (byte *)0x0;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          pbVar39 = pbVar39 + 3;
          do {
            uVar35 = (uint)pbVar39[-1];
            if (uVar35 == 0) {
              pbVar39[-2] = (byte)*(undefined2 *)(iVar14 + 0x198);
            }
            else if (uVar35 != 0xff) {
              uVar35 = (int)*(short *)(iVar14 + 0x198) * (0xff - uVar35) +
                       (int)(short)(ushort)pbVar39[-2] * (int)(short)(ushort)pbVar39[-1] + 0x80;
              pbVar39[-2] = (byte)((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff) >> 8);
            }
            pbVar38 = pbVar38 + 1;
            pbVar39 = pbVar39 + 2;
          } while (param_3 != pbVar38);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar35 == 0) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar39 = pbVar39 + 3;
            pbVar38 = (byte *)0x0;
            do {
              uVar35 = (uint)pbVar39[-1];
              if (uVar35 == 0xff) {
                bVar15 = in_r12[pbVar39[-2]];
              }
              else if (uVar35 == 0) {
                bVar15 = *(byte *)(iVar34 + 0x198);
              }
              else {
                uVar35 = *(byte *)(iVar26 + (uint)pbVar39[-2]) * uVar35 +
                         (int)*(short *)(iVar34 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar39[-1])
                         + 0x80;
                bVar15 = *(byte *)(iVar14 + (((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar38 = pbVar38 + 1;
              pbVar39[-2] = bVar15;
              pbVar39 = pbVar39 + 2;
            } while (param_3 != pbVar38);
          }
          else {
            pbVar39 = pbVar39 + 3;
            iVar14 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = (byte *)0x0;
            do {
              uVar35 = (uint)pbVar39[-1];
              if (uVar35 == 0xff) {
                bVar15 = in_r12[pbVar39[-2]];
              }
              else if (uVar35 == 0) {
                bVar15 = *(byte *)(iVar14 + 0x198);
              }
              else {
                uVar35 = *(byte *)(iVar26 + (uint)pbVar39[-2]) * uVar35 +
                         (int)*(short *)(iVar14 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar39[-1])
                         + 0x80;
                bVar15 = (byte)((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff) >> 8);
              }
              pbVar38 = pbVar38 + 1;
              pbVar39[-2] = bVar15;
              pbVar39 = pbVar39 + 2;
            } while (param_3 != pbVar38);
          }
        }
      }
      else if (((iVar11 == 0) || (iVar21 == 0)) || (iVar34 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar38 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar14 = *(int *)(unaff_r7 + 0x24);
        pbVar39 = pbVar39 + 5;
        do {
          uVar35 = (uint)*(ushort *)(pbVar39 + -2);
          if (uVar35 == 0) {
            uVar24 = *(undefined2 *)(iVar14 + 0x198);
            pbVar39[-3] = (byte)uVar24;
            pbVar39[-4] = (byte)((ushort)uVar24 >> 8);
          }
          else if (uVar35 != 0xffff) {
            uVar35 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
            uVar35 = (0xffff - uVar35) * (uint)*(ushort *)(iVar14 + 0x198) +
                     uVar35 * ((*(ushort *)(pbVar39 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar39 + -4) >> 8)) + 0x8000;
            iVar34 = uVar35 + (uVar35 >> 0x10);
            pbVar39[-3] = (byte)((uint)iVar34 >> 0x10);
            pbVar39[-4] = (byte)((uint)iVar34 >> 0x18);
          }
          pbVar38 = pbVar38 + 1;
          pbVar39 = pbVar39 + 4;
        } while (param_3 != pbVar38);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = pbVar39 + 5;
        if (uVar35 == 0) {
          in_r12 = (byte *)0xffff;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          pbVar38 = (byte *)0x0;
          do {
            uVar35 = (uint)*(ushort *)(pbVar39 + -2);
            if (uVar35 == 0xffff) {
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-4] * 2);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            else if (uVar35 == 0) {
              uVar24 = *(undefined2 *)(iVar14 + 0x198);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            else {
              uVar35 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
              uVar35 = uVar35 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-4] * 2) +
                       (0xffff - uVar35) * (uint)*(ushort *)(iVar14 + 0x1a2) + 0x8000;
              uVar35 = uVar35 + (uVar35 >> 0x10);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar21 + ((int)(uVar35 * 0x100 >> 0x18) >> (uVar19 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            pbVar38 = pbVar38 + 1;
            pbVar39[-4] = bVar10;
            pbVar39[-3] = bVar15;
            pbVar39 = pbVar39 + 4;
          } while (param_3 != pbVar38);
        }
        else {
          pbVar38 = (byte *)0x0;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar35 = (uint)*(ushort *)(pbVar39 + -2);
            if (uVar35 == 0xffff) {
              uVar5 = *(ushort *)
                       (*(int *)(iVar11 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4) +
                       (uint)pbVar39[-4] * 2);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar15 = (byte)uVar5;
            }
            else if (uVar35 == 0) {
              uVar5 = *(ushort *)(iVar14 + 0x198);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar15 = (byte)uVar5;
            }
            else {
              uVar35 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
              uVar35 = uVar35 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-4] * 2) +
                       (0xffff - uVar35) * (uint)*(ushort *)(iVar14 + 0x1a2) + 0x8000;
              uVar35 = uVar35 + (uVar35 >> 0x10);
              in_r12 = (byte *)(uVar35 >> 0x18);
              bVar15 = (byte)(uVar35 >> 0x10);
            }
            pbVar38 = pbVar38 + 1;
            pbVar39[-4] = (byte)in_r12;
            pbVar39[-3] = bVar15;
            pbVar39 = pbVar39 + 4;
          } while (param_3 != pbVar38);
        }
      }
      break;
    case 6:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar26 == 0) || (iVar14 = *(int *)(unaff_r7 + 0x18), iVar14 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar38 = (byte *)0x0;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          pbVar39 = pbVar39 + 5;
          do {
            bVar15 = pbVar39[-1];
            if (bVar15 == 0) {
              pbVar39[-4] = (byte)*(undefined2 *)(iVar14 + 0x192);
              pbVar39[-3] = (byte)*(undefined2 *)(iVar14 + 0x194);
              pbVar39[-2] = (byte)*(undefined2 *)(iVar14 + 0x196);
            }
            else if (bVar15 != 0xff) {
              sVar4 = 0xff - (ushort)bVar15;
              uVar36 = (int)*(short *)(iVar14 + 0x192) * (int)sVar4 +
                       (int)(short)(ushort)pbVar39[-4] * (int)(short)(ushort)bVar15 + 0x80;
              uVar19 = (int)*(short *)(iVar14 + 0x194) * (int)sVar4 +
                       (int)(short)(ushort)pbVar39[-3] * (int)(short)(ushort)bVar15 + 0x80;
              uVar35 = (int)*(short *)(iVar14 + 0x196) * (int)sVar4 +
                       (int)(short)(ushort)pbVar39[-2] * (int)(short)(ushort)bVar15 + 0x80;
              in_r12 = (byte *)(uVar36 * 0x10000 >> 0x18);
              pbVar39[-4] = (byte)((uint)(in_r12 + (uVar36 & 0xffff)) >> 8);
              pbVar39[-3] = (byte)((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff) >> 8);
              pbVar39[-2] = (byte)((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff) >> 8);
            }
            pbVar38 = pbVar38 + 1;
            pbVar39 = pbVar39 + 4;
          } while (param_3 != pbVar38);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar35 == 0) {
            iVar34 = *(int *)(unaff_r7 + 0x24);
            pbVar39 = pbVar39 + 5;
            pbVar38 = (byte *)0x0;
            do {
              uVar35 = (uint)pbVar39[-1];
              if (uVar35 == 0xff) {
                pbVar39[-4] = in_r12[pbVar39[-4]];
                pbVar39[-3] = in_r12[pbVar39[-3]];
                bVar15 = in_r12[pbVar39[-2]];
              }
              else if (uVar35 == 0) {
                pbVar39[-4] = (byte)*(undefined2 *)(iVar34 + 0x192);
                pbVar39[-3] = (byte)*(undefined2 *)(iVar34 + 0x194);
                bVar15 = *(byte *)(iVar34 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)pbVar39[-1];
                uVar19 = *(byte *)(iVar26 + (uint)pbVar39[-4]) * uVar35 +
                         (int)*(short *)(iVar34 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar34 + 0x19e);
                pbVar39[-4] = *(byte *)(iVar14 + (((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar19 = *(byte *)(iVar26 + (uint)pbVar39[-3]) * uVar35 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar34 + 0x1a0);
                pbVar39[-3] = *(byte *)(iVar14 + (((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar35 = *(byte *)(iVar26 + (uint)pbVar39[-2]) * uVar35 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar15 = *(byte *)(iVar14 + (((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar38 = pbVar38 + 1;
              pbVar39[-2] = bVar15;
              pbVar39 = pbVar39 + 4;
            } while (param_3 != pbVar38);
          }
          else {
            pbVar39 = pbVar39 + 5;
            iVar14 = *(int *)(unaff_r7 + 0x24);
            pbVar38 = (byte *)0x0;
            do {
              uVar35 = (uint)pbVar39[-1];
              if (uVar35 == 0xff) {
                pbVar39[-4] = in_r12[pbVar39[-4]];
                pbVar39[-3] = in_r12[pbVar39[-3]];
                bVar15 = in_r12[pbVar39[-2]];
              }
              else if (uVar35 == 0) {
                pbVar39[-4] = (byte)*(undefined2 *)(iVar14 + 0x192);
                pbVar39[-3] = (byte)*(undefined2 *)(iVar14 + 0x194);
                bVar15 = *(byte *)(iVar14 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)pbVar39[-1];
                uVar19 = *(byte *)(iVar26 + (uint)pbVar39[-4]) * uVar35 +
                         (int)*(short *)(iVar14 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar14 + 0x19e);
                pbVar39[-4] = (byte)((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff) >> 8);
                uVar19 = *(byte *)(iVar26 + (uint)pbVar39[-3]) * uVar35 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar14 + 0x1a0);
                pbVar39[-3] = (byte)((uVar19 * 0x10000 >> 0x18) + (uVar19 & 0xffff) >> 8);
                uVar35 = *(byte *)(iVar26 + (uint)pbVar39[-2]) * uVar35 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar15 = (byte)((uVar35 * 0x10000 >> 0x18) + (uVar35 & 0xffff) >> 8);
              }
              pbVar38 = pbVar38 + 1;
              pbVar39[-2] = bVar15;
              pbVar39 = pbVar39 + 4;
            } while (param_3 != pbVar38);
          }
        }
      }
      else if (((iVar11 == 0) || (iVar21 == 0)) || (iVar34 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar38 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar14 = *(int *)(unaff_r7 + 0x24);
        pbVar39 = pbVar39 + 9;
        do {
          uVar35 = (uint)*(ushort *)(pbVar39 + -2);
          if (uVar35 == 0) {
            uVar24 = *(undefined2 *)(iVar14 + 0x192);
            pbVar39[-7] = (byte)uVar24;
            pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)(iVar14 + 0x194);
            pbVar39[-5] = (byte)uVar24;
            pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
            uVar24 = *(undefined2 *)(iVar14 + 0x196);
            pbVar39[-3] = (byte)uVar24;
            pbVar39[-4] = (byte)((ushort)uVar24 >> 8);
          }
          else if (uVar35 != 0xffff) {
            uVar35 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
            iVar34 = 0xffff - uVar35;
            uVar19 = iVar34 * (uint)*(ushort *)(iVar14 + 0x192) +
                     uVar35 * ((*(ushort *)(pbVar39 + -8) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar39 + -8) >> 8)) + 0x8000;
            uVar36 = iVar34 * (uint)*(ushort *)(iVar14 + 0x194) +
                     uVar35 * ((*(ushort *)(pbVar39 + -6) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar39 + -6) >> 8)) + 0x8000;
            iVar26 = uVar19 + (uVar19 >> 0x10);
            uVar35 = iVar34 * (uint)*(ushort *)(iVar14 + 0x196) +
                     uVar35 * ((*(ushort *)(pbVar39 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar39 + -4) >> 8)) + 0x8000;
            iVar21 = uVar36 + (uVar36 >> 0x10);
            iVar34 = uVar35 + (uVar35 >> 0x10);
            pbVar39[-8] = (byte)((uint)iVar26 >> 0x18);
            pbVar39[-5] = (byte)((uint)iVar21 >> 0x10);
            pbVar39[-7] = (byte)((uint)iVar26 >> 0x10);
            pbVar39[-6] = (byte)((uint)iVar21 >> 0x18);
            pbVar39[-3] = (byte)((uint)iVar34 >> 0x10);
            pbVar39[-4] = (byte)((uint)iVar34 >> 0x18);
          }
          pbVar38 = pbVar38 + 1;
          pbVar39 = pbVar39 + 8;
        } while (param_3 != pbVar38);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = pbVar39 + 9;
        if (uVar35 == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x24);
          *(byte **)(unaff_r7 + 0x18) = param_3;
          pbVar38 = (byte *)0x0;
          do {
            uVar35 = (uint)*(ushort *)(pbVar39 + -2);
            if (uVar35 == 0xffff) {
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-7] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-8] * 2);
              pbVar39[-7] = (byte)uVar24;
              pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-5] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-6] * 2);
              pbVar39[-5] = (byte)uVar24;
              pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-4] * 2);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            else if (uVar35 == 0) {
              uVar24 = *(undefined2 *)(iVar14 + 0x192);
              pbVar39[-7] = (byte)uVar24;
              pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)(iVar14 + 0x194);
              pbVar39[-5] = (byte)uVar24;
              pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar14 + 0x196) >> 8);
              bVar15 = (byte)*(undefined2 *)(iVar14 + 0x196);
            }
            else {
              iVar34 = *(int *)(unaff_r7 + 0x1c);
              uVar36 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
              iVar26 = 0xffff - uVar36;
              uVar35 = uVar36 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-7] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-8] * 2) +
                       iVar26 * (uint)*(ushort *)(iVar14 + 0x19c) + 0x8000;
              uVar35 = uVar35 + (uVar35 >> 0x10);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar21 + ((int)(uVar35 * 0x100 >> 0x18) >> (uVar19 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
              pbVar39[-7] = (byte)uVar24;
              pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
              uVar35 = uVar36 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-5] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-6] * 2) +
                       iVar26 * (uint)*(ushort *)(iVar14 + 0x19e) + 0x8000;
              uVar35 = uVar35 + (uVar35 >> 0x10);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar21 + ((int)(uVar35 * 0x100 >> 0x18) >> (uVar19 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
              pbVar39[-5] = (byte)uVar24;
              pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
              in_r12 = (byte *)(uint)*(ushort *)
                                      (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff))
                                                         * 4) + (uint)pbVar39[-4] * 2);
              uVar35 = uVar36 * (int)in_r12 + iVar26 * (uint)*(ushort *)(iVar14 + 0x1a0) + 0x8000;
              uVar35 = uVar35 + (uVar35 >> 0x10);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar21 + ((int)(uVar35 * 0x100 >> 0x18) >> (uVar19 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            param_3 = *(byte **)(unaff_r7 + 0x18);
            pbVar38 = pbVar38 + 1;
            pbVar39[-4] = bVar10;
            pbVar39[-3] = bVar15;
            pbVar39 = pbVar39 + 8;
          } while (param_3 != pbVar38);
        }
        else {
          in_r12 = (byte *)0x0;
          iVar14 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar35 = (uint)*(ushort *)(pbVar39 + -2);
            if (uVar35 == 0xffff) {
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-7] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-8] * 2);
              pbVar39[-7] = (byte)uVar24;
              pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-5] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-6] * 2);
              pbVar39[-5] = (byte)uVar24;
              pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4) +
                        (uint)pbVar39[-4] * 2);
              bVar10 = (byte)((ushort)uVar24 >> 8);
              bVar15 = (byte)uVar24;
            }
            else if (uVar35 == 0) {
              uVar24 = *(undefined2 *)(iVar14 + 0x192);
              pbVar39[-7] = (byte)uVar24;
              pbVar39[-8] = (byte)((ushort)uVar24 >> 8);
              uVar24 = *(undefined2 *)(iVar14 + 0x194);
              pbVar39[-5] = (byte)uVar24;
              pbVar39[-6] = (byte)((ushort)uVar24 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar14 + 0x196) >> 8);
              bVar15 = (byte)*(undefined2 *)(iVar14 + 0x196);
            }
            else {
              uVar36 = (uVar35 & 0xff) << 8 | (uint)(*(ushort *)(pbVar39 + -2) >> 8);
              iVar21 = 0xffff - uVar36;
              bVar15 = pbVar39[-5];
              uVar35 = uVar36 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-7] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-8] * 2) +
                       iVar21 * (uint)*(ushort *)(iVar14 + 0x19c) + 0x8000;
              iVar26 = uVar35 + (uVar35 >> 0x10);
              *(uint *)(unaff_r7 + 0x1c) = iVar21 * (uint)*(ushort *)(iVar14 + 0x19e) + 0x8000;
              pbVar39[-7] = (byte)((uint)iVar26 >> 0x10);
              pbVar39[-8] = (byte)((uint)iVar26 >> 0x18);
              uVar35 = uVar36 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)bVar15 >> (uVar19 & 0xff)) * 4) +
                                 (uint)pbVar39[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
              uVar5 = *(ushort *)(iVar14 + 0x1a0);
              iVar26 = uVar35 + (uVar35 >> 0x10);
              pbVar39[-5] = (byte)((uint)iVar26 >> 0x10);
              pbVar39[-6] = (byte)((uint)iVar26 >> 0x18);
              uVar35 = uVar36 * *(ushort *)
                                 (*(int *)(iVar34 + ((int)(uint)pbVar39[-3] >> (uVar19 & 0xff)) * 4)
                                 + (uint)pbVar39[-4] * 2) + iVar21 * (uint)uVar5 + 0x8000;
              iVar26 = uVar35 + (uVar35 >> 0x10);
              bVar10 = (byte)((uint)iVar26 >> 0x18);
              bVar15 = (byte)((uint)iVar26 >> 0x10);
            }
            in_r12 = in_r12 + 1;
            pbVar39[-4] = bVar10;
            pbVar39[-3] = bVar15;
            pbVar39 = pbVar39 + 8;
          } while (param_3 != in_r12);
        }
      }
    }
    goto LAB_0c3218da;
  }
joined_r0x0c321518:
  if (((int)(param_1 << 0x16) < 0) && (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b')) {
LAB_0c321526:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) != '\x03') {
      iVar14 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      puVar22 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar14 + 1);
      puVar17 = (undefined2 *)((int)puVar22 + iVar14);
      if (puVar22 < puVar17) {
        do {
          puVar22 = (undefined2 *)((int)puVar22 - 1);
          puVar17 = puVar17 + -1;
          *puVar17 = CONCAT11(*(undefined1 *)puVar22,*(undefined1 *)puVar22);
        } while (puVar22 < puVar17);
        iVar14 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      iVar34 = *(int *)(unaff_r7 + 0x20);
      *(int *)(iVar34 + 4) = iVar14 << 1;
      *(char *)(iVar34 + 0xb) = *(char *)(iVar34 + 10) << 4;
      *(undefined1 *)(iVar34 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0)) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
    param_1 = *(uint *)(iVar14 + 0xa8);
    if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    iVar34 = *(int *)(unaff_r7 + 0x20);
    bVar15 = *(byte *)(iVar34 + 8);
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    puVar27 = (ushort *)(iVar14 + 1);
    if (bVar15 == 3) {
      if ((int)(param_1 << 0x1d) < 0) {
        uVar35 = (uint)*(byte *)(iVar34 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar35 = (uint)*(byte *)(iVar34 + 9);
    if ((bVar15 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar21 = *(int *)(unaff_r7 + 0x24);
    iVar26 = 4;
    *(uint *)(unaff_r7 + 0x2c) = uVar35 - *(byte *)(iVar21 + 0x1d6);
    *(uint *)(unaff_r7 + 0x30) = uVar35 - *(byte *)(iVar21 + 0x1d7);
    iVar34 = 3;
    iVar11 = 3;
    iVar21 = uVar35 - *(byte *)(iVar21 + 0x1d5);
    *(int *)(unaff_r7 + 0x28) = iVar21;
    if ((bVar15 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < iVar21) && (iVar21 < (int)uVar35)) {
      if (iVar34 != 1) {
        iVar26 = 3;
LAB_0c3213e6:
        iVar34 = *(int *)(unaff_r7 + 0x2c);
        if (0 < iVar34) {
          bVar8 = true;
          goto LAB_0c3213f0;
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar26 != 2) {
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
      iVar26 = 3;
LAB_0c321ab0:
      iVar34 = *(int *)(unaff_r7 + 0x2c);
      bVar8 = false;
      if (iVar34 < 1) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar26 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if (iVar34 < (int)uVar35) {
        if (iVar26 == 2) goto LAB_0c323124;
        iVar34 = *(int *)(unaff_r7 + 0x30);
        if (0 < iVar34) {
          bVar8 = true;
          goto LAB_0c321408;
        }
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        if (iVar26 != 4) goto LAB_0c323180;
        bVar8 = true;
        goto LAB_0c321ad6;
      }
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      if (iVar26 != 2) goto LAB_0c321ac2;
      iVar34 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    if (iVar34 << 0x1d < 0) {
      puVar27 = (ushort *)(iVar14 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    iVar14 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
    param_1 = *(uint *)(iVar14 + 0xa8);
    if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar34 = **(int **)(unaff_r7 + 0x20);
    puVar27 = (ushort *)(iVar14 + 1);
    if (cVar2 == '\x06') {
      uVar35 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pbVar39 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar27);
      if (uVar35 == 8) {
        if (iVar34 != 0) {
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 1;
            pbVar39[-1] = ~pbVar39[-1];
            pbVar39 = pbVar39 + -4;
          } while (iVar34 != iVar14);
          goto LAB_0c321384;
        }
      }
      else if (iVar34 != 0) {
        iVar14 = 0;
        do {
          iVar14 = iVar14 + 1;
          pbVar39[-2] = ~pbVar39[-2];
          pbVar39[-1] = ~pbVar39[-1];
          pbVar39 = pbVar39 + -8;
        } while (iVar34 != iVar14);
        goto LAB_0c321384;
      }
      bVar15 = 6;
      if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if (cVar2 != '\x04') goto joined_r0x0c32138c;
    uVar35 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
    pbVar39 = (byte *)((int)puVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (uVar35 == 8) {
      if (iVar34 == 0) goto LAB_0c32312a;
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        pbVar39[-1] = ~pbVar39[-1];
        pbVar39 = pbVar39 + -2;
      } while (iVar34 != iVar14);
LAB_0c321384:
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32138c;
    }
    if (iVar34 != 0) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        pbVar39[-2] = ~pbVar39[-2];
        pbVar39[-1] = ~pbVar39[-1];
        pbVar39 = pbVar39 + -4;
      } while (iVar34 != iVar14);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    bVar15 = 4;
LAB_0c3213b6:
    iVar26 = 2;
    iVar21 = uVar35 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
    iVar11 = 1;
    *(int *)(unaff_r7 + 0x28) = iVar21;
    iVar34 = iVar11;
    if ((bVar15 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    *(uint *)(unaff_r7 + iVar11 * 4 + 0x28) = uVar35 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
    if (0 < iVar21) {
      if (iVar21 < (int)uVar35) goto LAB_0c3213e6;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      goto LAB_0c321ab0;
    }
    bVar8 = false;
    iVar34 = *(int *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (0 < iVar34) goto LAB_0c3213f0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    if (iVar26 == 2) goto LAB_0c321aee;
    iVar26 = 4;
LAB_0c321ac2:
    iVar34 = *(int *)(unaff_r7 + 0x30);
    if (iVar34 < 1) {
LAB_0c321aca:
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      if (iVar26 == 4) {
LAB_0c321ad6:
        if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar35))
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
      if ((int)uVar35 <= iVar34) goto LAB_0c321aca;
      if (iVar26 != 4) {
LAB_0c323180:
        iVar34 = 3;
        goto LAB_0c321426;
      }
      if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar35 <= *(int *)(unaff_r7 + 0x34))) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
LAB_0c321424:
      iVar34 = 4;
    }
LAB_0c321426:
    switch(uVar35) {
    case 2:
      puVar37 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar27);
      if (puVar27 < puVar37) {
        do {
          puVar29 = (ushort *)((int)puVar27 + 1);
          *(byte *)puVar27 = (byte)*puVar27 >> 1 & 0x55;
          puVar27 = puVar29;
        } while (puVar37 != puVar29);
      }
      break;
    case 4:
      uVar35 = *(uint *)(unaff_r7 + 0x28);
      iVar14 = 0xf >> (uVar35 & 0xff);
      puVar37 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar27);
      if (puVar27 < puVar37) {
        do {
          puVar29 = (ushort *)((int)puVar27 + 1);
          *(byte *)puVar27 =
               (byte)((int)(uint)(byte)*puVar27 >> (uVar35 & 0xff)) &
               (char)iVar14 + (char)(iVar14 << 4);
          puVar27 = puVar29;
        } while (puVar37 != puVar29);
      }
      break;
    case 8:
      puVar37 = (ushort *)((int)puVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar27 < puVar37) {
        iVar14 = 0;
        pbVar39 = (byte *)((int)puVar27 + -1);
        do {
          iVar26 = iVar14 * 4;
          pbVar39 = pbVar39 + 1;
          iVar14 = iVar14 + 1;
          if (iVar34 <= iVar14) {
            iVar14 = 0;
          }
          *pbVar39 = (byte)((int)(uint)*pbVar39 >> (*(uint *)(unaff_r7 + iVar26 + 0x28) & 0xff));
        } while ((byte *)((int)puVar37 + -1) != pbVar39);
      }
      break;
    case 0x10:
      puVar37 = (ushort *)((int)puVar27 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar27 < puVar37) {
        iVar14 = 0;
        do {
          iVar26 = (int)((*puVar27 & 0xff) << 8 | (uint)(*puVar27 >> 8)) >>
                   (*(uint *)(unaff_r7 + iVar14 * 4 + 0x28) & 0xff);
          puVar29 = puVar27 + 1;
          *(byte *)puVar27 = (byte)((uint)iVar26 >> 8);
          iVar14 = iVar14 + 1;
          if (iVar34 <= iVar14) {
            iVar14 = 0;
          }
          *(byte *)((int)puVar27 + 1) = (byte)iVar26;
          puVar27 = puVar29;
        } while (puVar29 < puVar37);
      }
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
    if ((int)(param_1 << 0x1d) < 0) {
      iVar14 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      uVar35 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      puVar27 = (ushort *)(iVar14 + 1);
LAB_0c321820:
      if (uVar35 < 8) {
        uVar19 = **(uint **)(unaff_r7 + 0x20);
        if (uVar35 == 2) {
          pbVar39 = (byte *)((int)puVar27 + (uVar19 - 1 >> 2));
          uVar35 = (-4 - uVar19) * 2 & 6;
          if (uVar19 != 0) {
            pbVar38 = (byte *)(iVar14 + uVar19 + 1);
            do {
              pbVar38 = pbVar38 + -1;
              *pbVar38 = (byte)((int)(uint)*pbVar39 >> (uVar35 & 0xff)) & 3;
              if (uVar35 == 6) {
                uVar35 = 0;
                pbVar39 = pbVar39 + -1;
              }
              else {
                uVar35 = uVar35 + 2;
              }
            } while ((byte *)((1 - uVar19) + iVar14 + uVar19) != pbVar38);
          }
        }
        else if (uVar35 == 4) {
          pbVar39 = (byte *)((int)puVar27 + (uVar19 - 1 >> 1));
          iVar34 = (uVar19 & 1) << 2;
          if (uVar19 != 0) {
            pbVar38 = (byte *)(iVar14 + uVar19 + 1);
            do {
              pbVar38 = pbVar38 + -1;
              *pbVar38 = (byte)((int)(uint)*pbVar39 >> iVar34) & 0xf;
              if (iVar34 == 0) {
                iVar34 = 4;
              }
              else {
                iVar34 = 0;
                pbVar39 = pbVar39 + -1;
              }
            } while (pbVar38 != (byte *)((1 - uVar19) + iVar14 + uVar19));
          }
        }
        else if (uVar35 == 1) {
          pbVar39 = (byte *)((int)puVar27 + (uVar19 - 1 >> 3));
          uVar35 = -uVar19 & 7;
          if (uVar19 != 0) {
            pbVar38 = (byte *)(iVar14 + uVar19 + 1);
            do {
              pbVar38 = pbVar38 + -1;
              *pbVar38 = (byte)((int)(uint)*pbVar39 >> (uVar35 & 0xff)) & 1;
              if (uVar35 == 7) {
                uVar35 = 0;
                pbVar39 = pbVar39 + -1;
              }
              else {
                uVar35 = uVar35 + 1;
              }
            } while (pbVar38 != (byte *)((1 - uVar19) + iVar14 + uVar19));
          }
        }
        iVar14 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar14 + 9) = 8;
        *(byte *)(iVar14 + 0xb) = *(byte *)(iVar14 + 10) << 3;
        *(uint *)(iVar14 + 4) = *(byte *)(iVar14 + 10) * uVar19;
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
      iVar14 = *(int *)(unaff_r7 + 0x24);
      if (*(int *)(iVar14 + 0x170) < 0) {
        iVar34 = *(int *)(iVar14 + 0xa8);
      }
      else {
        FUN_0c328a34(iVar14,*(undefined4 *)(unaff_r7 + 0x20));
        iVar34 = *(int *)(iVar14 + 0xa8);
      }
    }
    else {
      iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    }
  }
  if (iVar34 << 0x1f < 0) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3289a8(iVar14,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
    iVar34 = *(int *)(iVar14 + 0xa8);
  }
  if (iVar34 << 0xf < 0) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
    iVar34 = *(int *)(iVar14 + 0xa8);
  }
  if (iVar34 << 0x10 < 0) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    puVar32 = *(uint **)(unaff_r7 + 0x20);
    iVar26 = *(int *)(iVar14 + 0x150);
    uVar35 = *(uint *)(iVar14 + 0xa4);
    uVar19 = *puVar32;
    puVar12 = (undefined1 *)(iVar26 + 1);
    uVar6 = (undefined1)*(undefined2 *)(iVar14 + 0x186);
    uVar9 = (undefined1)((ushort)*(undefined2 *)(iVar14 + 0x186) >> 8);
    if ((char)puVar32[2] == '\0') {
      if (*(char *)((int)puVar32 + 9) == '\b') {
        puVar18 = puVar12 + uVar19;
        puVar28 = puVar12 + uVar19 * 2;
        if ((uVar35 & 0x80) == 0) {
          if (uVar19 != 0) {
            do {
              puVar18 = puVar18 + -1;
              puVar28[-1] = *puVar18;
              puVar28 = puVar28 + -2;
              *puVar28 = uVar6;
            } while (puVar12 != puVar18);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar14 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar14 + 4) = uVar19 << 1;
          *(undefined2 *)(iVar14 + 10) = 0x1002;
        }
        else {
          if (1 < uVar19) {
            puVar12 = puVar28;
            do {
              puVar12[-1] = uVar6;
              puVar18 = puVar18 + -1;
              puVar12 = puVar12 + -2;
              *puVar12 = *puVar18;
            } while (puVar18 != (undefined1 *)(iVar26 + 2));
            puVar28 = puVar28 + uVar19 * -2 + 2;
          }
          uVar24 = 0x1002;
          puVar28[-1] = uVar6;
          iVar14 = uVar19 << 1;
LAB_0c322166:
          iVar26 = *(int *)(unaff_r7 + 0x20);
          iVar34 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar26 + 4) = iVar14;
          iVar34 = *(int *)(iVar34 + 0xa8);
          *(undefined2 *)(iVar26 + 10) = uVar24;
        }
      }
      else {
        if (*(char *)((int)puVar32 + 9) != '\x10') goto LAB_0c321294;
        puVar18 = puVar12 + uVar19 * 2;
        puVar12 = puVar12 + uVar19 * 4;
        if ((uVar35 & 0x80) == 0) {
          if (uVar19 != 0) {
            uVar35 = 0;
            do {
              uVar35 = uVar35 + 1;
              puVar12[-1] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar12[-2] = *puVar18;
              puVar12[-3] = uVar6;
              puVar12 = puVar12 + -4;
              *puVar12 = uVar9;
            } while (uVar19 != uVar35);
            iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar14 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar14 + 4) = uVar19 << 2;
          *(undefined2 *)(iVar14 + 10) = 0x2002;
        }
        else {
          if (1 < uVar19) {
            uVar35 = 1;
            puVar28 = puVar12;
            do {
              puVar28[-1] = uVar6;
              puVar28[-2] = uVar9;
              uVar35 = uVar35 + 1;
              puVar28[-3] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar28 = puVar28 + -4;
              *puVar28 = *puVar18;
            } while (uVar19 != uVar35);
            puVar12 = puVar12 + uVar19 * -4 + 4;
          }
          uVar24 = 0x2002;
          puVar12[-1] = uVar6;
          puVar12[-2] = uVar9;
          iVar14 = uVar19 << 2;
LAB_0c321720:
          iVar26 = *(int *)(unaff_r7 + 0x20);
          iVar34 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar26 + 4) = iVar14;
          iVar34 = *(int *)(iVar34 + 0xa8);
          *(undefined2 *)(iVar26 + 10) = uVar24;
        }
      }
    }
    else if ((char)puVar32[2] == '\x02') {
      if (*(char *)((int)puVar32 + 9) == '\b') {
        puVar12 = puVar12 + uVar19 * 3;
        puVar18 = puVar12 + uVar19;
        if ((uVar35 & 0x80) != 0) {
          if (1 < uVar19) {
            puVar13 = puVar12 + uVar19 * -3 + 3;
            puVar28 = puVar18;
            do {
              puVar28[-1] = uVar6;
              puVar28[-2] = puVar12[-1];
              puVar28[-3] = puVar12[-2];
              puVar12 = puVar12 + -3;
              puVar28 = puVar28 + -4;
              *puVar28 = *puVar12;
            } while (puVar12 != puVar13);
            puVar18 = puVar18 + uVar19 * -4 + 4;
          }
          puVar18[-1] = uVar6;
          uVar24 = 0x2004;
          iVar14 = uVar19 << 2;
          goto LAB_0c322166;
        }
        if (uVar19 != 0) {
          puVar28 = puVar12 + uVar19 * -3;
          do {
            puVar18[-1] = puVar12[-1];
            puVar18[-2] = puVar12[-2];
            puVar12 = puVar12 + -3;
            puVar18[-3] = *puVar12;
            puVar18 = puVar18 + -4;
            *puVar18 = uVar6;
          } while (puVar28 != puVar12);
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar14 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar14 + 4) = uVar19 << 2;
        *(undefined2 *)(iVar14 + 10) = 0x2004;
      }
      else {
        if (*(char *)((int)puVar32 + 9) != '\x10') goto LAB_0c321294;
        puVar12 = puVar12 + uVar19 * 6;
        puVar18 = puVar12 + uVar19 * 2;
        if ((uVar35 & 0x80) != 0) {
          if (1 < uVar19) {
            uVar35 = 1;
            puVar28 = puVar18;
            do {
              puVar28[-1] = uVar6;
              puVar28[-2] = uVar9;
              uVar35 = uVar35 + 1;
              puVar28[-3] = puVar12[-1];
              puVar28[-4] = puVar12[-2];
              puVar28[-5] = puVar12[-3];
              puVar28[-6] = puVar12[-4];
              puVar28[-7] = puVar12[-5];
              puVar12 = puVar12 + -6;
              puVar28 = puVar28 + -8;
              *puVar28 = *puVar12;
            } while (uVar19 != uVar35);
            puVar18 = puVar18 + uVar19 * -8 + 8;
          }
          puVar18[-1] = uVar6;
          puVar18[-2] = uVar9;
          uVar24 = 0x4004;
          iVar14 = uVar19 << 3;
          goto LAB_0c321720;
        }
        if (uVar19 != 0) {
          uVar35 = 0;
          do {
            uVar35 = uVar35 + 1;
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
          } while (uVar19 != uVar35);
          iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar14 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar14 + 4) = uVar19 << 3;
        *(undefined2 *)(iVar14 + 10) = 0x4004;
      }
    }
  }
  if (iVar34 << 0xe < 0) {
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar14 = **(int **)(unaff_r7 + 0x20);
    iVar26 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
    if (cVar2 == '\x06') {
      puVar31 = (undefined4 *)(iVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar14 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          puVar12 = (undefined1 *)((int)puVar31 + -1);
          puVar18 = (undefined1 *)((int)puVar31 + -3);
          puVar28 = (undefined1 *)((int)puVar31 + -2);
          puVar31 = puVar31 + -1;
          iVar34 = iVar34 + 1;
          *puVar31 = CONCAT13(*puVar28,CONCAT12(*puVar18,CONCAT11(*(undefined1 *)puVar31,*puVar12)))
          ;
        } while (iVar14 != iVar34);
      }
      else {
        if (iVar14 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          iVar34 = iVar34 + 1;
          puVar1 = puVar31 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar31 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar31 + -2)));
          puVar31[-1] = *(undefined4 *)((int)puVar31 + -6);
          puVar31 = puVar1;
        } while (iVar14 != iVar34);
      }
    }
    else {
      if (cVar2 != '\x04') goto LAB_0c321294;
      puVar31 = (undefined4 *)(iVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar14 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          uVar9 = *(undefined1 *)((int)puVar31 + -1);
          iVar34 = iVar34 + 1;
          *(undefined1 *)((int)puVar31 + -1) = *(undefined1 *)((int)puVar31 + -2);
          puVar31 = (undefined4 *)((int)puVar31 + -2);
          *(undefined1 *)puVar31 = uVar9;
        } while (iVar14 != iVar34);
      }
      else {
        if (iVar14 == 0) goto LAB_0c321294;
        iVar34 = 0;
        do {
          puVar22 = (undefined2 *)((int)puVar31 + -2);
          puVar12 = (undefined1 *)((int)puVar31 + -3);
          puVar31 = puVar31 + -1;
          iVar34 = iVar34 + 1;
          *puVar31 = CONCAT13(*puVar12,CONCAT12(*(undefined1 *)puVar31,*puVar22));
        } while (iVar14 != iVar34);
      }
    }
    iVar34 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
LAB_0c321294:
  if (iVar34 << 0x1b < 0) {
LAB_0c321774:
    iVar14 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
    iVar34 = *(int *)(iVar14 + 0xa8);
  }
  if (iVar34 << 0xb < 0) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    if (*(code **)(iVar14 + 0x90) != (code *)0x0) {
      (**(code **)(iVar14 + 0x90))
                (iVar14,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar14 + 0x150) + 1);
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
    piVar30 = *(int **)(unaff_r7 + 0x20);
    *(byte *)((int)piVar30 + 0xb) = bVar15;
    if (bVar15 < 8) {
      uVar35 = *piVar30 * (uint)bVar15 + 7 >> 3;
    }
    else {
      uVar35 = *piVar30 * (uint)(bVar15 >> 3);
    }
    piVar30[1] = uVar35;
  }
  return;
LAB_0c321246:
  if (-1 < (int)(param_1 << 0x19)) goto joined_r0x0c321518;
  goto LAB_0c3214fc;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar35 = 0x801;
  iVar14 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar14 + 4) = iVar34;
  *(undefined1 *)(iVar14 + 8) = 3;
  *(undefined2 *)(iVar14 + 10) = 0x801;
  goto LAB_0c3234f8;
  while (*pbVar39 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198), param_3 != pbVar39) {
LAB_0c3228ee:
    pbVar39 = pbVar39 + 1;
    if ((uint)*pbVar39 != (uint)uVar5) {
      *pbVar39 = in_r12[*pbVar39];
      if (param_3 == pbVar39) break;
      goto LAB_0c3228ee;
    }
  }
  goto LAB_0c3218da;
FUN_0c321f5c:
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  if ((*(short *)(param_3 + 0x174) != 0) ||
     (uVar35 = (uint)param_3[0x17b], (int)(uVar35 << 0x1d) < 0)) goto FUN_0c321f78;
  goto LAB_0c3218f8;
}


