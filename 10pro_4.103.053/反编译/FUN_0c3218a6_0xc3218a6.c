// FUN_0c3218a6 @ 0xc3218a6  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3218a6(uint param_1,undefined4 param_2,byte *param_3,ushort *param_4)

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
  byte bVar14;
  char *pcVar15;
  undefined2 *puVar16;
  undefined1 *puVar17;
  int extraout_r1;
  uint uVar18;
  int extraout_r1_00;
  char cVar19;
  int iVar20;
  undefined2 *puVar21;
  byte *pbVar22;
  undefined2 uVar23;
  char *pcVar24;
  int iVar25;
  ushort *puVar26;
  undefined1 *puVar27;
  ushort *puVar28;
  int *piVar29;
  int iVar30;
  undefined4 *puVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  int iVar35;
  int unaff_r7;
  uint uVar36;
  uint uVar37;
  byte *in_r12;
  ushort *puVar38;
  byte *pbVar39;
  byte *pbVar40;
  
code_r0x0c3218a6:
  if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
  pbVar34 = (byte *)0x0;
  uVar18 = 7;
  iVar30 = *(int *)(unaff_r7 + 0x24);
  in_r12 = (byte *)(uint)*(ushort *)(iVar30 + 0x1e8);
  do {
    if ((byte *)((int)(uint)(byte)*param_4 >> (uVar18 & 0xff) & 1U) == in_r12) {
      *(byte *)param_4 =
           (byte)(0x7f7f >> (7 - uVar18 & 0xff)) & (byte)*param_4 |
           (char)*(undefined2 *)(iVar30 + 0x198) << (uVar18 & 0xff);
    }
    if (uVar18 == 0) {
      uVar18 = 7;
      param_4 = (ushort *)((int)param_4 + 1);
    }
    else {
      uVar18 = uVar18 - 1;
    }
    pbVar34 = pbVar34 + 1;
  } while (param_3 != pbVar34);
LAB_0c3218da:
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
  if ((int)(param_1 << 0x18) < 0) goto LAB_0c321f66;
LAB_0c3218f2:
  uVar18 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x17b);
LAB_0c3218f8:
  if (uVar18 == 3) goto FUN_0c321f78;
  puVar31 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar30 = *(int *)(unaff_r7 + 0x24);
  bVar14 = *(byte *)((int)puVar31 + 9);
  pbVar34 = *(byte **)(iVar30 + 0x150);
  param_3 = *(byte **)(iVar30 + 0x1b8);
  iVar35 = *(int *)(iVar30 + 0x1bc);
  in_r12 = (byte *)*puVar31;
  uVar18 = *(uint *)(iVar30 + 0x1b0);
  if (bVar14 < 9) {
    if (param_3 == (byte *)0x0) goto FUN_0c321f78;
    pbVar39 = pbVar34 + 1;
    switch(*(undefined1 *)(puVar31 + 2)) {
    case 0:
      if (bVar14 == 2) {
        if (in_r12 == (byte *)0x0) goto FUN_0c321f78;
        pbVar33 = (byte *)0x0;
        pbVar40 = pbVar39;
        do {
          uVar37 = (uint)*pbVar40;
          pbVar33 = pbVar33 + 4;
          uVar36 = uVar37 & 0xc0;
          *pbVar40 = param_3[(int)uVar36 >> 4 | uVar36 >> 2 | uVar36 | uVar36 >> 6] & 0xc0 |
                     param_3[(uVar37 << 0x1a) >> 0x1e | (uVar37 & 0x30) >> 2 | (uVar37 & 0x30) * 5]
                     >> 2 & 0x30 | param_3[(uVar37 & 3) * 0x55] >> 6 |
                     param_3[(uVar37 << 0x1c) >> 0x1e | uVar37 & 0xc | (uVar37 & 0xc) * 0x14] >> 4 &
                     0xc;
          pbVar40 = pbVar40 + 1;
        } while (pbVar33 < in_r12);
        cVar2 = *(char *)(*(int *)(unaff_r7 + 0x20) + 9);
        if (cVar2 == '\x04') {
code_r0x0c323986:
          pbVar34 = (byte *)0x0;
          do {
            bVar14 = *pbVar39;
            pbVar34 = pbVar34 + 2;
            *pbVar39 = param_3[bVar14 & 0xf0 | (uint)(bVar14 >> 4)] & 0xf0 |
                       param_3[(bVar14 & 0xf) * 0x11] >> 4;
            pbVar39 = pbVar39 + 1;
          } while (pbVar34 < in_r12);
        }
        else {
          if (cVar2 == '\b') goto code_r0x0c3235b6;
          if (cVar2 == '\x10') goto code_r0x0c32284c;
        }
      }
      else if (bVar14 == 4) {
        if (in_r12 != (byte *)0x0) goto code_r0x0c323986;
      }
      else if ((bVar14 == 8) && (in_r12 != (byte *)0x0)) {
code_r0x0c3235b6:
        in_r12 = in_r12 + 1;
        do {
          pbVar40 = pbVar39 + 1;
          *pbVar39 = param_3[*pbVar39];
          pbVar39 = pbVar40;
        } while (pbVar34 + (int)in_r12 != pbVar40);
      }
      break;
    default:
      goto FUN_0c321f78;
    case 2:
      if (bVar14 != 8) goto FUN_0c32272c;
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      in_r12 = (byte *)((int)in_r12 * 3);
      pbVar39 = pbVar34 + (int)in_r12;
      do {
        pbVar34[1] = param_3[pbVar34[1]];
        pbVar34[2] = param_3[pbVar34[2]];
        pbVar40 = pbVar34 + 3;
        pbVar34 = pbVar34 + 3;
        *pbVar34 = param_3[*pbVar40];
      } while (pbVar39 != pbVar34);
      break;
    case 4:
      if (bVar14 != 8) goto FUN_0c3226ee;
      if (in_r12 == (byte *)0x0) goto code_r0x0c3239ea;
      pbVar34 = (byte *)0x0;
      do {
        pbVar39[(int)pbVar34 * 2] = param_3[pbVar39[(int)pbVar34 * 2]];
        pbVar34 = pbVar34 + 1;
      } while (in_r12 != pbVar34);
      break;
    case 6:
      if (bVar14 != 8) goto FUN_0c32266c;
      if (in_r12 == (byte *)0x0) goto code_r0x0c3239ea;
      pbVar39 = (byte *)0x0;
      pbVar34 = pbVar34 + 5;
      do {
        pbVar39 = pbVar39 + 1;
        pbVar34[-4] = param_3[pbVar34[-4]];
        pbVar34[-3] = param_3[pbVar34[-3]];
        pbVar34[-2] = param_3[pbVar34[-2]];
        pbVar34 = pbVar34 + 4;
      } while (in_r12 != pbVar39);
    }
  }
  else {
    if ((bVar14 != 0x10) || (iVar35 == 0)) goto FUN_0c321f78;
    param_3 = (byte *)(uint)*(byte *)(puVar31 + 2);
    switch(param_3) {
    case (byte *)0x0:
      if (in_r12 != (byte *)0x0) {
code_r0x0c32284c:
        pbVar39 = (byte *)0x0;
        pbVar34 = pbVar34 + 3;
        do {
          pbVar39 = pbVar39 + 1;
          uVar5 = *(ushort *)
                   (*(int *)(iVar35 + ((int)(uint)pbVar34[-1] >> (uVar18 & 0xff)) * 4) +
                   (uint)pbVar34[-2] * 2);
          pbVar34[-1] = (byte)uVar5;
          param_3 = (byte *)(uint)(uVar5 >> 8);
          pbVar34[-2] = (byte)(uVar5 >> 8);
          pbVar34 = pbVar34 + 2;
        } while (in_r12 != pbVar39);
      }
      break;
    default:
      goto FUN_0c321f78;
    case (byte *)0x2:
FUN_0c32272c:
      if (in_r12 == (byte *)0x0) goto LAB_0c321234;
      pbVar39 = (byte *)0x0;
      pbVar34 = pbVar34 + 7;
      do {
        pbVar39 = pbVar39 + 1;
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar34[-5] >> (uVar18 & 0xff)) * 4) +
                  (uint)pbVar34[-6] * 2);
        pbVar34[-5] = (byte)uVar23;
        pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar18 & 0xff)) * 4) +
                  (uint)pbVar34[-4] * 2);
        pbVar34[-3] = (byte)uVar23;
        pbVar34[-4] = (byte)((ushort)uVar23 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-1] >> (uVar18 & 0xff)) * 4) +
                 (uint)pbVar34[-2] * 2);
        pbVar34[-1] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar34[-2] = (byte)(uVar5 >> 8);
        pbVar34 = pbVar34 + 6;
      } while (in_r12 != pbVar39);
      break;
    case (byte *)0x4:
FUN_0c3226ee:
      if (in_r12 == (byte *)0x0) {
code_r0x0c3239ea:
        if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
        goto code_r0x0c321f94;
      }
      pbVar39 = (byte *)0x0;
      pbVar34 = pbVar34 + 5;
      do {
        pbVar39 = pbVar39 + 1;
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar18 & 0xff)) * 4) +
                 (uint)pbVar34[-4] * 2);
        pbVar34[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar34[-4] = (byte)(uVar5 >> 8);
        pbVar34 = pbVar34 + 4;
      } while (in_r12 != pbVar39);
      break;
    case (byte *)0x6:
FUN_0c32266c:
      if (in_r12 == (byte *)0x0) goto code_r0x0c3239ea;
      pbVar39 = (byte *)0x0;
      pbVar34 = pbVar34 + 9;
      do {
        pbVar39 = pbVar39 + 1;
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar34[-7] >> (uVar18 & 0xff)) * 4) +
                  (uint)pbVar34[-8] * 2);
        pbVar34[-7] = (byte)uVar23;
        pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
        uVar23 = *(undefined2 *)
                  (*(int *)(iVar35 + ((int)(uint)pbVar34[-5] >> (uVar18 & 0xff)) * 4) +
                  (uint)pbVar34[-6] * 2);
        pbVar34[-5] = (byte)uVar23;
        pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
        uVar5 = *(ushort *)
                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar18 & 0xff)) * 4) +
                 (uint)pbVar34[-4] * 2);
        pbVar34[-3] = (byte)uVar5;
        param_3 = (byte *)(uint)(uVar5 >> 8);
        pbVar34[-4] = (byte)(uVar5 >> 8);
        pbVar34 = pbVar34 + 8;
      } while (in_r12 != pbVar39);
    }
  }
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
FUN_0c321f78:
  if ((~param_1 & 0x40080) != 0) goto LAB_0c321234;
  if ((*(byte *)(*(int *)(unaff_r7 + 0x20) + 8) & 0xfd) != 4) goto LAB_0c321234;
  pbVar34 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 0x150);
code_r0x0c321f94:
  param_3 = (byte *)0x0;
  FUN_0c3287d8(*(undefined4 *)(unaff_r7 + 0x20),pbVar34 + 1);
  param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  if (-1 < (int)(param_1 << 8)) goto LAB_0c32123a;
LAB_0c32145c:
  bVar14 = *(byte *)(*(int *)(unaff_r7 + 0x20) + 8);
  if (-1 < (int)((uint)bVar14 << 0x1d)) goto LAB_0c32123a;
  cVar2 = *(char *)((int)*(undefined4 **)(unaff_r7 + 0x20) + 9);
  pcVar15 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
  param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
  if (cVar2 == '\b') {
    iVar30 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x1c0);
    if (iVar30 != 0) {
      if ((bVar14 & 2) == 0) {
        in_r12 = (byte *)0x2;
      }
      else {
        in_r12 = (byte *)0x4;
      }
      if (param_3 == (byte *)0x0) goto LAB_0c32123a;
      pbVar34 = (byte *)0x0;
      do {
        param_3 = param_3 + -1;
        (pcVar15 + (int)in_r12)[(int)pbVar34] =
             *(char *)(iVar30 + (uint)(byte)(pcVar15 + (int)in_r12)[(int)pbVar34]);
        pbVar34 = pbVar34 + (int)in_r12;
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
      if ((bVar14 & 2) == 0) {
        iVar30 = 3;
        iVar35 = 4;
      }
      else {
        iVar30 = 7;
        iVar35 = 8;
      }
      uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0x1b0);
      pcVar24 = pcVar15 + iVar30;
      if (param_3 == (byte *)0x0) {
        if ((int)(param_1 << 5) < 0) goto LAB_0c3214a4;
        if (-1 < (int)(param_1 << 0x15)) goto LAB_0c321246;
        goto LAB_0c3215f8;
      }
      pcVar15 = pcVar24 + 1;
      do {
        param_3 = param_3 + -1;
        uVar23 = *(undefined2 *)
                  (*(int *)(in_r12 + ((int)(uint)(byte)pcVar24[1] >> (uVar18 & 0xff)) * 4) +
                  (uint)(byte)pcVar15[-1] * 2);
        pcVar15[-1] = (char)((ushort)uVar23 >> 8);
        pcVar24[1] = (char)uVar23;
        pcVar15 = pcVar15 + iVar35;
        pcVar24 = pcVar24 + iVar35;
      } while (param_3 != (byte *)0x0);
      goto LAB_0c32237a;
    }
  }
  iVar30 = *(int *)(unaff_r7 + 0x24);
  FUN_0c31b824(iVar30,0x2cbf72b0);
  param_1 = *(uint *)(iVar30 + 0xa8);
  if (-1 < (int)(param_1 << 5)) goto LAB_0c321240;
LAB_0c321492:
  if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) != '\x10') goto LAB_0c321246;
  pcVar15 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
LAB_0c3214a4:
  pcVar24 = pcVar15 + 1;
  iVar30 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
  if (pcVar24 < pcVar24 + iVar30) {
    in_r12 = (byte *)(2 - (int)pcVar24);
    do {
      iVar35 = (int)pcVar15 * 2;
      iVar25 = (int)pcVar15 * 2;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = in_r12[iVar35] +
                 (char)((((uint)*(byte *)((3 - (int)pcVar24) + iVar25) - (uint)in_r12[iVar35]) +
                        0x80) * 0xffff >> 0x18);
    } while (pcVar24 + (iVar30 - 1U >> 1) != pcVar15);
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
  piVar29 = *(int **)(unaff_r7 + 0x20);
  param_3 = (byte *)(uint)*(byte *)((int)piVar29 + 10);
  *(undefined1 *)((int)piVar29 + 9) = 8;
  *(byte *)((int)piVar29 + 0xb) = *(byte *)((int)piVar29 + 10) << 3;
  piVar29[1] = (int)param_3 * *piVar29;
  if ((int)(param_1 << 0x19) < 0) {
LAB_0c3214fc:
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
      iVar35 = *(int *)(unaff_r7 + 0x24);
      iVar25 = *(int *)(iVar35 + 0x150);
      iVar30 = *(int *)(iVar35 + 0x230);
      iVar20 = *(int *)(iVar35 + 0x234);
      piVar29 = *(int **)(unaff_r7 + 0x20);
      iVar35 = *piVar29;
      goto LAB_0c3220e0;
    }
LAB_0c321506:
    uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 4);
LAB_0c32150a:
    if (uVar18 != 0) {
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c321518;
    }
LAB_0c3234f8:
    FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf72d8);
    iVar30 = (int)param_3 * 3;
    if (param_3 != (byte *)0x0) {
      pbVar34 = (byte *)(uVar18 + 1);
      iVar35 = extraout_r1_00 + iVar30 + -3;
      do {
        pbVar34 = pbVar34 + -1;
        *(byte *)(iVar35 + 3) = in_r12[(uint)*pbVar34 * 3 + 2];
        *(byte *)(iVar35 + 2) = in_r12[(uint)*pbVar34 * 3 + 1];
        *(byte *)(iVar35 + 1) = in_r12[(uint)*pbVar34 * 3];
        iVar35 = iVar35 + -3;
      } while (pbVar34 != (byte *)((1 - (int)param_3) + uVar18));
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    iVar35 = *(int *)(unaff_r7 + 0x20);
    *(int *)(iVar35 + 4) = iVar30;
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
        uVar18 = param_1 & 0x600000;
        if (uVar18 == 0x400000) {
          FUN_0c31b824(iVar35,0x2cbf7288);
          param_1 = *(uint *)(iVar35 + 0xa8);
          uVar18 = param_1 & 0x600000;
        }
        if (uVar18 == 0x200000) {
          uVar9 = FUN_0c31bab8(*(undefined4 *)(unaff_r7 + 0x24),0x2cbf7288);
          *(undefined1 *)(iVar30 + 10) = uVar9;
          *(undefined1 *)(extraout_r1 + 10) = uVar9;
          goto LAB_0c321774;
        }
      }
    }
    if (((int)(param_1 << 0x11) < 0) && (-1 < *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14)) {
      iVar30 = *(int *)(unaff_r7 + 0x24);
      FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
      param_1 = *(uint *)(iVar30 + 0xa8);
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
      pcVar15 = *(char **)(*(int *)(unaff_r7 + 0x24) + 0x150);
      if (param_3 != (byte *)0x10) goto LAB_0c321246;
LAB_0c3215f8:
      pcVar24 = pcVar15 + 1;
      iVar30 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      if (pcVar24 < pcVar24 + iVar30) {
        iVar35 = -2 - (int)pcVar15;
        iVar25 = 1 - (int)pcVar15;
        do {
          iVar20 = (int)pcVar15 * 2;
          pcVar15 = pcVar15 + 1;
          *pcVar15 = *(char *)(iVar25 + iVar20);
        } while (pcVar15 != pcVar24 + ((uint)(pcVar24 + iVar30 + iVar35) >> 1));
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      piVar29 = *(int **)(unaff_r7 + 0x20);
      *(undefined1 *)((int)piVar29 + 9) = 8;
      *(byte *)((int)piVar29 + 0xb) = *(byte *)((int)piVar29 + 10) << 3;
      iVar35 = *piVar29;
      piVar29[1] = iVar35 * (uint)*(byte *)((int)piVar29 + 10);
      if (-1 < (int)(param_1 << 0x19)) {
        if ((int)(param_1 << 0x16) < 0) goto LAB_0c321526;
        goto LAB_0c321252;
      }
      iVar20 = *(int *)(unaff_r7 + 0x24);
      iVar25 = *(int *)(iVar20 + 0x150);
      iVar30 = *(int *)(iVar20 + 0x230);
      iVar20 = *(int *)(iVar20 + 0x234);
LAB_0c3220e0:
      param_3 = (byte *)(iVar25 + 1);
      cVar2 = (char)piVar29[2];
      if (cVar2 == '\x02') {
        if (iVar30 != 0) {
          if (iVar35 == 0) goto LAB_0c3234ea;
          iVar25 = iVar25 + 4;
          pbVar34 = param_3;
          do {
            pbVar39 = (byte *)(iVar25 + -2);
            pbVar40 = (byte *)(iVar25 + -3);
            pbVar33 = (byte *)(iVar25 + -1);
            iVar25 = iVar25 + 3;
            pbVar22 = pbVar34 + 1;
            *pbVar34 = *(byte *)(iVar30 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                           ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar33 >> 3))
                                );
            pbVar34 = pbVar22;
          } while (pbVar22 != param_3 + iVar35);
          goto LAB_0c3222e2;
        }
        goto LAB_0c321506;
      }
      if (cVar2 != '\x06') {
        if (((cVar2 == '\x03') && (iVar20 != 0)) && (iVar35 != 0)) {
          pbVar39 = param_3 + iVar35;
          pbVar34 = param_3;
          do {
            param_3 = pbVar34 + 1;
            *pbVar34 = *(byte *)(iVar20 + (uint)*pbVar34);
            pbVar34 = param_3;
          } while (param_3 != pbVar39);
        }
        goto LAB_0c321506;
      }
      if (iVar30 == 0) goto LAB_0c321506;
      if (iVar35 == 0) goto LAB_0c3234ea;
      iVar25 = iVar25 + 5;
      pbVar34 = param_3;
      do {
        pbVar39 = (byte *)(iVar25 + -3);
        pbVar40 = (byte *)(iVar25 + -4);
        pbVar33 = (byte *)(iVar25 + -2);
        iVar25 = iVar25 + 4;
        pbVar22 = pbVar34 + 1;
        *pbVar34 = *(byte *)(iVar30 + (((int)(uint)*pbVar39 >> 3) << 5 |
                                       ((int)(uint)*pbVar40 >> 3) << 10 | (uint)(*pbVar33 >> 3)));
        pbVar34 = pbVar22;
      } while (param_3 + iVar35 != pbVar22);
LAB_0c3222e2:
      param_3 = *(byte **)(unaff_r7 + 0x20);
      bVar14 = param_3[9];
      param_3[8] = 3;
      param_3[0xb] = bVar14;
      param_3[10] = 1;
      if (bVar14 < 8) {
        uVar18 = iVar35 * (uint)bVar14 + 7 >> 3;
      }
      else {
        uVar18 = iVar35 * (uint)(bVar14 >> 3);
      }
      *(uint *)(param_3 + 4) = uVar18;
      goto LAB_0c32150a;
    }
    param_3 = (byte *)(param_1 << 0x18);
    if (-1 < (int)param_3) goto LAB_0c321228;
LAB_0c32159a:
    iVar30 = *(int *)(unaff_r7 + 0x24);
    pbVar34 = *(byte **)(iVar30 + 0x150);
    uVar18 = *(uint *)(iVar30 + 0xa4);
    uVar9 = *(undefined1 *)(*(undefined4 **)(unaff_r7 + 0x20) + 2);
    iVar20 = *(int *)(iVar30 + 0x1c8);
    iVar35 = *(int *)(iVar30 + 0x1cc);
    in_r12 = *(byte **)(iVar30 + 0x1b8);
    iVar25 = *(int *)(iVar30 + 0x1c4);
    iVar11 = *(int *)(iVar30 + 0x1bc);
    uVar37 = *(uint *)(iVar30 + 0x1b0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar30 + 0x1c0);
    param_3 = (byte *)**(undefined4 **)(unaff_r7 + 0x20);
    param_4 = (ushort *)(pbVar34 + 1);
    uVar18 = uVar18 & 0x2000;
    *(int *)(unaff_r7 + 0x1c) = iVar35;
    switch(uVar9) {
    case 0:
      switch(*(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 9)) {
      case 1:
        goto code_r0x0c3218a6;
      case 2:
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          uVar18 = 6;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar30 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*param_4 >> (uVar18 & 0xff) & 3U) == (uint)uVar5) {
              *(byte *)param_4 =
                   (char)*(undefined2 *)(iVar30 + 0x198) << (uVar18 & 0xff) |
                   (byte)*param_4 & (byte)(0x3f3f >> (6 - uVar18 & 0xff));
            }
            if (uVar18 == 0) {
              uVar18 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar18 = uVar18 - 2;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          pbVar34 = (byte *)0x0;
          uVar18 = 6;
          uVar5 = *(ushort *)(iVar30 + 0x1e8);
          do {
            uVar37 = (int)(uint)(byte)*param_4 >> (uVar18 & 0xff) & 3;
            if (uVar37 == uVar5) {
              bVar14 = (char)*(undefined2 *)(iVar30 + 0x198) << (uVar18 & 0xff);
            }
            else {
              bVar14 = (in_r12[uVar37 * 0x55] >> 6) << (uVar18 & 0xff);
            }
            *(byte *)param_4 = bVar14 | (byte)(0x3f3f >> (6 - uVar18 & 0xff)) & (byte)*param_4;
            if (uVar18 == 0) {
              uVar18 = 6;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar18 = uVar18 - 2;
            }
            pbVar34 = pbVar34 + 1;
          } while (param_3 != pbVar34);
        }
        break;
      default:
        goto FUN_0c321f5c;
      case 4:
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          uVar18 = 4;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar30 + 0x1e8);
          in_r12 = (byte *)0x0;
          do {
            if (((int)(uint)(byte)*param_4 >> (uVar18 & 0xff) & 0xfU) == (uint)uVar5) {
              *(byte *)param_4 =
                   (byte)(0xf0f >> (4 - uVar18 & 0xff)) & (byte)*param_4 |
                   (char)*(undefined2 *)(iVar30 + 0x198) << (uVar18 & 0xff);
            }
            if (uVar18 == 0) {
              uVar18 = 4;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar18 = uVar18 - 4;
            }
            in_r12 = in_r12 + 1;
          } while (param_3 != in_r12);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          pbVar34 = (byte *)0x0;
          uVar18 = 4;
          uVar5 = *(ushort *)(iVar30 + 0x1e8);
          do {
            uVar37 = (int)(uint)(byte)*param_4 >> (uVar18 & 0xff) & 0xf;
            if (uVar37 == uVar5) {
              uVar37 = (uint)*(ushort *)(iVar30 + 0x198);
            }
            else {
              uVar37 = (uint)(in_r12[uVar37 * 0x11] >> 4);
            }
            *(byte *)param_4 =
                 (byte)(uVar37 << (uVar18 & 0xff)) |
                 (byte)(0xf0f >> (4 - uVar18 & 0xff)) & (byte)*param_4;
            if (uVar18 == 0) {
              uVar18 = 4;
              param_4 = (ushort *)((int)param_4 + 1);
            }
            else {
              uVar18 = uVar18 - 4;
            }
            pbVar34 = pbVar34 + 1;
          } while (param_3 != pbVar34);
        }
        break;
      case 8:
        if (in_r12 != (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          param_3 = param_3 + (int)pbVar34;
          uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          goto code_r0x0c3228ee;
        }
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar30 = *(int *)(unaff_r7 + 0x24);
        param_3 = param_3 + (int)pbVar34;
        uVar5 = *(ushort *)(iVar30 + 0x1e8);
        do {
          pbVar34 = pbVar34 + 1;
          if (*pbVar34 == uVar5) {
            *pbVar34 = (byte)*(undefined2 *)(iVar30 + 0x198);
          }
        } while (pbVar34 != param_3);
        break;
      case 0x10:
        if (iVar11 == 0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          in_r12 = (byte *)(uint)*(ushort *)(iVar30 + 0x1e8);
          pbVar34 = (byte *)0x0;
          puVar26 = param_4;
          do {
            if ((byte *)((*puVar26 & 0xff) << 8 | (uint)(*puVar26 >> 8)) == in_r12) {
              uVar23 = *(undefined2 *)(iVar30 + 0x198);
              *(byte *)(param_4 + (int)pbVar34) = (byte)((ushort)uVar23 >> 8);
              *(byte *)((int)puVar26 + 1) = (byte)uVar23;
            }
            pbVar34 = pbVar34 + 1;
            puVar26 = puVar26 + 1;
          } while (param_3 != pbVar34);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar34 = pbVar34 + 3;
          pbVar39 = (byte *)0x0;
          uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
          do {
            if (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8))
                == (uint)uVar5) {
              uVar23 = *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198);
            }
            else {
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-1] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-2] * 2);
            }
            pbVar39 = pbVar39 + 1;
            pbVar34[-1] = (byte)uVar23;
            pbVar34[-2] = (byte)((ushort)uVar23 >> 8);
            pbVar34 = pbVar34 + 2;
          } while (param_3 != pbVar39);
        }
      }
      break;
    default:
      goto FUN_0c321f5c;
    case 2:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (in_r12 == (byte *)0x0) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar30 + 0x1e2);
          pbVar39 = pbVar34 + (int)param_3 * 3;
          do {
            param_3 = (byte *)(uint)pbVar34[1];
            if (((param_3 == (byte *)(uint)uVar5) &&
                (param_3 = (byte *)(uint)*(ushort *)(iVar30 + 0x1e4),
                (byte *)(uint)pbVar34[2] == param_3)) &&
               (param_3 = (byte *)(uint)*(ushort *)(iVar30 + 0x1e6),
               (byte *)(uint)pbVar34[3] == param_3)) {
              pbVar34[1] = (byte)*(undefined2 *)(iVar30 + 0x192);
              pbVar34[2] = (byte)*(undefined2 *)(iVar30 + 0x194);
              param_3 = (byte *)(uint)*(ushort *)(iVar30 + 0x196);
              pbVar34[3] = (byte)*(ushort *)(iVar30 + 0x196);
            }
            pbVar34 = pbVar34 + 3;
          } while (pbVar34 != pbVar39);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          uVar5 = *(ushort *)(iVar30 + 0x1e2);
          pbVar39 = pbVar34 + (int)param_3 * 3;
          do {
            if ((((uint)pbVar34[1] == (uint)uVar5) &&
                ((uint)*(ushort *)(iVar30 + 0x1e4) == (uint)pbVar34[2])) &&
               ((uint)*(ushort *)(iVar30 + 0x1e6) == (uint)pbVar34[3])) {
              pbVar34[1] = (byte)*(undefined2 *)(iVar30 + 0x192);
              pbVar34[2] = (byte)*(undefined2 *)(iVar30 + 0x194);
              bVar14 = *(byte *)(iVar30 + 0x196);
            }
            else {
              pbVar34[1] = in_r12[pbVar34[1]];
              pbVar34[2] = in_r12[pbVar34[2]];
              bVar14 = in_r12[pbVar34[3]];
            }
            param_3 = (byte *)(uint)bVar14;
            pbVar34 = pbVar34 + 3;
            *pbVar34 = bVar14;
          } while (pbVar39 != pbVar34);
        }
      }
      else if (iVar11 == 0) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        iVar30 = *(int *)(unaff_r7 + 0x24);
        in_r12 = (byte *)(uint)*(ushort *)(iVar30 + 0x1e2);
        pbVar34 = (byte *)0x0;
        do {
          if ((((byte *)((*param_4 & 0xff) << 8 | (uint)(*param_4 >> 8)) == in_r12) &&
              (((param_4[1] & 0xff) << 8 | (uint)(param_4[1] >> 8)) ==
               (uint)*(ushort *)(iVar30 + 0x1e4))) &&
             (((param_4[2] & 0xff) << 8 | (uint)(param_4[2] >> 8)) ==
              (uint)*(ushort *)(iVar30 + 0x1e6))) {
            uVar23 = *(undefined2 *)(iVar30 + 0x192);
            *(byte *)((int)param_4 + 1) = (byte)uVar23;
            *(byte *)param_4 = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar30 + 0x194);
            *(byte *)((int)param_4 + 3) = (byte)uVar23;
            *(byte *)(param_4 + 1) = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar30 + 0x196);
            *(byte *)((int)param_4 + 5) = (byte)uVar23;
            *(byte *)(param_4 + 2) = (byte)((ushort)uVar23 >> 8);
          }
          pbVar34 = pbVar34 + 1;
          param_4 = param_4 + 3;
        } while (param_3 != pbVar34);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar34 = pbVar34 + 7;
        pbVar39 = (byte *)0x0;
        uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e2);
        *(byte **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)uVar5;
        do {
          uVar5 = *(ushort *)(pbVar34 + -6);
          *(uint *)(unaff_r7 + 0x1c) = (uint)*(ushort *)(pbVar34 + -4);
          in_r12 = (byte *)(uint)pbVar34[-4];
          if (((((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) == *(uint *)(unaff_r7 + 0x18)) &&
              (((*(uint *)(unaff_r7 + 0x1c) & 0xff) << 8 | *(uint *)(unaff_r7 + 0x1c) >> 8 & 0xff)
               == (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e4))) &&
             (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8)) ==
              (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) + 0x1e6))) {
            iVar30 = *(int *)(unaff_r7 + 0x24);
            uVar23 = *(undefined2 *)(iVar30 + 0x192);
            pbVar34[-5] = (byte)uVar23;
            pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar30 + 0x194);
            pbVar34[-3] = (byte)uVar23;
            pbVar34[-4] = (byte)((ushort)uVar23 >> 8);
            bVar10 = (byte)((ushort)*(undefined2 *)(iVar30 + 0x196) >> 8);
            bVar14 = (byte)*(undefined2 *)(iVar30 + 0x196);
          }
          else {
            uVar23 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar34[-5] >> (uVar37 & 0xff)) * 4) +
                      (uint)pbVar34[-6] * 2);
            pbVar34[-5] = (byte)uVar23;
            pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4) +
                      (int)in_r12 * 2);
            pbVar34[-3] = (byte)uVar23;
            pbVar34[-4] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)
                      (*(int *)(iVar11 + ((int)(uint)pbVar34[-1] >> (uVar37 & 0xff)) * 4) +
                      (uint)pbVar34[-2] * 2);
            bVar10 = (byte)((ushort)uVar23 >> 8);
            bVar14 = (byte)uVar23;
          }
          pbVar34[-1] = bVar14;
          param_3 = *(byte **)(unaff_r7 + 0x14);
          pbVar39 = pbVar39 + 1;
          pbVar34[-2] = bVar10;
          pbVar34 = pbVar34 + 6;
        } while (param_3 != pbVar39);
      }
      break;
    case 4:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar25 == 0) || (iVar30 = *(int *)(unaff_r7 + 0x18), iVar30 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar39 = (byte *)0x0;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          pbVar34 = pbVar34 + 3;
          do {
            uVar18 = (uint)pbVar34[-1];
            if (uVar18 == 0) {
              pbVar34[-2] = (byte)*(undefined2 *)(iVar30 + 0x198);
            }
            else if (uVar18 != 0xff) {
              uVar18 = (int)*(short *)(iVar30 + 0x198) * (0xff - uVar18) +
                       (int)(short)(ushort)pbVar34[-2] * (int)(short)(ushort)pbVar34[-1] + 0x80;
              pbVar34[-2] = (byte)((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff) >> 8);
            }
            pbVar39 = pbVar39 + 1;
            pbVar34 = pbVar34 + 2;
          } while (param_3 != pbVar39);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar18 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            pbVar34 = pbVar34 + 3;
            pbVar39 = (byte *)0x0;
            do {
              uVar18 = (uint)pbVar34[-1];
              if (uVar18 == 0xff) {
                bVar14 = in_r12[pbVar34[-2]];
              }
              else if (uVar18 == 0) {
                bVar14 = *(byte *)(iVar35 + 0x198);
              }
              else {
                uVar18 = *(byte *)(iVar25 + (uint)pbVar34[-2]) * uVar18 +
                         (int)*(short *)(iVar35 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar34[-1])
                         + 0x80;
                bVar14 = *(byte *)(iVar30 + (((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar39 = pbVar39 + 1;
              pbVar34[-2] = bVar14;
              pbVar34 = pbVar34 + 2;
            } while (param_3 != pbVar39);
          }
          else {
            pbVar34 = pbVar34 + 3;
            iVar30 = *(int *)(unaff_r7 + 0x24);
            pbVar39 = (byte *)0x0;
            do {
              uVar18 = (uint)pbVar34[-1];
              if (uVar18 == 0xff) {
                bVar14 = in_r12[pbVar34[-2]];
              }
              else if (uVar18 == 0) {
                bVar14 = *(byte *)(iVar30 + 0x198);
              }
              else {
                uVar18 = *(byte *)(iVar25 + (uint)pbVar34[-2]) * uVar18 +
                         (int)*(short *)(iVar30 + 0x1a2) * (int)(short)(0xff - (ushort)pbVar34[-1])
                         + 0x80;
                bVar14 = (byte)((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff) >> 8);
              }
              pbVar39 = pbVar39 + 1;
              pbVar34[-2] = bVar14;
              pbVar34 = pbVar34 + 2;
            } while (param_3 != pbVar39);
          }
        }
      }
      else if (((iVar11 == 0) || (iVar20 == 0)) || (iVar35 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar30 = *(int *)(unaff_r7 + 0x24);
        pbVar34 = pbVar34 + 5;
        do {
          uVar18 = (uint)*(ushort *)(pbVar34 + -2);
          if (uVar18 == 0) {
            uVar23 = *(undefined2 *)(iVar30 + 0x198);
            pbVar34[-3] = (byte)uVar23;
            pbVar34[-4] = (byte)((ushort)uVar23 >> 8);
          }
          else if (uVar18 != 0xffff) {
            uVar18 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
            uVar18 = (0xffff - uVar18) * (uint)*(ushort *)(iVar30 + 0x198) +
                     uVar18 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
            iVar35 = uVar18 + (uVar18 >> 0x10);
            pbVar34[-3] = (byte)((uint)iVar35 >> 0x10);
            pbVar34[-4] = (byte)((uint)iVar35 >> 0x18);
          }
          pbVar39 = pbVar39 + 1;
          pbVar34 = pbVar34 + 4;
        } while (param_3 != pbVar39);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar34 = pbVar34 + 5;
        if (uVar18 == 0) {
          in_r12 = (byte *)0xffff;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          pbVar39 = (byte *)0x0;
          do {
            uVar18 = (uint)*(ushort *)(pbVar34 + -2);
            if (uVar18 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            else if (uVar18 == 0) {
              uVar23 = *(undefined2 *)(iVar30 + 0x198);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            else {
              uVar18 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
              uVar18 = uVar18 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-4] * 2) +
                       (0xffff - uVar18) * (uint)*(ushort *)(iVar30 + 0x1a2) + 0x8000;
              uVar18 = uVar18 + (uVar18 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar18 * 0x100 >> 0x18) >> (uVar37 & 0xff)) * 4) +
                        (uVar18 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            pbVar39 = pbVar39 + 1;
            pbVar34[-4] = bVar10;
            pbVar34[-3] = bVar14;
            pbVar34 = pbVar34 + 4;
          } while (param_3 != pbVar39);
        }
        else {
          pbVar39 = (byte *)0x0;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar18 = (uint)*(ushort *)(pbVar34 + -2);
            if (uVar18 == 0xffff) {
              uVar5 = *(ushort *)
                       (*(int *)(iVar11 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4) +
                       (uint)pbVar34[-4] * 2);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar14 = (byte)uVar5;
            }
            else if (uVar18 == 0) {
              uVar5 = *(ushort *)(iVar30 + 0x198);
              in_r12 = (byte *)(uint)(uVar5 >> 8);
              bVar14 = (byte)uVar5;
            }
            else {
              uVar18 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
              uVar18 = uVar18 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-4] * 2) +
                       (0xffff - uVar18) * (uint)*(ushort *)(iVar30 + 0x1a2) + 0x8000;
              uVar18 = uVar18 + (uVar18 >> 0x10);
              in_r12 = (byte *)(uVar18 >> 0x18);
              bVar14 = (byte)(uVar18 >> 0x10);
            }
            pbVar39 = pbVar39 + 1;
            pbVar34[-4] = (byte)in_r12;
            pbVar34[-3] = bVar14;
            pbVar34 = pbVar34 + 4;
          } while (param_3 != pbVar39);
        }
      }
      break;
    case 6:
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (((iVar25 == 0) || (iVar30 = *(int *)(unaff_r7 + 0x18), iVar30 == 0)) ||
           (in_r12 == (byte *)0x0)) {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          pbVar39 = (byte *)0x0;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          pbVar34 = pbVar34 + 5;
          do {
            bVar14 = pbVar34[-1];
            if (bVar14 == 0) {
              pbVar34[-4] = (byte)*(undefined2 *)(iVar30 + 0x192);
              pbVar34[-3] = (byte)*(undefined2 *)(iVar30 + 0x194);
              pbVar34[-2] = (byte)*(undefined2 *)(iVar30 + 0x196);
            }
            else if (bVar14 != 0xff) {
              sVar4 = 0xff - (ushort)bVar14;
              uVar36 = (int)*(short *)(iVar30 + 0x192) * (int)sVar4 +
                       (int)(short)(ushort)pbVar34[-4] * (int)(short)(ushort)bVar14 + 0x80;
              uVar37 = (int)*(short *)(iVar30 + 0x194) * (int)sVar4 +
                       (int)(short)(ushort)pbVar34[-3] * (int)(short)(ushort)bVar14 + 0x80;
              uVar18 = (int)*(short *)(iVar30 + 0x196) * (int)sVar4 +
                       (int)(short)(ushort)pbVar34[-2] * (int)(short)(ushort)bVar14 + 0x80;
              in_r12 = (byte *)(uVar36 * 0x10000 >> 0x18);
              pbVar34[-4] = (byte)((uint)(in_r12 + (uVar36 & 0xffff)) >> 8);
              pbVar34[-3] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
              pbVar34[-2] = (byte)((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff) >> 8);
            }
            pbVar39 = pbVar39 + 1;
            pbVar34 = pbVar34 + 4;
          } while (param_3 != pbVar39);
        }
        else {
          if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
          if (uVar18 == 0) {
            iVar35 = *(int *)(unaff_r7 + 0x24);
            pbVar34 = pbVar34 + 5;
            pbVar39 = (byte *)0x0;
            do {
              uVar18 = (uint)pbVar34[-1];
              if (uVar18 == 0xff) {
                pbVar34[-4] = in_r12[pbVar34[-4]];
                pbVar34[-3] = in_r12[pbVar34[-3]];
                bVar14 = in_r12[pbVar34[-2]];
              }
              else if (uVar18 == 0) {
                pbVar34[-4] = (byte)*(undefined2 *)(iVar35 + 0x192);
                pbVar34[-3] = (byte)*(undefined2 *)(iVar35 + 0x194);
                bVar14 = *(byte *)(iVar35 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)pbVar34[-1];
                uVar37 = *(byte *)(iVar25 + (uint)pbVar34[-4]) * uVar18 +
                         (int)*(short *)(iVar35 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar35 + 0x19e);
                pbVar34[-4] = *(byte *)(iVar30 + (((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar37 = *(byte *)(iVar25 + (uint)pbVar34[-3]) * uVar18 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar35 + 0x1a0);
                pbVar34[-3] = *(byte *)(iVar30 + (((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff)) *
                                                  0x10000 >> 0x18));
                uVar18 = *(byte *)(iVar25 + (uint)pbVar34[-2]) * uVar18 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar14 = *(byte *)(iVar30 + (((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff)) *
                                             0x10000 >> 0x18));
              }
              pbVar39 = pbVar39 + 1;
              pbVar34[-2] = bVar14;
              pbVar34 = pbVar34 + 4;
            } while (param_3 != pbVar39);
          }
          else {
            pbVar34 = pbVar34 + 5;
            iVar30 = *(int *)(unaff_r7 + 0x24);
            pbVar39 = (byte *)0x0;
            do {
              uVar18 = (uint)pbVar34[-1];
              if (uVar18 == 0xff) {
                pbVar34[-4] = in_r12[pbVar34[-4]];
                pbVar34[-3] = in_r12[pbVar34[-3]];
                bVar14 = in_r12[pbVar34[-2]];
              }
              else if (uVar18 == 0) {
                pbVar34[-4] = (byte)*(undefined2 *)(iVar30 + 0x192);
                pbVar34[-3] = (byte)*(undefined2 *)(iVar30 + 0x194);
                bVar14 = *(byte *)(iVar30 + 0x196);
              }
              else {
                sVar7 = 0xff - (ushort)pbVar34[-1];
                uVar37 = *(byte *)(iVar25 + (uint)pbVar34[-4]) * uVar18 +
                         (int)*(short *)(iVar30 + 0x19c) * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar30 + 0x19e);
                pbVar34[-4] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
                uVar37 = *(byte *)(iVar25 + (uint)pbVar34[-3]) * uVar18 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                sVar4 = *(short *)(iVar30 + 0x1a0);
                pbVar34[-3] = (byte)((uVar37 * 0x10000 >> 0x18) + (uVar37 & 0xffff) >> 8);
                uVar18 = *(byte *)(iVar25 + (uint)pbVar34[-2]) * uVar18 +
                         (int)sVar4 * (int)sVar7 + 0x80;
                bVar14 = (byte)((uVar18 * 0x10000 >> 0x18) + (uVar18 & 0xffff) >> 8);
              }
              pbVar39 = pbVar39 + 1;
              pbVar34[-2] = bVar14;
              pbVar34 = pbVar34 + 4;
            } while (param_3 != pbVar39);
          }
        }
      }
      else if (((iVar11 == 0) || (iVar20 == 0)) || (iVar35 == 0)) {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar39 = (byte *)0x0;
        in_r12 = (byte *)0xffff;
        iVar30 = *(int *)(unaff_r7 + 0x24);
        pbVar34 = pbVar34 + 9;
        do {
          uVar18 = (uint)*(ushort *)(pbVar34 + -2);
          if (uVar18 == 0) {
            uVar23 = *(undefined2 *)(iVar30 + 0x192);
            pbVar34[-7] = (byte)uVar23;
            pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar30 + 0x194);
            pbVar34[-5] = (byte)uVar23;
            pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
            uVar23 = *(undefined2 *)(iVar30 + 0x196);
            pbVar34[-3] = (byte)uVar23;
            pbVar34[-4] = (byte)((ushort)uVar23 >> 8);
          }
          else if (uVar18 != 0xffff) {
            uVar18 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
            iVar35 = 0xffff - uVar18;
            uVar37 = iVar35 * (uint)*(ushort *)(iVar30 + 0x192) +
                     uVar18 * ((*(ushort *)(pbVar34 + -8) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -8) >> 8)) + 0x8000;
            uVar36 = iVar35 * (uint)*(ushort *)(iVar30 + 0x194) +
                     uVar18 * ((*(ushort *)(pbVar34 + -6) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -6) >> 8)) + 0x8000;
            iVar25 = uVar37 + (uVar37 >> 0x10);
            uVar18 = iVar35 * (uint)*(ushort *)(iVar30 + 0x196) +
                     uVar18 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
            iVar20 = uVar36 + (uVar36 >> 0x10);
            iVar35 = uVar18 + (uVar18 >> 0x10);
            pbVar34[-8] = (byte)((uint)iVar25 >> 0x18);
            pbVar34[-5] = (byte)((uint)iVar20 >> 0x10);
            pbVar34[-7] = (byte)((uint)iVar25 >> 0x10);
            pbVar34[-6] = (byte)((uint)iVar20 >> 0x18);
            pbVar34[-3] = (byte)((uint)iVar35 >> 0x10);
            pbVar34[-4] = (byte)((uint)iVar35 >> 0x18);
          }
          pbVar39 = pbVar39 + 1;
          pbVar34 = pbVar34 + 8;
        } while (param_3 != pbVar39);
      }
      else {
        if (param_3 == (byte *)0x0) goto FUN_0c321f5c;
        pbVar34 = pbVar34 + 9;
        if (uVar18 == 0) {
          iVar30 = *(int *)(unaff_r7 + 0x24);
          *(byte **)(unaff_r7 + 0x18) = param_3;
          pbVar39 = (byte *)0x0;
          do {
            uVar18 = (uint)*(ushort *)(pbVar34 + -2);
            if (uVar18 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-7] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-8] * 2);
              pbVar34[-7] = (byte)uVar23;
              pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-5] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-6] * 2);
              pbVar34[-5] = (byte)uVar23;
              pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            else if (uVar18 == 0) {
              uVar23 = *(undefined2 *)(iVar30 + 0x192);
              pbVar34[-7] = (byte)uVar23;
              pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)(iVar30 + 0x194);
              pbVar34[-5] = (byte)uVar23;
              pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar30 + 0x196) >> 8);
              bVar14 = (byte)*(undefined2 *)(iVar30 + 0x196);
            }
            else {
              iVar35 = *(int *)(unaff_r7 + 0x1c);
              uVar36 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
              iVar25 = 0xffff - uVar36;
              uVar18 = uVar36 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-7] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-8] * 2) +
                       iVar25 * (uint)*(ushort *)(iVar30 + 0x19c) + 0x8000;
              uVar18 = uVar18 + (uVar18 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar18 * 0x100 >> 0x18) >> (uVar37 & 0xff)) * 4) +
                        (uVar18 >> 0x18) * 2);
              pbVar34[-7] = (byte)uVar23;
              pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
              uVar18 = uVar36 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-5] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-6] * 2) +
                       iVar25 * (uint)*(ushort *)(iVar30 + 0x19e) + 0x8000;
              uVar18 = uVar18 + (uVar18 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar18 * 0x100 >> 0x18) >> (uVar37 & 0xff)) * 4) +
                        (uVar18 >> 0x18) * 2);
              pbVar34[-5] = (byte)uVar23;
              pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
              in_r12 = (byte *)(uint)*(ushort *)
                                      (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff))
                                                         * 4) + (uint)pbVar34[-4] * 2);
              uVar18 = uVar36 * (int)in_r12 + iVar25 * (uint)*(ushort *)(iVar30 + 0x1a0) + 0x8000;
              uVar18 = uVar18 + (uVar18 >> 0x10);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar20 + ((int)(uVar18 * 0x100 >> 0x18) >> (uVar37 & 0xff)) * 4) +
                        (uVar18 >> 0x18) * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            param_3 = *(byte **)(unaff_r7 + 0x18);
            pbVar39 = pbVar39 + 1;
            pbVar34[-4] = bVar10;
            pbVar34[-3] = bVar14;
            pbVar34 = pbVar34 + 8;
          } while (param_3 != pbVar39);
        }
        else {
          in_r12 = (byte *)0x0;
          iVar30 = *(int *)(unaff_r7 + 0x24);
          do {
            uVar18 = (uint)*(ushort *)(pbVar34 + -2);
            if (uVar18 == 0xffff) {
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-7] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-8] * 2);
              pbVar34[-7] = (byte)uVar23;
              pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-5] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-6] * 2);
              pbVar34[-5] = (byte)uVar23;
              pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)
                        (*(int *)(iVar11 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4) +
                        (uint)pbVar34[-4] * 2);
              bVar10 = (byte)((ushort)uVar23 >> 8);
              bVar14 = (byte)uVar23;
            }
            else if (uVar18 == 0) {
              uVar23 = *(undefined2 *)(iVar30 + 0x192);
              pbVar34[-7] = (byte)uVar23;
              pbVar34[-8] = (byte)((ushort)uVar23 >> 8);
              uVar23 = *(undefined2 *)(iVar30 + 0x194);
              pbVar34[-5] = (byte)uVar23;
              pbVar34[-6] = (byte)((ushort)uVar23 >> 8);
              bVar10 = (byte)((ushort)*(undefined2 *)(iVar30 + 0x196) >> 8);
              bVar14 = (byte)*(undefined2 *)(iVar30 + 0x196);
            }
            else {
              uVar36 = (uVar18 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
              iVar20 = 0xffff - uVar36;
              bVar14 = pbVar34[-5];
              uVar18 = uVar36 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-7] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-8] * 2) +
                       iVar20 * (uint)*(ushort *)(iVar30 + 0x19c) + 0x8000;
              iVar25 = uVar18 + (uVar18 >> 0x10);
              *(uint *)(unaff_r7 + 0x1c) = iVar20 * (uint)*(ushort *)(iVar30 + 0x19e) + 0x8000;
              pbVar34[-7] = (byte)((uint)iVar25 >> 0x10);
              pbVar34[-8] = (byte)((uint)iVar25 >> 0x18);
              uVar18 = uVar36 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)bVar14 >> (uVar37 & 0xff)) * 4) +
                                 (uint)pbVar34[-6] * 2) + *(int *)(unaff_r7 + 0x1c);
              uVar5 = *(ushort *)(iVar30 + 0x1a0);
              iVar25 = uVar18 + (uVar18 >> 0x10);
              pbVar34[-5] = (byte)((uint)iVar25 >> 0x10);
              pbVar34[-6] = (byte)((uint)iVar25 >> 0x18);
              uVar18 = uVar36 * *(ushort *)
                                 (*(int *)(iVar35 + ((int)(uint)pbVar34[-3] >> (uVar37 & 0xff)) * 4)
                                 + (uint)pbVar34[-4] * 2) + iVar20 * (uint)uVar5 + 0x8000;
              iVar25 = uVar18 + (uVar18 >> 0x10);
              bVar10 = (byte)((uint)iVar25 >> 0x18);
              bVar14 = (byte)((uint)iVar25 >> 0x10);
            }
            in_r12 = in_r12 + 1;
            pbVar34[-4] = bVar10;
            pbVar34[-3] = bVar14;
            pbVar34 = pbVar34 + 8;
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
      iVar30 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
      puVar21 = (undefined2 *)(*(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + iVar30 + 1);
      puVar16 = (undefined2 *)((int)puVar21 + iVar30);
      if (puVar21 < puVar16) {
        do {
          puVar21 = (undefined2 *)((int)puVar21 - 1);
          puVar16 = puVar16 + -1;
          *puVar16 = CONCAT11(*(undefined1 *)puVar21,*(undefined1 *)puVar21);
        } while (puVar21 < puVar16);
        iVar30 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4);
        param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      }
      iVar35 = *(int *)(unaff_r7 + 0x20);
      *(int *)(iVar35 + 4) = iVar30 << 1;
      *(char *)(iVar35 + 0xb) = *(char *)(iVar35 + 10) << 4;
      *(undefined1 *)(iVar35 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(param_1 << 0x11) < 0) && (*(int *)(*(int *)(unaff_r7 + 0x24) + 0xa0) << 0x14 < 0)) {
    iVar30 = *(int *)(unaff_r7 + 0x24);
    FUN_0c31f7d8(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
    param_1 = *(uint *)(iVar30 + 0xa8);
    if ((int)(param_1 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if ((int)(param_1 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    iVar35 = *(int *)(unaff_r7 + 0x20);
    bVar14 = *(byte *)(iVar35 + 8);
    iVar30 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    puVar26 = (ushort *)(iVar30 + 1);
    if (bVar14 == 3) {
      if ((int)(param_1 << 0x1d) < 0) {
        uVar18 = (uint)*(byte *)(iVar35 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar18 = (uint)*(byte *)(iVar35 + 9);
    if ((bVar14 & 2) == 0) goto LAB_0c3213b6;
LAB_0c321a5a:
    iVar20 = *(int *)(unaff_r7 + 0x24);
    iVar25 = 4;
    *(uint *)(unaff_r7 + 0x2c) = uVar18 - *(byte *)(iVar20 + 0x1d6);
    *(uint *)(unaff_r7 + 0x30) = uVar18 - *(byte *)(iVar20 + 0x1d7);
    iVar35 = 3;
    iVar11 = 3;
    iVar20 = uVar18 - *(byte *)(iVar20 + 0x1d5);
    *(int *)(unaff_r7 + 0x28) = iVar20;
    if ((bVar14 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < iVar20) && (iVar20 < (int)uVar18)) {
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
      if (iVar35 < (int)uVar18) {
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
      puVar26 = (ushort *)(iVar30 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if (-1 < (int)(param_1 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    iVar30 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3286a4(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
    param_1 = *(uint *)(iVar30 + 0xa8);
    if (-1 < (int)(param_1 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    iVar30 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar35 = **(int **)(unaff_r7 + 0x20);
    puVar26 = (ushort *)(iVar30 + 1);
    if (cVar2 == '\x06') {
      uVar18 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      pbVar34 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (uVar18 == 8) {
        if (iVar35 != 0) {
          iVar30 = 0;
          do {
            iVar30 = iVar30 + 1;
            pbVar34[-1] = ~pbVar34[-1];
            pbVar34 = pbVar34 + -4;
          } while (iVar35 != iVar30);
          goto LAB_0c321384;
        }
      }
      else if (iVar35 != 0) {
        iVar30 = 0;
        do {
          iVar30 = iVar30 + 1;
          pbVar34[-2] = ~pbVar34[-2];
          pbVar34[-1] = ~pbVar34[-1];
          pbVar34 = pbVar34 + -8;
        } while (iVar35 != iVar30);
        goto LAB_0c321384;
      }
      bVar14 = 6;
      if ((int)(param_1 << 0x1c) < 0) goto LAB_0c321a5a;
      goto LAB_0c321264;
    }
    if (cVar2 != '\x04') goto joined_r0x0c32138c;
    uVar18 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
    pbVar34 = (byte *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
    if (uVar18 == 8) {
      if (iVar35 == 0) goto LAB_0c32312a;
      iVar30 = 0;
      do {
        iVar30 = iVar30 + 1;
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -2;
      } while (iVar35 != iVar30);
LAB_0c321384:
      param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
      goto joined_r0x0c32138c;
    }
    if (iVar35 != 0) {
      iVar30 = 0;
      do {
        iVar30 = iVar30 + 1;
        pbVar34[-2] = ~pbVar34[-2];
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -4;
      } while (iVar35 != iVar30);
      goto LAB_0c321384;
    }
LAB_0c32312a:
    if (-1 < (int)(param_1 << 0x1c)) goto LAB_0c321264;
    bVar14 = 4;
LAB_0c3213b6:
    iVar25 = 2;
    iVar20 = uVar18 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d8);
    iVar11 = 1;
    *(int *)(unaff_r7 + 0x28) = iVar20;
    iVar35 = iVar11;
    if ((bVar14 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    *(uint *)(unaff_r7 + iVar11 * 4 + 0x28) = uVar18 - *(byte *)(*(int *)(unaff_r7 + 0x24) + 0x1d9);
    if (0 < iVar20) {
      if (iVar20 < (int)uVar18) goto LAB_0c3213e6;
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
        if ((0 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x34) < (int)uVar18))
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
      if ((int)uVar18 <= iVar35) goto LAB_0c321aca;
      if (iVar25 != 4) {
LAB_0c323180:
        iVar35 = 3;
        goto LAB_0c321426;
      }
      if ((*(int *)(unaff_r7 + 0x34) < 1) || ((int)uVar18 <= *(int *)(unaff_r7 + 0x34))) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
LAB_0c321424:
      iVar35 = 4;
    }
LAB_0c321426:
    switch(uVar18) {
    case 2:
      puVar38 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (puVar26 < puVar38) {
        do {
          puVar28 = (ushort *)((int)puVar26 + 1);
          *(byte *)puVar26 = (byte)*puVar26 >> 1 & 0x55;
          puVar26 = puVar28;
        } while (puVar38 != puVar28);
      }
      break;
    case 4:
      uVar18 = *(uint *)(unaff_r7 + 0x28);
      iVar30 = 0xf >> (uVar18 & 0xff);
      puVar38 = (ushort *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 4) + (int)puVar26);
      if (puVar26 < puVar38) {
        do {
          puVar28 = (ushort *)((int)puVar26 + 1);
          *(byte *)puVar26 =
               (byte)((int)(uint)(byte)*puVar26 >> (uVar18 & 0xff)) &
               (char)iVar30 + (char)(iVar30 << 4);
          puVar26 = puVar28;
        } while (puVar38 != puVar28);
      }
      break;
    case 8:
      puVar38 = (ushort *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar26 < puVar38) {
        iVar30 = 0;
        pbVar34 = (byte *)((int)puVar26 + -1);
        do {
          iVar25 = iVar30 * 4;
          pbVar34 = pbVar34 + 1;
          iVar30 = iVar30 + 1;
          if (iVar35 <= iVar30) {
            iVar30 = 0;
          }
          *pbVar34 = (byte)((int)(uint)*pbVar34 >> (*(uint *)(unaff_r7 + iVar25 + 0x28) & 0xff));
        } while ((byte *)((int)puVar38 + -1) != pbVar34);
      }
      break;
    case 0x10:
      puVar38 = (ushort *)((int)puVar26 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (puVar26 < puVar38) {
        iVar30 = 0;
        do {
          iVar25 = (int)((*puVar26 & 0xff) << 8 | (uint)(*puVar26 >> 8)) >>
                   (*(uint *)(unaff_r7 + iVar30 * 4 + 0x28) & 0xff);
          puVar28 = puVar26 + 1;
          *(byte *)puVar26 = (byte)((uint)iVar25 >> 8);
          iVar30 = iVar30 + 1;
          if (iVar35 <= iVar30) {
            iVar30 = 0;
          }
          *(byte *)((int)puVar26 + 1) = (byte)iVar25;
          puVar26 = puVar28;
        } while (puVar28 < puVar38);
      }
    }
    param_1 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
LAB_0c321264:
    if ((int)(param_1 << 0x1d) < 0) {
      iVar30 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150);
      uVar18 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x20) + 9);
      puVar26 = (ushort *)(iVar30 + 1);
LAB_0c321820:
      if (uVar18 < 8) {
        uVar37 = **(uint **)(unaff_r7 + 0x20);
        if (uVar18 == 2) {
          pbVar34 = (byte *)((int)puVar26 + (uVar37 - 1 >> 2));
          uVar18 = (-4 - uVar37) * 2 & 6;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar30 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar34 >> (uVar18 & 0xff)) & 3;
              if (uVar18 == 6) {
                uVar18 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar18 = uVar18 + 2;
              }
            } while ((byte *)((1 - uVar37) + iVar30 + uVar37) != pbVar39);
          }
        }
        else if (uVar18 == 4) {
          pbVar34 = (byte *)((int)puVar26 + (uVar37 - 1 >> 1));
          iVar35 = (uVar37 & 1) << 2;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar30 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar34 >> iVar35) & 0xf;
              if (iVar35 == 0) {
                iVar35 = 4;
              }
              else {
                iVar35 = 0;
                pbVar34 = pbVar34 + -1;
              }
            } while (pbVar39 != (byte *)((1 - uVar37) + iVar30 + uVar37));
          }
        }
        else if (uVar18 == 1) {
          pbVar34 = (byte *)((int)puVar26 + (uVar37 - 1 >> 3));
          uVar18 = -uVar37 & 7;
          if (uVar37 != 0) {
            pbVar39 = (byte *)(iVar30 + uVar37 + 1);
            do {
              pbVar39 = pbVar39 + -1;
              *pbVar39 = (byte)((int)(uint)*pbVar34 >> (uVar18 & 0xff)) & 1;
              if (uVar18 == 7) {
                uVar18 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar18 = uVar18 + 1;
              }
            } while (pbVar39 != (byte *)((1 - uVar37) + iVar30 + uVar37));
          }
        }
        iVar30 = *(int *)(unaff_r7 + 0x20);
        *(undefined1 *)(iVar30 + 9) = 8;
        *(byte *)(iVar30 + 0xb) = *(byte *)(iVar30 + 10) << 3;
        *(uint *)(iVar30 + 4) = *(byte *)(iVar30 + 10) * uVar37;
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x20) + 8) == '\x03') {
LAB_0c32164c:
      iVar30 = *(int *)(unaff_r7 + 0x24);
      if (*(int *)(iVar30 + 0x170) < 0) {
        iVar35 = *(int *)(iVar30 + 0xa8);
      }
      else {
        FUN_0c328a34(iVar30,*(undefined4 *)(unaff_r7 + 0x20));
        iVar35 = *(int *)(iVar30 + 0xa8);
      }
    }
    else {
      iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
    }
  }
  if (iVar35 << 0x1f < 0) {
    iVar30 = *(int *)(unaff_r7 + 0x24);
    FUN_0c3289a8(iVar30,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
    iVar35 = *(int *)(iVar30 + 0xa8);
  }
  if (iVar35 << 0xf < 0) {
    iVar30 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328790(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
    iVar35 = *(int *)(iVar30 + 0xa8);
  }
  if (iVar35 << 0x10 < 0) {
    iVar30 = *(int *)(unaff_r7 + 0x24);
    puVar32 = *(uint **)(unaff_r7 + 0x20);
    iVar25 = *(int *)(iVar30 + 0x150);
    uVar18 = *(uint *)(iVar30 + 0xa4);
    uVar37 = *puVar32;
    puVar12 = (undefined1 *)(iVar25 + 1);
    uVar6 = (undefined1)*(undefined2 *)(iVar30 + 0x186);
    uVar9 = (undefined1)((ushort)*(undefined2 *)(iVar30 + 0x186) >> 8);
    if ((char)puVar32[2] == '\0') {
      if (*(char *)((int)puVar32 + 9) == '\b') {
        puVar17 = puVar12 + uVar37;
        puVar27 = puVar12 + uVar37 * 2;
        if ((uVar18 & 0x80) == 0) {
          if (uVar37 != 0) {
            do {
              puVar17 = puVar17 + -1;
              puVar27[-1] = *puVar17;
              puVar27 = puVar27 + -2;
              *puVar27 = uVar6;
            } while (puVar12 != puVar17);
            iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar30 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar30 + 4) = uVar37 << 1;
          *(undefined2 *)(iVar30 + 10) = 0x1002;
        }
        else {
          if (1 < uVar37) {
            puVar12 = puVar27;
            do {
              puVar12[-1] = uVar6;
              puVar17 = puVar17 + -1;
              puVar12 = puVar12 + -2;
              *puVar12 = *puVar17;
            } while (puVar17 != (undefined1 *)(iVar25 + 2));
            puVar27 = puVar27 + uVar37 * -2 + 2;
          }
          uVar23 = 0x1002;
          puVar27[-1] = uVar6;
          iVar30 = uVar37 << 1;
LAB_0c322166:
          iVar25 = *(int *)(unaff_r7 + 0x20);
          iVar35 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar25 + 4) = iVar30;
          iVar35 = *(int *)(iVar35 + 0xa8);
          *(undefined2 *)(iVar25 + 10) = uVar23;
        }
      }
      else {
        if (*(char *)((int)puVar32 + 9) != '\x10') goto LAB_0c321294;
        puVar17 = puVar12 + uVar37 * 2;
        puVar12 = puVar12 + uVar37 * 4;
        if ((uVar18 & 0x80) == 0) {
          if (uVar37 != 0) {
            uVar18 = 0;
            do {
              uVar18 = uVar18 + 1;
              puVar12[-1] = puVar17[-1];
              puVar17 = puVar17 + -2;
              puVar12[-2] = *puVar17;
              puVar12[-3] = uVar6;
              puVar12 = puVar12 + -4;
              *puVar12 = uVar9;
            } while (uVar37 != uVar18);
            iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
          }
          iVar30 = *(int *)(unaff_r7 + 0x20);
          *(uint *)(iVar30 + 4) = uVar37 << 2;
          *(undefined2 *)(iVar30 + 10) = 0x2002;
        }
        else {
          if (1 < uVar37) {
            uVar18 = 1;
            puVar27 = puVar12;
            do {
              puVar27[-1] = uVar6;
              puVar27[-2] = uVar9;
              uVar18 = uVar18 + 1;
              puVar27[-3] = puVar17[-1];
              puVar17 = puVar17 + -2;
              puVar27 = puVar27 + -4;
              *puVar27 = *puVar17;
            } while (uVar37 != uVar18);
            puVar12 = puVar12 + uVar37 * -4 + 4;
          }
          uVar23 = 0x2002;
          puVar12[-1] = uVar6;
          puVar12[-2] = uVar9;
          iVar30 = uVar37 << 2;
LAB_0c321720:
          iVar25 = *(int *)(unaff_r7 + 0x20);
          iVar35 = *(int *)(unaff_r7 + 0x24);
          *(int *)(iVar25 + 4) = iVar30;
          iVar35 = *(int *)(iVar35 + 0xa8);
          *(undefined2 *)(iVar25 + 10) = uVar23;
        }
      }
    }
    else if ((char)puVar32[2] == '\x02') {
      if (*(char *)((int)puVar32 + 9) == '\b') {
        puVar12 = puVar12 + uVar37 * 3;
        puVar17 = puVar12 + uVar37;
        if ((uVar18 & 0x80) != 0) {
          if (1 < uVar37) {
            puVar13 = puVar12 + uVar37 * -3 + 3;
            puVar27 = puVar17;
            do {
              puVar27[-1] = uVar6;
              puVar27[-2] = puVar12[-1];
              puVar27[-3] = puVar12[-2];
              puVar12 = puVar12 + -3;
              puVar27 = puVar27 + -4;
              *puVar27 = *puVar12;
            } while (puVar12 != puVar13);
            puVar17 = puVar17 + uVar37 * -4 + 4;
          }
          puVar17[-1] = uVar6;
          uVar23 = 0x2004;
          iVar30 = uVar37 << 2;
          goto LAB_0c322166;
        }
        if (uVar37 != 0) {
          puVar27 = puVar12 + uVar37 * -3;
          do {
            puVar17[-1] = puVar12[-1];
            puVar17[-2] = puVar12[-2];
            puVar12 = puVar12 + -3;
            puVar17[-3] = *puVar12;
            puVar17 = puVar17 + -4;
            *puVar17 = uVar6;
          } while (puVar27 != puVar12);
          iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar30 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar30 + 4) = uVar37 << 2;
        *(undefined2 *)(iVar30 + 10) = 0x2004;
      }
      else {
        if (*(char *)((int)puVar32 + 9) != '\x10') goto LAB_0c321294;
        puVar12 = puVar12 + uVar37 * 6;
        puVar17 = puVar12 + uVar37 * 2;
        if ((uVar18 & 0x80) != 0) {
          if (1 < uVar37) {
            uVar18 = 1;
            puVar27 = puVar17;
            do {
              puVar27[-1] = uVar6;
              puVar27[-2] = uVar9;
              uVar18 = uVar18 + 1;
              puVar27[-3] = puVar12[-1];
              puVar27[-4] = puVar12[-2];
              puVar27[-5] = puVar12[-3];
              puVar27[-6] = puVar12[-4];
              puVar27[-7] = puVar12[-5];
              puVar12 = puVar12 + -6;
              puVar27 = puVar27 + -8;
              *puVar27 = *puVar12;
            } while (uVar37 != uVar18);
            puVar17 = puVar17 + uVar37 * -8 + 8;
          }
          puVar17[-1] = uVar6;
          puVar17[-2] = uVar9;
          uVar23 = 0x4004;
          iVar30 = uVar37 << 3;
          goto LAB_0c321720;
        }
        if (uVar37 != 0) {
          uVar18 = 0;
          do {
            uVar18 = uVar18 + 1;
            puVar17[-1] = puVar12[-1];
            puVar17[-2] = puVar12[-2];
            puVar17[-3] = puVar12[-3];
            puVar17[-4] = puVar12[-4];
            puVar17[-5] = puVar12[-5];
            puVar12 = puVar12 + -6;
            uVar3 = *puVar12;
            puVar17[-7] = uVar6;
            puVar17[-6] = uVar3;
            puVar17 = puVar17 + -8;
            *puVar17 = uVar9;
          } while (uVar37 != uVar18);
          iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
        }
        iVar30 = *(int *)(unaff_r7 + 0x20);
        *(uint *)(iVar30 + 4) = uVar37 << 3;
        *(undefined2 *)(iVar30 + 10) = 0x4004;
      }
    }
  }
  if (iVar35 << 0xe < 0) {
    cVar2 = (char)(*(int **)(unaff_r7 + 0x20))[2];
    iVar30 = **(int **)(unaff_r7 + 0x20);
    iVar25 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x150) + 1;
    if (cVar2 == '\x06') {
      puVar31 = (undefined4 *)(iVar25 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar30 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          puVar12 = (undefined1 *)((int)puVar31 + -1);
          puVar17 = (undefined1 *)((int)puVar31 + -3);
          puVar27 = (undefined1 *)((int)puVar31 + -2);
          puVar31 = puVar31 + -1;
          iVar35 = iVar35 + 1;
          *puVar31 = CONCAT13(*puVar27,CONCAT12(*puVar17,CONCAT11(*(undefined1 *)puVar31,*puVar12)))
          ;
        } while (iVar30 != iVar35);
      }
      else {
        if (iVar30 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          iVar35 = iVar35 + 1;
          puVar1 = puVar31 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar31 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar31 + -2)));
          puVar31[-1] = *(undefined4 *)((int)puVar31 + -6);
          puVar31 = puVar1;
        } while (iVar30 != iVar35);
      }
    }
    else {
      if (cVar2 != '\x04') goto LAB_0c321294;
      puVar31 = (undefined4 *)(iVar25 + *(int *)(*(int *)(unaff_r7 + 0x20) + 4));
      if (*(char *)(*(int *)(unaff_r7 + 0x20) + 9) == '\b') {
        if (iVar30 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          uVar9 = *(undefined1 *)((int)puVar31 + -1);
          iVar35 = iVar35 + 1;
          *(undefined1 *)((int)puVar31 + -1) = *(undefined1 *)((int)puVar31 + -2);
          puVar31 = (undefined4 *)((int)puVar31 + -2);
          *(undefined1 *)puVar31 = uVar9;
        } while (iVar30 != iVar35);
      }
      else {
        if (iVar30 == 0) goto LAB_0c321294;
        iVar35 = 0;
        do {
          puVar21 = (undefined2 *)((int)puVar31 + -2);
          puVar12 = (undefined1 *)((int)puVar31 + -3);
          puVar31 = puVar31 + -1;
          iVar35 = iVar35 + 1;
          *puVar31 = CONCAT13(*puVar12,CONCAT12(*(undefined1 *)puVar31,*puVar21));
        } while (iVar30 != iVar35);
      }
    }
    iVar35 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xa8);
  }
LAB_0c321294:
  if (iVar35 << 0x1b < 0) {
LAB_0c321774:
    iVar30 = *(int *)(unaff_r7 + 0x24);
    FUN_0c328754(*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
    iVar35 = *(int *)(iVar30 + 0xa8);
  }
  if (iVar35 << 0xb < 0) {
    iVar30 = *(int *)(unaff_r7 + 0x24);
    if (*(code **)(iVar30 + 0x90) != (code *)0x0) {
      (**(code **)(iVar30 + 0x90))
                (iVar30,*(undefined4 *)(unaff_r7 + 0x20),*(int *)(iVar30 + 0x150) + 1);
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
    bVar14 = cVar2 * cVar19;
    piVar29 = *(int **)(unaff_r7 + 0x20);
    *(byte *)((int)piVar29 + 0xb) = bVar14;
    if (bVar14 < 8) {
      uVar18 = *piVar29 * (uint)bVar14 + 7 >> 3;
    }
    else {
      uVar18 = *piVar29 * (uint)(bVar14 >> 3);
    }
    piVar29[1] = uVar18;
  }
  return;
LAB_0c321246:
  if (-1 < (int)(param_1 << 0x19)) goto joined_r0x0c321518;
  goto LAB_0c3214fc;
LAB_0c3234ea:
  param_3 = (byte *)0x3;
  uVar18 = 0x801;
  iVar30 = *(int *)(unaff_r7 + 0x20);
  *(int *)(iVar30 + 4) = iVar35;
  *(undefined1 *)(iVar30 + 8) = 3;
  *(undefined2 *)(iVar30 + 10) = 0x801;
  goto LAB_0c3234f8;
  while (*pbVar34 = (byte)*(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 0x198), param_3 != pbVar34) {
code_r0x0c3228ee:
    pbVar34 = pbVar34 + 1;
    if ((uint)*pbVar34 != (uint)uVar5) {
      *pbVar34 = in_r12[*pbVar34];
      if (param_3 == pbVar34) break;
      goto code_r0x0c3228ee;
    }
  }
  goto LAB_0c3218da;
FUN_0c321f5c:
  if ((param_1 & 0x602000) != 0x2000) goto FUN_0c321f78;
LAB_0c321f66:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  if ((*(short *)(param_3 + 0x174) != 0) ||
     (uVar18 = (uint)param_3[0x17b], (int)(uVar18 << 0x1d) < 0)) goto FUN_0c321f78;
  goto LAB_0c3218f8;
}


