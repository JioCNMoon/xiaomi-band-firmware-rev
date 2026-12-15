// FUN_0c32287a @ 0xc32287a  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c32287a(uint param_1,byte *param_2,byte *param_3,ushort *param_4)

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
  byte *pbVar14;
  byte bVar15;
  char *pcVar16;
  undefined2 *puVar17;
  undefined1 *puVar18;
  int extraout_r1;
  int extraout_r1_00;
  char cVar19;
  int iVar20;
  undefined2 *puVar21;
  byte *pbVar22;
  undefined2 uVar23;
  char *pcVar24;
  int iVar25;
  ushort *puVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  ushort *puVar30;
  int *piVar31;
  undefined4 *puVar32;
  uint *puVar33;
  byte *pbVar34;
  int iVar35;
  int unaff_r7;
  uint uVar36;
  uint unaff_r9;
  int unaff_r11;
  uint uVar37;
  ushort *puVar38;
  byte *in_r12;
  byte *pbVar39;
  byte *pbVar40;
  
code_r0x0c32287a:
  if (unaff_r11 == 0) {
    if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
    iVar28 = *(int *)(unaff_r7 + 0x24);
    in_r12 = (byte *)(uint)*(ushort *)(iVar28 + 0x1e8);
    pbVar14 = (byte *)0x0;
    puVar26 = param_4;
    do {
      if ((byte *)((*puVar26 & 0xff) << 8 | (uint)(*puVar26 >> 8)) == in_r12) {
        uVar23 = *(undefined2 *)(iVar28 + 0x198);
        *(byte *)(param_4 + (int)pbVar14) = (byte)((ushort)uVar23 >> 8);
        *(byte *)((int)puVar26 + 1) = (byte)uVar23;
      }
      pbVar14 = pbVar14 + 1;
      puVar26 = puVar26 + 1;
    } while (param_3 != pbVar14);
  }
  else {
    if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
    param_2 = param_2 + 3;
    pbVar14 = (byte *)0x0;
    uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
    do {
      if (((*(ushort *)(param_2 + -2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8)) ==
          (uint)uVar5) {
        uVar23 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
      }
      else {
        uVar23 = *(undefined2 *)
                  (*(int *)(unaff_r11 + ((int)(uint)param_2[-1] >> (unaff_r9 & 0xff)) * 4) +
                  (uint)param_2[-2] * 2);
      }
      pbVar14 = pbVar14 + 1;
      param_2[-1] = (byte)uVar23;
      param_2[-2] = (byte)((ushort)uVar23 >> 8);
      param_2 = param_2 + 2;
    } while (param_3 != pbVar14);
  }
LAB_0c3218da:
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
  if ((int)(param_1 << 0x18) < 0) goto LAB_0c321f66;
LAB_0c3218f2:
  uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
LAB_0c3218f8:
  if (uVar27 == 3) goto FUN_0c321f78;
  puVar32 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar28 = *(int *)(unaff_r7 + 0x24);
  bVar15 = *(byte *)((int)puVar32 + 9);
  pbVar14 = *(byte **)(iVar28 + 0x150);
  param_3 = *(byte **)(iVar28 + 0x1b8);
  iVar35 = *(int *)(iVar28 + 0x1bc);
  in_r12 = (byte *)*puVar32;
  uVar27 = *(uint *)(iVar28 + 0x1b0);
  if (bVar15 < 9) {
    if (param_3 == (byte *)0x0) goto FUN_0c321f78;
    pbVar39 = pbVar14 + 1;
    switch(*(undefined1 *)(puVar32 + 2)) {
    case 0:
      if (bVar15 == 2) {
        if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
        pbVar34 = (byte *)0x0;
        pbVar40 = pbVar39;
        do {
          uVar37 = (uint)*pbVar40;
          pbVar34 = pbVar34 + 4;
          uVar36 = uVar37 & 0xc0;
          *pbVar40 = param_3[(int)uVar36 >> 4 | uVar36 >> 2 | uVar36 | uVar36 >> 6] & 0xc0 |
                     param_3[(uVar37 << 0x1a) >> 0x1e | (uVar37 & 0x30) >> 2 | (uVar37 & 0x30) * 5]
                     >> 2 & 0x30 | param_3[(uVar37 & 3) * 0x55] >> 6 |
                     param_3[(uVar37 << 0x1c) >> 0x1e | uVar37 & 0xc | (uVar37 & 0xc) * 0x14] >> 4 &
                     0xc;
          pbVar40 = pbVar40 + 1;
        } while (pbVar34 < in_r12);
        cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
        if (cVar2 == '\x04') {
LAB_0c323986:
          pbVar14 = (byte *)0x0;
          do {
            bVar15 = *pbVar39;
            pbVar14 = pbVar14 + 2;
            *pbVar39 = param_3[bVar15 & 0xf0 | (uint)(bVar15 >> 4)] & 0xf0 |
                       param_3[(bVar15 & 0xf) * 0x11] >> 4;
            pbVar39 = pbVar39 + 1;
          } while (pbVar14 < in_r12);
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
          pbVar40 = pbVar39 + 1;
          *pbVar39 = param_3[*pbVar39];
          pbVar39 = pbVar40;
        } while (pbVar14 + (int)in_r12 != pbVar40);
      }
      break;
    default:
      goto FUN_0c321f78;
    case 2:
      if (bVar15 != 8) goto FUN_0c32272c;
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      in_r12 = (byte *)((int)in_r12 * 3);
      pbVar39 = pbVar14 + (int)in_r12;
      do {
        pbVar14[1] = param_3[pbVar14[1]];
        pbVar14[2] = param_3[pbVar14[2]];
        pbVar40 = pbVar14 + 3;
        pbVar14 = pbVar14 + 3;
        *pbVar14 = param_3[*pbVar40];
      } while (pbVar39 != pbVar14);
      break;
    case 4:
      if (bVar15 != 8) goto FUN_0c3226ee;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar14 = (byte *)0x0;
      do {
        pbVar39[(int)pbVar14 * 2] = param_3[pbVar39[(int)pbVar14 * 2]];
        pbVar14 = pbVar14 + 1;
      } while (in_r12 != pbVar14);
      break;
    case 6:
      if (bVar15 != 8) goto FUN_0c32266c;
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar39 = (byte *)0x0;
      pbVar14 = pbVar14 + 5;
      do {
        pbVar39 = pbVar39 + 1;
        pbVar14[-4] = param_3[pbVar14[-4]];
        pbVar14[-3] = param_3[pbVar14[-3]];
        pbVar14[-2] = param_3[pbVar14[-2]];
        pbVar14 = pbVar14 + 4;
      } while (in_r12 != pbVar39);
    }
  }
  else {
    if ((bVar15 != 0x10) || (iVar35 == 0)) goto FUN_0c321f78;
    param_3 = (byte *)(uint)*(byte *)(puVar32 + 2);
    switch(param_3) {
    case (byte *)0x0:
      if (in_r12 != (byte *)0x0) {
code_r0x0c32284c:
        pbVar39 = (byte *)0x0;
        pbVar14 = pbVar14 + 3;
        do {
          pbVar39 = pbVar39 + 1;
          uVar5 = *(ushort *)
                   (*(int *)(iVar35 + ((int)(uint)pbVar14[-1] >> (uVar27 & 0xff)) * 4) +
                   (uint)pbVar14[-2] * 2);
          pbVar14[-1] = (byte)uVar5;
          param_3 = (byte *)(uint)(uVar5 >> 8);
          pbVar14[-2] = (byte)(uVar5 >> 8);
          pbVar14 = pbVar14 + 2;
        } while (in_r12 != pbVar39);
      }
      break;
    default:
      goto FUN_0c321f78;
    case (byte *)0x2:
FUN_0c32272c:
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      pbVar39 = (byte *)0x0;
      pbVar14 = pbVar14 + 7;
      do {
        pbVar39 = pbVar39 + 1;
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar14[-5] >> (uVar27 & 0xff)) * 4) +
                  (uint)pbVar14[-6] * 2);
        pbVar14[-5] = (byte)uVar23;
        pbVar14[-6] = (byte)((ushort)uVar23 >> 8);
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar14[-3] >> (uVar27 & 0xff)) * 4) +
                  (uint)pbVar14[-4] * 2);
        pbVar14[-3] = (byte)uVar23;
        pbVar14[-4] = (byte)((ushort)uVar23 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar14[-1] >> (uVar27 & 0xff)) * 4) +
                 (uint)pbVar14[-2] * 2);
        pbVar14[-1] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar14[-2] = (byte)(uVar5 >> 8);
        pbVar14 = pbVar14 + 6;
      } while (in_r12 != pbVar39);
      break;
    case (byte *)0x4:
FUN_0c3226ee:
      if (in_r12 == (byte *)0x0) {
LAB_0c3239ea:
        if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
        goto LAB_0c321f94;
      }
      pbVar39 = (byte *)0x0;
      pbVar14 = pbVar14 + 5;
      do {
        pbVar39 = pbVar39 + 1;
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar14[-3] >> (uVar27 & 0xff)) * 4) +
                 (uint)pbVar14[-4] * 2);
        pbVar14[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar14[-4] = (byte)(uVar5 >> 8);
        pbVar14 = pbVar14 + 4;
      } while (in_r12 != pbVar39);
      break;
    case (byte *)0x6:
FUN_0c32266c:
      if (in_r12 == (byte *)0x0) goto LAB_0c3239ea;
      pbVar39 = (byte *)0x0;
      pbVar14 = pbVar14 + 9;
      do {
        pbVar39 = pbVar39 + 1;
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar14[-7] >> (uVar27 & 0xff)) * 4) +
                  (uint)pbVar14[-8] * 2);
        pbVar14[-7] = (byte)uVar23;
        pbVar14[-8] = (byte)((ushort)uVar23 >> 8);
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar14[-5] >> (uVar27 & 0xff)) * 4) +
                  (uint)pbVar14[-6] * 2);
        pbVar14[-5] = (byte)uVar23;
        pbVar14[-6] = (byte)((ushort)uVar23 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar14[-3] >> (uVar27 & 0xff)) * 4) +
                 (uint)pbVar14[-4] * 2);
        pbVar14[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar14[-4] = (byte)(uVar5 >> 8);
        pbVar14 = pbVar14 + 8;
      } while (in_r12 != pbVar39);
    }
  }
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
FUN_0c321f78:
  if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
  if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
  pbVar14 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c321f94:
  param_3 = (byte *)0x0;
  FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),pbVar14 + 1);
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if (-1 < (int)(param_1 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
  bVar15 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
  if (-1 < (int)((uint)bVar15 << 0x1d)) goto LAB_0c32123a;
  cVar2 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  if (cVar2 == '\b') {
    iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
    if (iVar28 != 0) {
      if ((bVar15 & 2) == 0) {
        in_r12 = (byte *)0x2;
      }
      else {
        in_r12 = (byte *)0x4;
      }
      if (param_3 == (byte *)0x0) goto LAB_0c32123a;
      pbVar14 = (byte *)0x0;
      do {
        param_3 = param_3 + -1;
        (pcVar16 + (int)in_r12)[(int)pbVar14] =
             *(char *)(iVar28 + (uint)(byte)(pcVar16 + (int)in_r12)[(int)pbVar14]);
        pbVar14 = pbVar14 + (int)in_r12;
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
        iVar28 = 3;
        iVar35 = 4;
      }
      else {
        iVar28 = 7;
        iVar35 = 8;
      }
      uVar27 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
      pcVar24 = pcVar16 + iVar28;
      if (param_3 == (byte *)0x0) {
        if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
        if (-1 < (int)(param_1 << 0x15)) goto LAB_0c321246;
        goto LAB_0c3215f8;
      }
      pcVar16 = pcVar24 + 1;
      do {
        param_3 = param_3 + -1;
        uVar23 = *(undefined2 *)
                  (*(int *)(in_r12 + ((int)(uint)(byte)pcVar24[1] >> (uVar27 & 0xff)) * 4) +
                  (uint)(byte)pcVar16[-1] * 2);
        pcVar16[-1] = (char)((ushort)uVar23 >> 8);
        pcVar24[1] = (char)uVar23;
        pcVar16 = pcVar16 + iVar35;
        pcVar24 = pcVar24 + iVar35;
      } while (param_3 != (byte *)0x0);
      goto LAB_0c32237a;
    }
  }
  iVar28 = *(int *)(unaff_r7 + 0x24);
  FUN_0c31b824(iVar28,0x2cbf72b0);
  param_1 = *(uint *)(iVar28 + 0xa8);
  if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) != '\x10') goto LAB_0c321246;
  pcVar16 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
  pcVar24 = pcVar16 + 1;
  iVar28 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
  if (pcVar24 < pcVar24 + iVar28) {
    in_r12 = (byte *)(2 - (int)pcVar24);
    do {
      iVar35 = (int)pcVar16 * 2;
      iVar25 = (int)pcVar16 * 2;
      pcVar16 = pcVar16 + 1;
      *pcVar16 = in_r12[iVar35] +
                 (char)((((uint)*(byte *)((3 - (int)pcVar24) + iVar25) - (uint)in_r12[iVar35]) +
                        0x80) * 0xffff >> 0x18);
    } while (pcVar24 + (iVar28 - 1U >> 1) != pcVar16);
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
  piVar31 = *(int **)(unaff_r7 + 0x20);
  param_3 = (byte *)(uint)*(byte *)((int)piVar31 + 10);
  *(undefined1 *)((int)piVar31 + 9) = 8;
  *(byte *)((int)piVar31 + 0xb) = *(byte *)((int)piVar31 + 10) << 3;
  piVar31[1] = (int)param_3 * *piVar31;
  if ((int)(param_1 << 0x19) < 0) {
LAB_0c3214fc:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar35 = *(int *)(unaff_r7 + 0x24);
      iVar25 = *(int *)(iVar35 + 0x150);
      iVar28 = *(int *)(iVar35 + 0x230);
      iVar20 = *(int *)(iVar35 + 0x234);
      piVar31 = *(int **)(unaff_r7 + 0x20);
      iVar35 = *piVar31;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar27 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
    if (uVar27 != 0) {
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c321518;
    }
LAB_0c3234f8:
    FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
    iVar28 = (int)param_3 * 3;
    if (param_3 != (byte *)0x0) {
      pbVar14 = (byte *)(uVar27 + 1);
      iVar35 = extraout_r1_00 + iVar28 + -3;
      do {
        pbVar14 = pbVar14 + -1;
        *(byte *)(iVar35 + 3) = in_r12[(uint)*pbVar14 * 3 + 2];
        *(byte *)(iVar35 + 2) = in_r12[(uint)*pbVar14 * 3 + 1];
        *(byte *)(iVar35 + 1) = in_r12[(uint)*pbVar14 * 3];
        iVar35 = iVar35 + -3;
      } while (pbVar14 != (byte *)((1 - (int)param_3) + uVar27));
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    iVar35 = *(int *)(unaff_r7 + 0x20);
    *(int *)(iVar35 + 4) = iVar28;
    *(undefined4 *)(iVar35 + 8) = 0x18030802;
    if ((param_1 & 0x600000) != 0) {
      iVar25 = *(int *)(unaff_r7 + 0x24);
      iVar35 = FUN_0c31fb6c(iVar25,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar25 + 0x150) + 1);
      if (iVar35 == 0) {
        param_1 = *(uint *)(iVar25 + 0xa8);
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
          uVar9 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
          *(undefined1 *)(iVar28 + 10) = uVar9;
          *(undefined1 *)(extraout_r1 + 10) = uVar9;
          goto LAB_0c321774;
        }
      }
    }
    if (((int)(param_1 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
      iVar28 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
      param_1 = *(uint *)(iVar28 + 0xa8);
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
      pcVar24 = pcVar16 + 1;
      iVar28 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar24 < pcVar24 + iVar28) {
        iVar35 = -2 - (int)pcVar16;
        iVar25 = 1 - (int)pcVar16;
        do {
          iVar20 = (int)pcVar16 * 2;
          pcVar16 = pcVar16 + 1;
          *pcVar16 = *(char *)(iVar25 + iVar20);
        } while (pcVar16 != pcVar24 + ((uint)(pcVar24 + iVar28 + iVar35) >> 1));
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar31 = *(int **)(unaff_r7 + 0x20);
      *(undefined1 *)((int)piVar31 + 9) = 8;
      *(byte *)((int)piVar31 + 0xb) = *(byte *)((int)piVar31 + 10) << 3;
      iVar35 = *piVar31;
      piVar31[1] = iVar35 * (uint)*(byte *)((int)piVar31 + 10);
      if (-1 < (int)(param_1 << 0x19)) {
        if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
        goto LAB_0c321252;
      }
      iVar20 = *(int *)(unaff_r7 + 0x24);
      iVar25 = *(int *)(iVar20 + 0x150);
      iVar28 = *(int *)(iVar20 + 0x230);
      iVar20 = *(int *)(iVar20 + 0x234);
LAB_0c3220e0:
      param_3 = (byte *)(iVar25 + 1);
      cVar2 = (char)piVar31[2];
      if (cVar2 == '\x02') {
        if (iVar28 != 0) {
          if (iVar35 == 0) goto LAB_0c3234ea;
          iVar25 = iVar25 + 4;
          pbVar14 = param_3;
          do {
            pbVar39 = (byte *)(iVar25 + -2);
            pbVar40 = (byte *)(iVar25 + -3);
            pbVar34 = (byte *)(iVar25 + -1);
            iVar25 = iVar25 + 3;
            pbVar22 = pbVar14 + 1;
            *pbVar14 = *(byte *)(iVar28 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                           ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar34 >> 3))
                                );
            pbVar14 = pbVar22;
          } while (pbVar22 != param_3 + iVar35);
          goto LAB_0c3222e2;
        }
        goto LAB_0c321506;
      }
      if (cVar2 != '\x06') {
        if (((cVar2 == '\x03') && (iVar20 != 0)) && (iVar35 != 0)) {
          pbVar39 = param_3 + iVar35;
          pbVar14 = param_3;
          do {
            param_3 = pbVar14 + 1;
            *pbVar14 = *(byte *)(iVar20 + (uint)*pbVar14);
            pbVar14 = param_3;
          } while (param_3 != pbVar39);
        }
        goto LAB_0c321506;
      }
      if (iVar28 == 0) goto LAB_0c321506;
      if (iVar35 == 0) goto LAB_0c3234ea;
      iVar25 = iVar25 + 5;
      pbVar14 = param_3;
      do {
        pbVar39 = (byte *)(iVar25 + -3);
        pbVar40 = (byte *)(iVar25 + -4);
        pbVar34 = (byte *)(iVar25 + -2);
        iVar25 = iVar25 + 4;
        pbVar22 = pbVar14 + 1;
        *pbVar14 = *(byte *)(iVar28 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                       ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar34 >> 3)));
        pbVar14 = pbVar22;
      } while (param_3 + iVar35 != pbVar22);
LAB_0c3222e2:
      param_3 = *(byte **)(unaff_r7 + 0x20);
      bVar15 = param_3[9];
      param_3[8] = 3;
      param_3[0xb] = bVar15;
      param_3[10] = 1;
      if (bVar15 < 8) {
        uVar27 = iVar35 * (uint)bVar15 + 7 >> 3;
      }
      else {
        uVar27 = iVar35 * (uint)(bVar15 >> 3);
      }
      *(uint *)(param_3 + 4) = uVar27;
      goto LAB_0c32150a;
    }
    param_3 = (byte *)(param_1 << 0x18);
    if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
    iVar28 = *(int *)(unaff_r7 + 0x24);
    param_2 = *(byte **)(iVar28 + 0x150);
    uVar27 = *(uint *)(iVar28 + 0xa4);
    uVar9 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
    iVar20 = *(int *)(iVar28 + 0x1c8);
    iVar35 = *(int *)(iVar28 + 0x1cc);
    in_r12 = *(byte **)(iVar28 + 0x1b8);
    iVar25 = *(int *)(iVar28 + 0x1c4);
    unaff_r11 = *(int *)(iVar28 + 0x1bc);
    unaff_r9 = *(uint *)(iVar28 + 0x1b0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar28 + 0x1c0);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    param_4 = (ushort *)(param_2 + 1);
    uVar27 = uVar27 & 0x2000;
    *(int *)(unaff_r7 + 0x1c) = iVar35;
    switch(uVar9) {
    case 0:
      switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
      case 1:
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar14 = (byte *)0x0;
        uVar27 = 7;
        iVar28 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar28 + 0x1e8);
        do {
          if ((byte *)((int)(uint)(byte)*param_4 >> (uVar27 & 0xff) & 1U) == in_r12) {
            *(byte *)param_4 =
                 (byte)(0x7f7f >> (7 - uVar27 & 0xff)) & (byte)*param_4 |
                 (char)*(undefined2 *)(iVar28 + 0x198) << (uVar27 & 0xff);
          }
          if (uVar27 == 0) {
            uVar27 = 7;
            param_4 = (ushort *)((int)param_4 + 1);
          }
          else {
            uVar27 = uVar27 - 1;
          }
          pbVar14 = pbVar14 + 1;
        } while (param_3 != pbVar14);
        break;
      case 2:
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          uVar27 = 6;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar28 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*param_4 >> (uVar27 & 0xff) & 3U) == (uint)uVar5) {
              *(byte *)param_4 =
                   (char)*(undefined2 *)(iVar28 + 0x198) << (uVar27 & 0xff) |
                   (byte)*param_4 & (byte)(0x3f3f >> (6 - uVar27 & 0xff));
            }
            if (uVar27 == 0) {
              uVar27 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar27 = uVar27 - 2;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          uVar27 = 6;
          uVar5 = *(ushort *)(iVar28 + 0x1e8);
          do {
            uVar37 = (int)(uint)(byte)*param_4 >> (uVar27 & 0xff) & 3;
            if (uVar37 == uVar5) {
              bVar15 = (char)*(undefined2 *)(iVar28 + 0x198) << (uVar27 & 0xff);
            }
            else {
              bVar15 = (in_r12[uVar37 * 0x55] >> 6) << (uVar27 & 0xff);
            }
            *(byte *)param_4 = bVar15 | (byte)(0x3f3f >> (6 - uVar27 & 0xff)) & (byte)*param_4;
            if (uVar27 == 0) {
              uVar27 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar27 = uVar27 - 2;
            }
            pbVar14 = pbVar14 + 1;
          } while (param_3 != pbVar14);
        }
        break;
      default:
        goto FUN_0c321f5c;
      case 4:
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          uVar27 = 4;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar28 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*param_4 >> (uVar27 & 0xff) & 0xfU) == (uint)uVar5) {
              *(byte *)param_4 =
                   (byte)(0xf0f >> (4 - uVar27 & 0xff)) & (byte)*param_4 |
                   (char)*(undefined2 *)(iVar28 + 0x198) << (uVar27 & 0xff);
            }
            if (uVar27 == 0) {
              uVar27 = 4;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar27 = uVar27 - 4;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          uVar27 = 4;
          uVar5 = *(ushort *)(iVar28 + 0x1e8);
          do {
            uVar37 = (int)(uint)(byte)*param_4 >> (uVar27 & 0xff) & 0xf;
            if (uVar37 == uVar5) {
              uVar37 = (uint)*(ushort *)(iVar28 + 0x198);
            }
            else {
              uVar37 = (uint)(in_r12[uVar37 * 0x11] >> 4);
            }
            *(byte *)param_4 =
                 (byte)(uVar37 << (uVar27 & 0xff)) |
                 (byte)(0xf0f >> (4 - uVar27 & 0xff)) & (byte)*param_4;
            if (uVar27 == 0) {
              uVar27 = 4;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar27 = uVar27 - 4;
            }
            pbVar14 = pbVar14 + 1;
          } while (param_3 != pbVar14);
        }
        break;
      case 8:
        if (in_r12 != (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          param_3 = param_3 + (int)param_2;
          uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          goto code_r0x0c3228ee;
        }
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar28 = *(int *)(unaff_r7 + 0x24);
        param_3 = param_3 + (int)param_2;
        uVar5 = *(ushort *)(iVar28 + 0x1e8);
        do {
          param_2 = param_2 + 1;
          if (*param_2 == uVar5) {
            *param_2 = (byte)*(undefined2 *)(iVar28 + 0x198);
          }
        } while (param_2 != param_3);
        break;
      case 0x10:
        goto code_r0x0c32287a;
      }
      break;
    default:
      goto FUN_0c321f5c;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar28 + 0x1e2);
          pbVar14 = param_2 + (int)param_3 * 3;
          do {
            param_3 = (byte *)(uint)param_2[1];
            if (((param_3 == (byte *)(uint)uVar5) &&
                (param_3 = (byte *)(uint)*(ushort *)(iVar28 + 0x1e4),
                (byte *)(uint)param_2[2] == param_3)) &&
               (param_3 = (byte *)(uint)*(ushort *)(iVar28 + 0x1e6),
               (byte *)(uint)param_2[3] == param_3)) {
              param_2[1] = (byte)*(undefined2 *)(iVar28 + 0x192);
              param_2[2] = (byte)*(undefined2 *)(iVar28 + 0x194);
              param_3 = (byte *)(uint)*(ushort *)(iVar28 + 0x196);
              param_2[3] = (byte)*(ushort *)(iVar28 + 0x196);
            }
            param_2 = param_2 + 3;
          } while (param_2 != pbVar14);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar28 + 0x1e2);
          pbVar14 = param_2 + (int)param_3 * 3;
          do {
            if ((((uint)param_2[1] == (uint)uVar5) &&
                ((uint)*(ushort *)(iVar28 + 0x1e4) == (uint)param_2[2])) &&
               ((uint)*(ushort *)(iVar28 + 0x1e6) == (uint)param_2[3])) {
              param_2[1] = (byte)*(undefined2 *)(iVar28 + 0x192);
              param_2[2] = (byte)*(undefined2 *)(iVar28 + 0x194);
              bVar15 = *(byte *)(iVar28 + 0x196);
            }
            else {
              param_2[1] = in_r12[param_2[1]];
              param_2[2] = in_r12[param_2[2]];
              bVar15 = in_r12[param_2[3]];
            }
            param_3 = (byte *)(uint)bVar15;
            param_2 = param_2 + 3;
            *param_2 = bVar15;
          } while (pbVar14 != param_2);
        }
      }
      else if (unaff_r11 == 0) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar28 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar28 + 0x1e2);
        pbVar14 = (byte *)0x0;
        do {
          if ((((byte *)((*param_4 & 0xff) << 8 | (uint)(*param_4 >> 8)) == in_r12) &&
              (((param_4[1] & 0xff) << 8 | (uint)(param_4[1] >> 8)) ==
               (uint)*(ushort *)(iVar28 + 0x1e4))) &&
             (((param_4[2] & 0xff) << 8 | (uint)(param_4[2] >> 8)) ==
              (uint)*(ushort *)(iVar28 + 0x1e6))) {
            uVar23 = *(undefined2 *)(iVar28 + 0x192);
            *(byte *)((int)param_4 + 1) = (byte)uVar23;
            *(byte *)param_4 = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar28 + 0x194);
            *(byte *)((int)param_4 + 3) = (byte)uVar23;
            *(byte *)(param_4 + 1) = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar28 + 0x196);
            *(byte *)((int)param_4 + 5) = (byte)uVar23;
            *(byte *)(param_4 + 2) = (byte)((ushort)uVar23 >> 8);
          }
          pbVar14 = pbVar14 + 1;
          param_4 = param_4 + 3;
        } while (param_3 != pbVar14);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        param_2 = param_2 + 7;
        pbVar14 = (byte *)0x0;
        uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
        *(byte **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)uVar5;
        do {
          uVar5 = *(ushort *)(param_2 + -6);
          *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(param_2 + -4);
          in_r12 = (byte *)(uint)param_2[-4];
          if (((((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
              (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff)
               == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
             (((*(ushort *)(param_2 + -2) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8)) ==
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
            iVar28 = *(int *)(unaff_r7 + 0x24);
            uVar23 = *(undefined2 *)(iVar28 + 0x192);
            param_2[-5] = (byte)uVar23;
            param_2[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar28 + 0x194);
            param_2[-3] = (byte)uVar23;
            param_2[-4] = (byte)((ushort)uVar23 >> 8);
            bVar10 = (byte)((ushort)*(undefined2 *)(iVar28 + 0x196) >> 8);
            bVar15 = (byte)*(undefined2 *)(iVar28 + 0x196);
          }
          else {
            uVar23 = *(undefined2 *)
                      (*(int *)(unaff_r11 + ((int)(uint)param_2[-5] >> (unaff_r9 & 0xff)) * 4) +
                      (uint)param_2[-6] * 2);
            param_2[-5] = (byte)uVar23;
            param_2[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)
                      (*(int *)(unaff_r11 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            param_2[-3] = (byte)uVar23;
            param_2[-4] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)
                      (*(int *)(unaff_r11 + ((int)(uint)param_2[-1] >> (unaff_r9 & 0xff)) * 4) +
                      (uint)param_2[-2] * 2);
            bVar10 = (byte)((ushort)uVar23 >> 8);
            bVar15 = (byte)uVar23;
          }
          param_2[-1] = bVar15;
          param_3 = *(byte **)(unaff_r7 + 0x14);
          pbVar14 = pbVar14 + 1;
          param_2[-2] = bVar10;
          param_2 = param_2 + 6;
        } while (param_3 != pbVar14);
      }
      break;
    case 4:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar25 == 0) || (iVar28 = *(int *)(unaff_r7 + 0x18), iVar28 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar14 = (byte *)0x0;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          param_2 = param_2 + 3;
          do {
            uVar27 = (uint)param_2[-1];
            if (uVar27 == 0) {
              param_2[-2] = (byte)*(undefined2 *)(iVar28 + 0x198);
            }
            else if (uVar27 != 0xff) {
              uVar27 = (int)*(short *)(iVar28 + 0x198) * (0xff - uVar27) +
                       (int)(short)(ushort)param_2[-2] * (int)(short)(ushort)param_2[-1] + 0x80;
              param_2[-2] = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            param_2 = param_2 + 2;
          } while (param_3 != pbVar14);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar27 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            param_2 = param_2 + 3;
            pbVar14 = (byte *)0x0;
            do {
              uVar27 = (uint)param_2[-1];
              if (uVar27 == 0xff) {
                bVar15 = in_r12[param_2[-2]];
              }
              else if (uVar27 == 0) {
                bVar15 = *(byte *)(iVar35 + 0x198);
              }
              else {
                uVar27 = *(byte *)(iVar25 + (uint)param_2[-2]) * uVar27 +
                         (int)*(short *)(iVar35 + 0x1a2) * (int)(short)(0xff - (ushort)param_2[-1])
                         + 0x80;
                bVar15 = *(byte *)(iVar28 + (((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar14 = pbVar14 + 1;
              param_2[-2] = bVar15;
              param_2 = param_2 + 2;
            } while (param_3 != pbVar14);
          }
          else {
            param_2 = param_2 + 3;
            iVar28 = *(int *)(unaff_r7 + 0x24);
            pbVar14 = (byte *)0x0;
            do {
              uVar27 = (uint)param_2[-1];
              if (uVar27 == 0xff) {
                bVar15 = in_r12[param_2[-2]];
              }
              else if (uVar27 == 0) {
                bVar15 = *(byte *)(iVar28 + 0x198);
              }
              else {
                uVar27 = *(byte *)(iVar25 + (uint)param_2[-2]) * uVar27 +
                         (int)*(short *)(iVar28 + 0x1a2) * (int)(short)(0xff - (ushort)param_2[-1])
                         + 0x80;
                bVar15 = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              param_2[-2] = bVar15;
              param_2 = param_2 + 2;
            } while (param_3 != pbVar14);
          }
        }
      }
      else if (((unaff_r11 == 0) || (iVar20 == 0)) || (iVar35 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar14 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar28 = *(int *)(unaff_r7 + 0x24);
        param_2 = param_2 + 5;
        do {
          uVar27 = (uint)*(ushort *)(param_2 + -2);
          if (uVar27 == 0) {
            uVar23 = *(undefined2 *)(iVar28 + 0x198);
            param_2[-3] = (byte)uVar23;
            param_2[-4] = (byte)((ushort)uVar23 >> 8);
          }
          else if (uVar27 != 0xffff) {
            uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
            uVar27 = (0xffff - uVar27) * (uint)*(ushort *)(iVar28 + 0x198) +
                     uVar27 * ((*(ushort *)(param_2 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + -4) >> 8)) + 0x8000;
            iVar35 = uVar27 + (uVar27 >> 0x10);
            param_2[-3] = (byte)((uint)iVar35 >> 0x10);
            param_2[-4] = (byte)((uint)iVar35 >> 0x18);
          }
          pbVar14 = pbVar14 + 1;
          param_2 = param_2 + 4;
        } while (param_3 != pbVar14);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        param_2 = param_2 + 5;
        if (uVar27 == 0) {
          in_r12 = (byte *)0xffff;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          pbVar14 = (byte *)0x0;
          do {
            uVar27 = (uint)*(ushort *)(param_2 + -2);
            if (uVar27 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            else if (uVar27 == 0) {
              uVar23 = *(undefined2 *)(iVar28 + 0x198);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            else {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
              uVar27 = uVar27 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-4] * 2) +
                       (0xffff - uVar27) * (uint)*(ushort *)(iVar28 + 0x1a2) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar27 * 0x100 >> 0x18) >> (unaff_r9 & 0xff)) * 4)
                        + (uVar27 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            pbVar14 = pbVar14 + 1;
            param_2[-4] = bVar10;
            param_2[-3] = bVar15;
            param_2 = param_2 + 4;
          } while (param_3 != pbVar14);
        }
        else {
          pbVar14 = (byte *)0x0;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar27 = (uint)*(ushort *)(param_2 + -2);
            if (uVar27 == 0xffff) {
              uVar5 = *(ushort *)
                       (*(int *)(unaff_r11 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) * 4) +
                       (uint)param_2[-4] * 2);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar15 = (byte)uVar5;
            }
            else if (uVar27 == 0) {
              uVar5 = *(ushort *)(iVar28 + 0x198);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar15 = (byte)uVar5;
            }
            else {
              uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
              uVar27 = uVar27 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-4] * 2) +
                       (0xffff - uVar27) * (uint)*(ushort *)(iVar28 + 0x1a2) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              in_r12 = (byte *)(uVar27 >> 0x18);
              bVar15 = (byte)(uVar27 >> 0x10);
            }
            pbVar14 = pbVar14 + 1;
            param_2[-4] = (byte)in_r12;
            param_2[-3] = bVar15;
            param_2 = param_2 + 4;
          } while (param_3 != pbVar14);
        }
      }
      break;
    case 6:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar25 == 0) || (iVar28 = *(int *)(unaff_r7 + 0x18), iVar28 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar14 = (byte *)0x0;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          param_2 = param_2 + 5;
          do {
            bVar15 = param_2[-1];
            if (bVar15 == 0) {
              param_2[-4] = (byte)*(undefined2 *)(iVar28 + 0x192);
              param_2[-3] = (byte)*(undefined2 *)(iVar28 + 0x194);
              param_2[-2] = (byte)*(undefined2 *)(iVar28 + 0x196);
            }
            else if (bVar15 != 0xff) {
              sVar4 = 0xff - (ushort)bVar15;
              uVar36 = (int)*(short *)(iVar28 + 0x192) * (int)sVar4 +
                       (int)(short)(ushort)param_2[-4] * (int)(short)(ushort)bVar15 + 0x80;
              uVar37 = (int)*(short *)(iVar28 + 0x194) * (int)sVar4 +
                       (int)(short)(ushort)param_2[-3] * (int)(short)(ushort)bVar15 + 0x80;
              uVar27 = (int)*(short *)(iVar28 + 0x196) * (int)sVar4 +
                       (int)(short)(ushort)param_2[-2] * (int)(short)(ushort)bVar15 + 0x80;
              in_r12 = (byte *)(uVar36 * 0x10000 >> 0x18);
              param_2[-4] = (byte)((uint)(in_r12 + (uVar36 & 0xffff)) >> 8);
              param_2[-3] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
              param_2[-2] = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
            }
            pbVar14 = pbVar14 + 1;
            param_2 = param_2 + 4;
          } while (param_3 != pbVar14);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar27 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            param_2 = param_2 + 5;
            pbVar14 = (byte *)0x0;
            do {
              uVar27 = (uint)param_2[-1];
              if (uVar27 == 0xff) {
                param_2[-4] = in_r12[param_2[-4]];
                param_2[-3] = in_r12[param_2[-3]];
                bVar15 = in_r12[param_2[-2]];
              }
              else if (uVar27 == 0) {
                param_2[-4] = (byte)*(undefined2 *)(iVar35 + 0x192);
                param_2[-3] = (byte)*(undefined2 *)(iVar35 + 0x194);
                bVar15 = *(byte *)(iVar35 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)param_2[-1];
                uVar37 = *(byte *)(iVar25 + (uint)param_2[-4]) * uVar27 +
                         (int)*(short *)(iVar35 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar35 + 0x19e);
                param_2[-4] = *(byte *)(iVar28 + (((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar37 = *(byte *)(iVar25 + (uint)param_2[-3]) * uVar27 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar35 + 0x1a0);
                param_2[-3] = *(byte *)(iVar28 + (((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar27 = *(byte *)(iVar25 + (uint)param_2[-2]) * uVar27 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar15 = *(byte *)(iVar28 + (((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar14 = pbVar14 + 1;
              param_2[-2] = bVar15;
              param_2 = param_2 + 4;
            } while (param_3 != pbVar14);
          }
          else {
            param_2 = param_2 + 5;
            iVar28 = *(int *)(unaff_r7 + 0x24);
            pbVar14 = (byte *)0x0;
            do {
              uVar27 = (uint)param_2[-1];
              if (uVar27 == 0xff) {
                param_2[-4] = in_r12[param_2[-4]];
                param_2[-3] = in_r12[param_2[-3]];
                bVar15 = in_r12[param_2[-2]];
              }
              else if (uVar27 == 0) {
                param_2[-4] = (byte)*(undefined2 *)(iVar28 + 0x192);
                param_2[-3] = (byte)*(undefined2 *)(iVar28 + 0x194);
                bVar15 = *(byte *)(iVar28 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)param_2[-1];
                uVar37 = *(byte *)(iVar25 + (uint)param_2[-4]) * uVar27 +
                         (int)*(short *)(iVar28 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar28 + 0x19e);
                param_2[-4] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
                uVar37 = *(byte *)(iVar25 + (uint)param_2[-3]) * uVar27 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar28 + 0x1a0);
                param_2[-3] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
                uVar27 = *(byte *)(iVar25 + (uint)param_2[-2]) * uVar27 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar15 = (byte)((uVar27 * 0x10000 >> 0x18) + (uVar27 & 0xffff) >> 8);
              }
              pbVar14 = pbVar14 + 1;
              param_2[-2] = bVar15;
              param_2 = param_2 + 4;
            } while (param_3 != pbVar14);
          }
        }
      }
      else if (((unaff_r11 == 0) || (iVar20 == 0)) || (iVar35 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar14 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar28 = *(int *)(unaff_r7 + 0x24);
        param_2 = param_2 + 9;
        do {
          uVar27 = (uint)*(ushort *)(param_2 + -2);
          if (uVar27 == 0) {
            uVar23 = *(undefined2 *)(iVar28 + 0x192);
            param_2[-7] = (byte)uVar23;
            param_2[-8] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar28 + 0x194);
            param_2[-5] = (byte)uVar23;
            param_2[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar28 + 0x196);
            param_2[-3] = (byte)uVar23;
            param_2[-4] = (byte)((ushort)uVar23 >> 8);
          }
          else if (uVar27 != 0xffff) {
            uVar27 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
            iVar35 = 0xffff - uVar27;
            uVar37 = iVar35 * (uint)*(ushort *)(iVar28 + 0x192) +
                     uVar27 * ((*(ushort *)(param_2 + -8) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + -8) >> 8)) + 0x8000;
            uVar36 = iVar35 * (uint)*(ushort *)(iVar28 + 0x194) +
                     uVar27 * ((*(ushort *)(param_2 + -6) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + -6) >> 8)) + 0x8000;
            iVar25 = uVar37 + (uVar37 >> 0x10);
            uVar27 = iVar35 * (uint)*(ushort *)(iVar28 + 0x196) +
                     uVar27 * ((*(ushort *)(param_2 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(param_2 + -4) >> 8)) + 0x8000;
            iVar20 = uVar36 + (uVar36 >> 0x10);
            iVar35 = uVar27 + (uVar27 >> 0x10);
            param_2[-8] = (byte)((uint)iVar25 >> 0x18);
            param_2[-5] = (byte)((uint)iVar20 >> 0x10);
            param_2[-7] = (byte)((uint)iVar25 >> 0x10);
            param_2[-6] = (byte)((uint)iVar20 >> 0x18);
            param_2[-3] = (byte)((uint)iVar35 >> 0x10);
            param_2[-4] = (byte)((uint)iVar35 >> 0x18);
          }
          pbVar14 = pbVar14 + 1;
          param_2 = param_2 + 8;
        } while (param_3 != pbVar14);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        param_2 = param_2 + 9;
        if (uVar27 == 0) {
          iVar28 = *(int *)(unaff_r7 + 0x24);
          *(byte **)(unaff_r7 + 0x18) = param_3;
          pbVar14 = (byte *)0x0;
          do {
            uVar27 = (uint)*(ushort *)(param_2 + -2);
            if (uVar27 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-7] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-8] * 2);
              param_2[-7] = (byte)uVar23;
              param_2[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-5] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-6] * 2);
              param_2[-5] = (byte)uVar23;
              param_2[-6] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            else if (uVar27 == 0) {
              uVar23 = *(undefined2 *)(iVar28 + 0x192);
              param_2[-7] = (byte)uVar23;
              param_2[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)(iVar28 + 0x194);
              param_2[-5] = (byte)uVar23;
              param_2[-6] = (byte)((ushort)uVar23 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar28 + 0x196) >> 8);
              bVar15 = (byte)*(undefined2 *)(iVar28 + 0x196);
            }
            else {
              iVar35 = *(int *)(unaff_r7 + 0x1c);
              uVar37 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
              iVar25 = 0xffff - uVar37;
              uVar27 = uVar37 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-7] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-8] * 2) +
                       iVar25 * (uint)*(ushort *)(iVar28 + 0x19c) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar27 * 0x100 >> 0x18) >> (unaff_r9 & 0xff)) * 4)
                        + (uVar27 >> 0x18) * 2);
              param_2[-7] = (byte)uVar23;
              param_2[-8] = (byte)((ushort)uVar23 >> 8);
              uVar27 = uVar37 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-5] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-6] * 2) +
                       iVar25 * (uint)*(ushort *)(iVar28 + 0x19e) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar27 * 0x100 >> 0x18) >> (unaff_r9 & 0xff)) * 4)
                        + (uVar27 >> 0x18) * 2);
              param_2[-5] = (byte)uVar23;
              param_2[-6] = (byte)((ushort)uVar23 >> 8);
              in_r12 = (byte *)(uint)*(ushort *)
                                      (*(int *)(iVar35 + ((int)(uint)param_2[-3] >>
                                                         (unaff_r9 & 0xff)) * 4) +
                                      (uint)param_2[-4] * 2);
              uVar27 = uVar37 * (int)in_r12 + iVar25 * (uint)*(ushort *)(iVar28 + 0x1a0) + 0x8000;
              uVar27 = uVar27 + (uVar27 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar27 * 0x100 >> 0x18) >> (unaff_r9 & 0xff)) * 4)
                        + (uVar27 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            param_3 = *(byte **)(unaff_r7 + 0x18);
            pbVar14 = pbVar14 + 1;
            param_2[-4] = bVar10;
            param_2[-3] = bVar15;
            param_2 = param_2 + 8;
          } while (param_3 != pbVar14);
        }
        else {
          in_r12 = (byte *)0x0;
          iVar28 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar27 = (uint)*(ushort *)(param_2 + -2);
            if (uVar27 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-7] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-8] * 2);
              param_2[-7] = (byte)uVar23;
              param_2[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-5] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-6] * 2);
              param_2[-5] = (byte)uVar23;
              param_2[-6] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(unaff_r11 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) * 4) +
                        (uint)param_2[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar15 = (byte)uVar23;
            }
            else if (uVar27 == 0) {
              uVar23 = *(undefined2 *)(iVar28 + 0x192);
              param_2[-7] = (byte)uVar23;
              param_2[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)(iVar28 + 0x194);
              param_2[-5] = (byte)uVar23;
              param_2[-6] = (byte)((ushort)uVar23 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar28 + 0x196) >> 8);
              bVar15 = (byte)*(undefined2 *)(iVar28 + 0x196);
            }
            else {
              uVar37 = (uVar27 & 0xff) << 8 | (uint)(*(ushort *)(param_2 + -2) >> 8);
              iVar20 = 0xffff - uVar37;
              bVar15 = param_2[-5];
              uVar27 = uVar37 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-7] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-8] * 2) +
                       iVar20 * (uint)*(ushort *)(iVar28 + 0x19c) + 0x8000;
              iVar25 = uVar27 + (uVar27 >> 0x10);
              *(uint *)(unaff_r7 + 0x1c) = iVar20 * (uint)*(ushort *)(iVar28 + 0x19e) + 0x8000;
              param_2[-7] = (byte)((uint)iVar25 >> 0x10);
              param_2[-8] = (byte)((uint)iVar25 >> 0x18);
              uVar27 = uVar37 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)bVar15 >> (unaff_r9 & 0xff)) * 4) +
                                 (uint)param_2[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
              uVar5 = *(ushort *)(iVar28 + 0x1a0);
              iVar25 = uVar27 + (uVar27 >> 0x10);
              param_2[-5] = (byte)((uint)iVar25 >> 0x10);
              param_2[-6] = (byte)((uint)iVar25 >> 0x18);
              uVar27 = uVar37 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)param_2[-3] >> (unaff_r9 & 0xff)) *
                                                    4) + (uint)param_2[-4] * 2) +
                       iVar20 * (uint)uVar5 + 0x8000;
              iVar25 = uVar27 + (uVar27 >> 0x10);
              bVar10 = (byte)((uint)iVar25 >> 0x18);
              bVar15 = (byte)((uint)iVar25 >> 0x10);
            }
            in_r12 = in_r12 + 1;
            param_2[-4] = bVar10;
            param_2[-3] = bVar15;
            param_2 = param_2 + 8;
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
      iVar28 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      puVar21 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar28 + 1);
      puVar17 = (undefined2 *)((int)puVar21 + iVar28);
      if (puVar21 < puVar17) {
        do {
          puVar21 = (undefined2 *)((int)puVar21 - 1);
          puVar17 = puVar17 + -1;
          *puVar17 = CONCAT11(*(undefined1 *)puVar21,*(undefined1 *)puVar21);
        } while (puVar21 < puVar17);
        iVar28 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      iVar35 = *(int *)(unaff_r7 + 0x20);
      *(int *)(iVar35 + 4) = iVar28 << 1;
      *(char *)(iVar35 + 0xb) = *(char *)(iVar35 + 10) << 4;
      *(undefined1 *)(iVar35 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0)) {
    iVar28 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    param_1 = *(uint *)(iVar28 + 0xa8);
    if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    iVar35 = *(int *)(unaff_r7 + 0x20);
    bVar15 = *(byte *)(iVar35 + 8);
    iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    puVar26 = (ushort *)(iVar28 + 1);
    if (bVar15 == 3) {
      if ((int)(param_1 << 0x1d) < 0) {
        uVar27 = (uint)*(byte *)(iVar35 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar27 = (uint)*(byte *)(iVar35 + 9);
    if ((bVar15 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar20 = *(int *)(unaff_r7 + 0x24);
    iVar25 = 4;
    *(uint *)(unaff_r7 + 0x2c) = uVar27 - *(byte *)(iVar20 + 0x1d6);
    *(uint *)(unaff_r7 + 0x30) = uVar27 - *(byte *)(iVar20 + 0x1d7);
    iVar35 = 3;
    iVar11 = 3;
    iVar20 = uVar27 - *(byte *)(iVar20 + 0x1d5);
    *(int *)(unaff_r7 + 0x28) = iVar20;
    if ((bVar15 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < iVar20) && (iVar20 < (int)uVar27)) {
      if (iVar35 != 1) {
        iVar25 = 3;
LAB_0c3213e6:
        iVar35 = *(int *)(unaff_r7 + 0x2c);
        if (0 < iVar35) {
          bVar8 = true;
          goto LAB_0c3213f0;
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar25 != 2) {
          bVar8 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar35 = 2;
      }
      goto LAB_0c321426;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (iVar35 != 1) {
      iVar25 = 3;
LAB_0c321ab0:
      iVar35 = *(int *)(unaff_r7 + 0x2c);
      bVar8 = false;
      if (iVar35 < 1) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        if (iVar25 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if (iVar35 < (int)uVar27) {
        if (iVar25 == 2) goto LAB_0c323124;
        iVar35 = *(int *)(unaff_r7 + 0x30);
        if (0 < iVar35) {
          bVar8 = true;
          goto LAB_0c321408;
        }
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        if (iVar25 != 4) goto LAB_0c323180;
        bVar8 = true;
        goto LAB_0c321ad6;
      }
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      if (iVar25 != 2) goto LAB_0c321ac2;
      iVar35 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    if (iVar35 << 0x1d < 0) {
      puVar26 = (ushort *)(iVar28 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    iVar28 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    param_1 = *(uint *)(iVar28 + 0xa8);
    if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar35 = **(int **)(unaff_r7 + 0x20);
    puVar26 = (ushort *)(iVar28 + 1);
    if (cVar2 == '\x06') {
      uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pbVar14 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (uVar27 == 8) {
        if (iVar35 != 0) {
          iVar28 = 0;
          do {
            iVar28 = iVar28 + 1;
            pbVar14[-1] = ~pbVar14[-1];
            pbVar14 = pbVar14 + -4;
          } while (iVar35 != iVar28);
          goto LAB_0c321384;
        }
      }
      else if (iVar35 != 0) {
        iVar28 = 0;
        do {
          iVar28 = iVar28 + 1;
          pbVar14[-2] = ~pbVar14[-2];
          pbVar14[-1] = ~pbVar14[-1];
          pbVar14 = pbVar14 + -8;
        } while (iVar35 != iVar28);
        goto LAB_0c321384;
      }
      bVar15 = 6;
      if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if (cVar2 != '\x04') goto joined_r0x0c32138c;
    uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
    pbVar14 = (byte *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (uVar27 == 8) {
      if (iVar35 == 0) goto LAB_0c32312a;
      iVar28 = 0;
      do {
        iVar28 = iVar28 + 1;
        pbVar14[-1] = ~pbVar14[-1];
        pbVar14 = pbVar14 + -2;
      } while (iVar35 != iVar28);
LAB_0c321384:
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32138c;
    }
    if (iVar35 != 0) {
      iVar28 = 0;
      do {
        iVar28 = iVar28 + 1;
        pbVar14[-2] = ~pbVar14[-2];
        pbVar14[-1] = ~pbVar14[-1];
        pbVar14 = pbVar14 + -4;
      } while (iVar35 != iVar28);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    bVar15 = 4;
LAB_0c3213b6:
    iVar25 = 2;
    iVar20 = uVar27 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
    iVar11 = 1;
    *(int *)(unaff_r7 + 0x28) = iVar20;
    iVar35 = iVar11;
    if ((bVar15 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    *(uint *)(unaff_r7 + iVar11 * 4 + 0x28) = uVar27 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
    if (0 < iVar20) {
      if (iVar20 < (int)uVar27) goto LAB_0c3213e6;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      goto LAB_0c321ab0;
    }
    bVar8 = false;
    iVar35 = *(int *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (0 < iVar35) goto LAB_0c3213f0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    if (iVar25 == 2) goto LAB_0c321aee;
    iVar25 = 4;
LAB_0c321ac2:
    iVar35 = *(int *)(unaff_r7 + 0x30);
    if (iVar35 < 1) {
LAB_0c321aca:
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      if (iVar25 == 4) {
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
      if (!bVar8) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar27 <= iVar35) goto LAB_0c321aca;
      if (iVar25 != 4) {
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
      puVar38 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (puVar26 < puVar38) {
        do {
          puVar30 = (ushort *)((int)puVar26 + 1);
          *(byte *)puVar26 = (byte)*puVar26 >> 1 & 0x55;
          puVar26 = puVar30;
        } while (puVar38 != puVar30);
      }
      break;
    case 4:
      uVar27 = *(uint *)(unaff_r7 + 0x28);
      iVar28 = 0xf >> (uVar27 & 0xff);
      puVar38 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (puVar26 < puVar38) {
        do {
          puVar30 = (ushort *)((int)puVar26 + 1);
          *(byte *)puVar26 =
               (byte)((int)(uint)(byte)*puVar26 >> (uVar27 & 0xff)) &
               (char)iVar28 + (char)(iVar28 << 4);
          puVar26 = puVar30;
        } while (puVar38 != puVar30);
      }
      break;
    case 8:
      puVar38 = (ushort *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar26 < puVar38) {
        iVar28 = 0;
        pbVar14 = (byte *)((int)puVar26 + -1);
        do {
          iVar25 = iVar28 * 4;
          pbVar14 = pbVar14 + 1;
          iVar28 = iVar28 + 1;
          if (iVar35 <= iVar28) {
            iVar28 = 0;
          }
          *pbVar14 = (byte)((int)(uint)*pbVar14 >> (*(uint *)(unaff_r7 + iVar25 + 0x28) & 0xff));
        } while ((byte *)((int)puVar38 + -1) != pbVar14);
      }
      break;
    case 0x10:
      puVar38 = (ushort *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar26 < puVar38) {
        iVar28 = 0;
        do {
          iVar25 = (int)((*puVar26 & 0xff) << 8 | (uint)(*puVar26 >> 8)) >>
                   (*(uint *)(unaff_r7 + iVar28 * 4 + 0x28) & 0xff);
          puVar30 = puVar26 + 1;
          *(byte *)puVar26 = (byte)((uint)iVar25 >> 8);
          iVar28 = iVar28 + 1;
          if (iVar35 <= iVar28) {
            iVar28 = 0;
          }
          *(byte *)((int)puVar26 + 1) = (byte)iVar25;
          puVar26 = puVar30;
        } while (puVar30 < puVar38);
      }
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
    if ((int)(param_1 << 0x1d) < 0) {
      iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      uVar27 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      puVar26 = (ushort *)(iVar28 + 1);
LAB_0c321820:
      if (uVar27 < 8) {
        uVar37 = **(uint **)(unaff_r7 + 0x20);
        if (uVar27 == 2) {
          pbVar14 = (byte *)((int)puVar26 + (uVar37 - 1 >> 2));
          uVar27 = (-4 - uVar37) * 2 & 6;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar28 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar14 >> (uVar27 & 0xff)) & 3;
              if (uVar27 == 6) {
                uVar27 = 0;
                pbVar14 = pbVar14 + -1;
              }
              else {
                uVar27 = uVar27 + 2;
              }
            } while ((byte *)((1 - uVar37) + iVar28 + uVar37) != pbVar39);
          }
        }
        else if (uVar27 == 4) {
          pbVar14 = (byte *)((int)puVar26 + (uVar37 - 1 >> 1));
          iVar35 = (uVar37 & 1) << 2;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar28 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar14 >> iVar35) & 0xf;
              if (iVar35 == 0) {
                iVar35 = 4;
              }
              else {
                iVar35 = 0;
                pbVar14 = pbVar14 + -1;
              }
            } while (pbVar39 != (byte *)((1 - uVar37) + iVar28 + uVar37));
          }
        }
        else if (uVar27 == 1) {
          pbVar14 = (byte *)((int)puVar26 + (uVar37 - 1 >> 3));
          uVar27 = -uVar37 & 7;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar28 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar14 >> (uVar27 & 0xff)) & 1;
              if (uVar27 == 7) {
                uVar27 = 0;
                pbVar14 = pbVar14 + -1;
              }
              else {
                uVar27 = uVar27 + 1;
              }
            } while (pbVar39 != (byte *)((1 - uVar37) + iVar28 + uVar37));
          }
        }
        iVar28 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar28 + 9) = 8;
        *(byte *)(iVar28 + 0xb) = *(byte *)(iVar28 + 10) << 3;
        *(uint *)(iVar28 + 4) = *(byte *)(iVar28 + 10) * uVar37;
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
      iVar28 = *(int *)(unaff_r7 + 0x24);
      if (*(int *)(iVar28 + 0x170) < 0) {
        iVar35 = *(int *)(iVar28 + 0xa8);
      }
      else {
        FUN_0c328a34(iVar28,*(undefined4 *)(unaff_r7 + 0x20));
        iVar35 = *(int *)(iVar28 + 0xa8);
      }
    }
    else {
      iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    }
  }
  if (iVar35 << 0x1f < 0) {
    iVar28 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3289a8(iVar28,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    iVar35 = *(int *)(iVar28 + 0xa8);
  }
  if (iVar35 << 0xf < 0) {
    iVar28 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    iVar35 = *(int *)(iVar28 + 0xa8);
  }
  if (iVar35 << 0x10 < 0) {
    iVar28 = *(int *)(unaff_r7 + 0x24);
    puVar33 = *(uint **)(unaff_r7 + 0x20);
    iVar25 = *(int *)(iVar28 + 0x150);
    uVar27 = *(uint *)(iVar28 + 0xa4);
    uVar37 = *puVar33;
    puVar12 = (undefined1 *)(iVar25 + 1);
    uVar6 = (undefined1)*(undefined2 *)(iVar28 + 0x186);
    uVar9 = (undefined1)((ushort)*(undefined2 *)(iVar28 + 0x186) >> 8);
    if ((char)puVar33[2] == '\0') {
      if (*(char *)((int)puVar33 + 9) == '\b') {
        puVar18 = puVar12 + uVar37;
        puVar29 = puVar12 + uVar37 * 2;
        if ((uVar27 & 0x80) == 0) {
          if (uVar37 != 0) {
            do {
              puVar18 = puVar18 + -1;
              puVar29[-1] = *puVar18;
              puVar29 = puVar29 + -2;
              *puVar29 = uVar6;
            } while (puVar12 != puVar18);
            iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar28 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar28 + 4) = uVar37 << 1;
          *(undefined2 *)(iVar28 + 10) = 0x1002;
        }
        else {
          if (1 < uVar37) {
            puVar12 = puVar29;
            do {
              puVar12[-1] = uVar6;
              puVar18 = puVar18 + -1;
              puVar12 = puVar12 + -2;
              *puVar12 = *puVar18;
            } while (puVar18 != (undefined1 *)(iVar25 + 2));
            puVar29 = puVar29 + uVar37 * -2 + 2;
          }
          uVar23 = 0x1002;
          puVar29[-1] = uVar6;
          iVar28 = uVar37 << 1;
LAB_0c322166:
          iVar25 = *(int *)(unaff_r7 + 0x20);
          iVar35 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar25 + 4) = iVar28;
          iVar35 = *(int *)(iVar35 + 0xa8);
          *(undefined2 *)(iVar25 + 10) = uVar23;
        }
      }
      else {
        if (*(char *)((int)puVar33 + 9) != '\x10') goto LAB_0c321294;
        puVar18 = puVar12 + uVar37 * 2;
        puVar12 = puVar12 + uVar37 * 4;
        if ((uVar27 & 0x80) == 0) {
          if (uVar37 != 0) {
            uVar27 = 0;
            do {
              uVar27 = uVar27 + 1;
              puVar12[-1] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar12[-2] = *puVar18;
              puVar12[-3] = uVar6;
              puVar12 = puVar12 + -4;
              *puVar12 = uVar9;
            } while (uVar37 != uVar27);
            iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar28 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar28 + 4) = uVar37 << 2;
          *(undefined2 *)(iVar28 + 10) = 0x2002;
        }
        else {
          if (1 < uVar37) {
            uVar27 = 1;
            puVar29 = puVar12;
            do {
              puVar29[-1] = uVar6;
              puVar29[-2] = uVar9;
              uVar27 = uVar27 + 1;
              puVar29[-3] = puVar18[-1];
              puVar18 = puVar18 + -2;
              puVar29 = puVar29 + -4;
              *puVar29 = *puVar18;
            } while (uVar37 != uVar27);
            puVar12 = puVar12 + uVar37 * -4 + 4;
          }
          uVar23 = 0x2002;
          puVar12[-1] = uVar6;
          puVar12[-2] = uVar9;
          iVar28 = uVar37 << 2;
LAB_0c321720:
          iVar25 = *(int *)(unaff_r7 + 0x20);
          iVar35 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar25 + 4) = iVar28;
          iVar35 = *(int *)(iVar35 + 0xa8);
          *(undefined2 *)(iVar25 + 10) = uVar23;
        }
      }
    }
    else if ((char)puVar33[2] == '\x02') {
      if (*(char *)((int)puVar33 + 9) == '\b') {
        puVar12 = puVar12 + uVar37 * 3;
        puVar18 = puVar12 + uVar37;
        if ((uVar27 & 0x80) != 0) {
          if (1 < uVar37) {
            puVar13 = puVar12 + uVar37 * -3 + 3;
            puVar29 = puVar18;
            do {
              puVar29[-1] = uVar6;
              puVar29[-2] = puVar12[-1];
              puVar29[-3] = puVar12[-2];
              puVar12 = puVar12 + -3;
              puVar29 = puVar29 + -4;
              *puVar29 = *puVar12;
            } while (puVar12 != puVar13);
            puVar18 = puVar18 + uVar37 * -4 + 4;
          }
          puVar18[-1] = uVar6;
          uVar23 = 0x2004;
          iVar28 = uVar37 << 2;
          goto LAB_0c322166;
        }
        if (uVar37 != 0) {
          puVar29 = puVar12 + uVar37 * -3;
          do {
            puVar18[-1] = puVar12[-1];
            puVar18[-2] = puVar12[-2];
            puVar12 = puVar12 + -3;
            puVar18[-3] = *puVar12;
            puVar18 = puVar18 + -4;
            *puVar18 = uVar6;
          } while (puVar29 != puVar12);
          iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar28 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar28 + 4) = uVar37 << 2;
        *(undefined2 *)(iVar28 + 10) = 0x2004;
      }
      else {
        if (*(char *)((int)puVar33 + 9) != '\x10') goto LAB_0c321294;
        puVar12 = puVar12 + uVar37 * 6;
        puVar18 = puVar12 + uVar37 * 2;
        if ((uVar27 & 0x80) != 0) {
          if (1 < uVar37) {
            uVar27 = 1;
            puVar29 = puVar18;
            do {
              puVar29[-1] = uVar6;
              puVar29[-2] = uVar9;
              uVar27 = uVar27 + 1;
              puVar29[-3] = puVar12[-1];
              puVar29[-4] = puVar12[-2];
              puVar29[-5] = puVar12[-3];
              puVar29[-6] = puVar12[-4];
              puVar29[-7] = puVar12[-5];
              puVar12 = puVar12 + -6;
              puVar29 = puVar29 + -8;
              *puVar29 = *puVar12;
            } while (uVar37 != uVar27);
            puVar18 = puVar18 + uVar37 * -8 + 8;
          }
          puVar18[-1] = uVar6;
          puVar18[-2] = uVar9;
          uVar23 = 0x4004;
          iVar28 = uVar37 << 3;
          goto LAB_0c321720;
        }
        if (uVar37 != 0) {
          uVar27 = 0;
          do {
            uVar27 = uVar27 + 1;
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
          } while (uVar37 != uVar27);
          iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar28 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar28 + 4) = uVar37 << 3;
        *(undefined2 *)(iVar28 + 10) = 0x4004;
      }
    }
  }
  if (iVar35 << 0xe < 0) {
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar28 = **(int **)(unaff_r7 + 0x20);
    iVar25 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
    if (cVar2 == '\x06') {
      puVar32 = (undefined4 *)(iVar25 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar28 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          puVar12 = (undefined1 *)((int)puVar32 + -1);
          puVar18 = (undefined1 *)((int)puVar32 + -3);
          puVar29 = (undefined1 *)((int)puVar32 + -2);
          puVar32 = puVar32 + -1;
          iVar35 = iVar35 + 1;
          *puVar32 = CONCAT13(*puVar29,CONCAT12(*puVar18,CONCAT11(*(undefined1 *)puVar32,*puVar12)))
          ;
        } while (iVar28 != iVar35);
      }
      else {
        if (iVar28 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          iVar35 = iVar35 + 1;
          puVar1 = puVar32 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar32 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar32 + -2)));
          puVar32[-1] = *(undefined4 *)((int)puVar32 + -6);
          puVar32 = puVar1;
        } while (iVar28 != iVar35);
      }
    }
    else {
      if (cVar2 != '\x04') goto LAB_0c321294;
      puVar32 = (undefined4 *)(iVar25 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar28 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          uVar9 = *(undefined1 *)((int)puVar32 + -1);
          iVar35 = iVar35 + 1;
          *(undefined1 *)((int)puVar32 + -1) = *(undefined1 *)((int)puVar32 + -2);
          puVar32 = (undefined4 *)((int)puVar32 + -2);
          *(undefined1 *)puVar32 = uVar9;
        } while (iVar28 != iVar35);
      }
      else {
        if (iVar28 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          puVar21 = (undefined2 *)((int)puVar32 + -2);
          puVar12 = (undefined1 *)((int)puVar32 + -3);
          puVar32 = puVar32 + -1;
          iVar35 = iVar35 + 1;
          *puVar32 = CONCAT13(*puVar12,CONCAT12(*(undefined1 *)puVar32,*puVar21));
        } while (iVar28 != iVar35);
      }
    }
    iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
LAB_0c321294:
  if (iVar35 << 0x1b < 0) {
LAB_0c321774:
    iVar28 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    iVar35 = *(int *)(iVar28 + 0xa8);
  }
  if (iVar35 << 0xb < 0) {
    iVar28 = *(int *)(unaff_r7 + 0x24);
    if (*(code **)(iVar28 + 0x90) != (code *)0x0) {
      (**(code **)(iVar28 + 0x90))
                (iVar28,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar28 + 0x150) + 1);
    }
    cVar2 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9c);
    if (cVar2 == '\0') {
      cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 9) = cVar2;
    }
    cVar19 = *(char *)(*(int *)(unaff_r7 + 0x24) + 0x9d);
    if (cVar19 == '\0') {
      cVar19 = *(char *)(*(int *)(unaff_r7 + 0x20) + 10);
    }
    else {
      *(char *)(*(int *)(unaff_r7 + 0x20) + 10) = cVar19;
    }
    bVar15 = cVar2 * cVar19;
    piVar31 = *(int **)(unaff_r7 + 0x20);
    *(byte *)((int)piVar31 + 0xb) = bVar15;
    if (bVar15 < 8) {
      uVar27 = *piVar31 * (uint)bVar15 + 7 >> 3;
    }
    else {
      uVar27 = *piVar31 * (uint)(bVar15 >> 3);
    }
    piVar31[1] = uVar27;
  }
  return;
LAB_0c321246:
  if (-1 < (int)(param_1 << 0x19)) goto joined_r0x0c321518;
  goto LAB_0c3214fc;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar27 = 0x801;
  iVar28 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar28 + 4) = iVar35;
  *(undefined1 *)(iVar28 + 8) = 3;
  *(undefined2 *)(iVar28 + 10) = 0x801;
  goto LAB_0c3234f8;
  while (*param_2 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198), param_3 != param_2) {
code_r0x0c3228ee:
    param_2 = param_2 + 1;
    if ((uint)*param_2 != (uint)uVar5) {
      *param_2 = in_r12[*param_2];
      if (param_3 == param_2) break;
      goto code_r0x0c3228ee;
    }
  }
  goto LAB_0c3218da;
FUN_0c321f5c:
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  if ((*(short *)(param_3 + 0x174) != 0) ||
     (uVar27 = (uint)param_3[0x17b], (int)(uVar27 << 0x1d) < 0)) goto FUN_0c321f78;
  goto LAB_0c3218f8;
}


