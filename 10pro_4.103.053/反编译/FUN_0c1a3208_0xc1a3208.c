// FUN_0c1a3208 @ 0xc1a3208  (thumb)

int * FUN_0c1a3208(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined *unaff_r4;
  int *unaff_r5;
  undefined *unaff_r6;
  undefined *puVar15;
  undefined *unaff_r7;
  undefined *unaff_r8;
  undefined *puVar16;
  undefined *unaff_r9;
  undefined4 uVar17;
  undefined *unaff_r10;
  int iVar18;
  uint *puVar19;
  undefined *in_lr;
  undefined *puVar20;
  undefined **ppuVar21;
  undefined8 uVar22;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  byte bStack_48;
  undefined *puStack_40;
  int *piStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  uVar22 = CONCAT44(param_2,param_1);
  ppuVar21 = (undefined **)&stack0xffffffe8;
  cVar1 = *param_2;
  puVar15 = unaff_r6;
  puVar16 = unaff_r8;
  if (cVar1 == '\n') {
    if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
      return param_1;
    }
    uVar5 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar5;
    *param_2 = '\x11';
    goto FUN_0c1a326a;
  }
  switch(cVar1) {
  case '\t':
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
code_r0x0c1a3254:
    if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
      return param_1;
    }
    puVar15 = *(undefined **)(param_2 + 8);
    iVar10 = FUN_0c1b0afc(param_1);
    if ((int)puVar15 < iVar10) break;
    iVar10 = *(int *)(param_2 + 8);
    goto FUN_0c1a23a8;
  default:
    if (cVar1 == '\b') goto code_r0x0c1a3254;
    break;
  case '\v':
    iVar10 = **(int **)(param_1[2] + 0x44);
    puVar13 = (undefined4 *)(iVar10 + *(int *)(param_2 + 8) * 0x18);
    puVar15 = &UNK_0c1a3374;
    switch(*(byte *)(puVar13 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar5 = puVar13[1];
      *(undefined4 *)(param_2 + 8) = *puVar13;
      *(undefined4 *)(param_2 + 0xc) = uVar5;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar10 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar5 = puVar13[1];
      *(undefined4 *)(param_2 + 8) = *puVar13;
      *(undefined4 *)(param_2 + 0xc) = uVar5;
    }
    break;
  case '\f':
    puVar15 = (undefined *)(uint)(byte)param_2[10];
    puVar16 = (undefined *)(int)*(short *)(param_2 + 8);
    if ((int)puVar16 < (int)puVar15) {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)puVar15) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(param_1);
      if (iVar10 <= (int)puVar16) goto code_r0x0c1a33f8;
    }
    else {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)puVar16) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(param_1);
      if (iVar10 <= (int)puVar15) {
code_r0x0c1a33f8:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    uVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(undefined4 *)(param_2 + 8) = uVar5;
    *param_2 = '\x11';
    break;
  case '\r':
    uVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(undefined4 *)(param_2 + 8) = uVar5;
    *param_2 = '\x11';
    break;
  case '\x0e':
    bVar2 = param_2[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar5;
    *param_2 = '\x11';
    puVar15 = (undefined *)(uint)bVar2;
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar5 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar5;
    *param_2 = '\x11';
    puVar15 = (undefined *)(uint)bVar2;
    break;
  case '\x12':
  case '\x13':
    iVar10 = *(int *)(param_2 + 8);
    if (cVar1 == '\x12') {
      *param_2 = '\b';
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar10 * 4) << 0x11) >> 0x18;
      goto code_r0x0c1a3254;
    }
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
FUN_0c1a326a:
  FUN_0c1a26dc(param_1,param_2);
  if (*param_2 == '\b') {
    puVar15 = *(undefined **)(param_2 + 8);
    iVar10 = FUN_0c1b0afc(param_1);
    uVar9 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar10 <= (int)puVar15) {
      uVar11 = uVar9 - 1;
      uVar9 = uVar11 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar11;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a3296:
    *(char *)(param_1 + 0xd) = (char)uVar9;
    iVar10 = (uVar9 & 0xff) - 1;
    uVar22 = CONCAT44(param_2,param_1);
FUN_0c1a23a8:
    pcVar6 = (char *)((ulonglong)uVar22 >> 0x20);
    piVar4 = (int *)uVar22;
    ppuVar21[5] = in_lr;
    ppuVar21[4] = unaff_r10;
    ppuVar21[3] = unaff_r9;
    ppuVar21[2] = unaff_r8;
    ppuVar21[1] = unaff_r7;
    *ppuVar21 = unaff_r6;
    ppuVar21[-1] = (undefined *)unaff_r5;
    ppuVar21[-2] = unaff_r4;
    FUN_0c1a201c();
    if (*pcVar6 == '\x10') {
      FUN_0c1a196c(piVar4,pcVar6 + 0x10,*(undefined4 *)(pcVar6 + 8));
    }
    iVar12 = *(int *)(pcVar6 + 0x10);
    iVar14 = *(int *)(pcVar6 + 0x14);
    if (iVar12 != iVar14) {
      for (; iVar12 != -1; iVar12 = iVar12 + 1 + iVar18) {
        puVar8 = (uint *)(*(int *)(*piVar4 + 0x34) + iVar12 * 4);
        if ((iVar12 < 1) || (-1 < (int)((uint)*(byte *)((puVar8[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar9 = *puVar8;
        }
        else {
          uVar9 = puVar8[-1];
        }
        if ((uVar9 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar18 = (*(uint *)(*(int *)(*piVar4 + 0x34) + iVar12 * 4) >> 7) - 0xffffff;
        if (iVar18 == -1) break;
      }
      do {
        if (iVar14 == -1) goto LAB_0c1a2520;
        puVar8 = (uint *)(*(int *)(*piVar4 + 0x34) + iVar14 * 4);
        if ((iVar14 < 1) ||
           (puVar19 = puVar8 + -1,
           -1 < (int)((uint)*(byte *)((puVar8[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar19 = puVar8;
        }
        if ((*puVar19 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar12 = (*(uint *)(*(int *)(*piVar4 + 0x34) + iVar14 * 4) >> 7) - 0xffffff;
        if (iVar12 == -1) {
          uVar5 = 0xffffffff;
          uVar3 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar14 = iVar14 + 1 + iVar12;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar9 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar9;
    uVar9 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c1a3296;
  }
  puVar20 = (undefined *)0xc1a34b7;
  uVar22 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  pcVar6 = (char *)((ulonglong)uVar22 >> 0x20);
  piVar4 = (int *)uVar22;
  piStack_2c = param_1;
  puStack_28 = puVar15;
  puStack_20 = puVar16;
  puStack_1c = puVar20;
  if (*(int *)(pcVar6 + 0x10) == *(int *)(pcVar6 + 0x14)) {
    switch(*pcVar6) {
    case '\t':
      *pcVar6 = '\b';
      *(uint *)(pcVar6 + 8) = (uint)(byte)pcVar6[8];
      return piVar4;
    case '\n':
      piVar4 = (int *)FUN_0c1a1be4(piVar4,*(int *)(pcVar6 + 8) << 0x10 | 9);
      *(int **)(pcVar6 + 8) = piVar4;
      *pcVar6 = '\x11';
      return piVar4;
    case '\v':
      iVar10 = **(int **)(piVar4[2] + 0x44);
      piVar4 = (int *)(*(int *)(pcVar6 + 8) * 0x18);
      puVar13 = (undefined4 *)(iVar10 + *(int *)(pcVar6 + 8) * 0x18);
      switch(*(byte *)(puVar13 + 2) & 0x3f) {
      case 0:
        *pcVar6 = '\x01';
        break;
      case 1:
        *pcVar6 = '\x03';
        break;
      case 3:
        *pcVar6 = '\x06';
        uVar5 = puVar13[1];
        *(undefined4 *)(pcVar6 + 8) = *puVar13;
        *(undefined4 *)(pcVar6 + 0xc) = uVar5;
        break;
      case 4:
      case 0x14:
        *pcVar6 = '\a';
        *(undefined4 *)(pcVar6 + 8) = *(undefined4 *)(iVar10 + (int)piVar4);
        break;
      case 0x11:
        *pcVar6 = '\x02';
        break;
      case 0x13:
        *pcVar6 = '\x05';
        uVar5 = puVar13[1];
        *(undefined4 *)(pcVar6 + 8) = *puVar13;
        *(undefined4 *)(pcVar6 + 0xc) = uVar5;
      }
      break;
    case '\f':
      uVar9 = (uint)(byte)pcVar6[10];
      iVar10 = (int)*(short *)(pcVar6 + 8);
      if (iVar10 < (int)uVar9) {
        iVar12 = FUN_0c1b0afc();
        if (iVar12 <= (int)uVar9) {
          *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
        }
        iVar12 = FUN_0c1b0afc(piVar4);
        if (iVar10 < iVar12) goto LAB_0c1a2820;
      }
      else {
        iVar12 = FUN_0c1b0afc();
        if (iVar12 <= iVar10) {
          *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
        }
        iVar10 = FUN_0c1b0afc(piVar4);
        if ((int)uVar9 < iVar10) goto LAB_0c1a2820;
      }
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
LAB_0c1a2820:
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                          (uint)(byte)pcVar6[10] << 0x10 | 0xc);
      *(int **)(pcVar6 + 8) = piVar4;
      *pcVar6 = '\x11';
      return piVar4;
    case '\r':
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                          (uint)(byte)pcVar6[10] << 0x10 | 0xb);
      *(int **)(pcVar6 + 8) = piVar4;
      *pcVar6 = '\x11';
      return piVar4;
    case '\x0e':
      bVar2 = pcVar6[10];
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)(uint)bVar2) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                          (uint)(byte)pcVar6[10] << 0x10 | 0xd);
      *(int **)(pcVar6 + 8) = piVar4;
      *pcVar6 = '\x11';
      break;
    case '\x0f':
      bVar2 = pcVar6[10];
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)(uint)bVar2) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                          (uint)(byte)pcVar6[10] << 0x10 | 0xe);
      *(int **)(pcVar6 + 8) = piVar4;
      *pcVar6 = '\x11';
      return piVar4;
    case '\x12':
    case '\x13':
      iVar10 = *(int *)(pcVar6 + 8);
      if (*pcVar6 == '\x12') {
        *pcVar6 = '\b';
        *(uint *)(pcVar6 + 8) =
             (uint)(*(int *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) =
             *(uint *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) & 0xffffff | 0x2000000;
        *pcVar6 = '\x11';
        piVar4 = (int *)0x11;
      }
    }
    return piVar4;
  }
  ppuVar21 = &puStack_30;
  cVar1 = *pcVar6;
  puStack_30 = unaff_r6;
  puStack_24 = unaff_r7;
  switch(cVar1) {
  case '\t':
    *pcVar6 = '\b';
    *(uint *)(pcVar6 + 8) = (uint)(byte)pcVar6[8];
code_r0x0c1a351c:
    iVar12 = *(int *)(pcVar6 + 8);
    iVar10 = FUN_0c1b0afc(piVar4);
    if (iVar12 < iVar10) break;
    iVar10 = *(int *)(pcVar6 + 8);
    unaff_r4 = puStack_30;
    unaff_r5 = piStack_2c;
    unaff_r6 = puStack_28;
    unaff_r7 = puStack_24;
    unaff_r8 = puStack_20;
    in_lr = puStack_1c;
    goto FUN_0c1a23a8;
  case '\n':
    uVar5 = FUN_0c1a1be4(piVar4,*(int *)(pcVar6 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar6 + 8) = uVar5;
    *pcVar6 = '\x11';
    break;
  case '\v':
    iVar10 = **(int **)(piVar4[2] + 0x44);
    puVar13 = (undefined4 *)(iVar10 + *(int *)(pcVar6 + 8) * 0x18);
    switch(*(byte *)(puVar13 + 2) & 0x3f) {
    case 0:
      *pcVar6 = '\x01';
      break;
    case 1:
      *pcVar6 = '\x03';
      break;
    case 3:
      *pcVar6 = '\x06';
      uVar5 = puVar13[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar13;
      *(undefined4 *)(pcVar6 + 0xc) = uVar5;
      break;
    case 4:
    case 0x14:
      *pcVar6 = '\a';
      *(undefined4 *)(pcVar6 + 8) = *(undefined4 *)(iVar10 + *(int *)(pcVar6 + 8) * 0x18);
      break;
    case 0x11:
      *pcVar6 = '\x02';
      break;
    case 0x13:
      *pcVar6 = '\x05';
      uVar5 = puVar13[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar13;
      *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    }
    break;
  case '\f':
    uVar9 = (uint)(byte)pcVar6[10];
    iVar10 = (int)*(short *)(pcVar6 + 8);
    if (iVar10 < (int)uVar9) {
      iVar12 = FUN_0c1b0afc();
      if (iVar12 <= (int)uVar9) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar12 = FUN_0c1b0afc(piVar4);
      if (iVar12 <= iVar10) goto code_r0x0c1a360a;
    }
    else {
      iVar12 = FUN_0c1b0afc();
      if (iVar12 <= iVar10) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar4);
      if (iVar10 <= (int)uVar9) {
code_r0x0c1a360a:
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
    }
    uVar5 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 | (uint)(byte)pcVar6[10] << 0x10
                                | 0xc);
    *(undefined4 *)(pcVar6 + 8) = uVar5;
    *pcVar6 = '\x11';
    break;
  case '\r':
    uVar5 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 | (uint)(byte)pcVar6[10] << 0x10
                                | 0xb);
    *(undefined4 *)(pcVar6 + 8) = uVar5;
    *pcVar6 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar6[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar5 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 | (uint)(byte)pcVar6[10] << 0x10
                                | 0xd);
    *(undefined4 *)(pcVar6 + 8) = uVar5;
    *pcVar6 = '\x11';
    break;
  case '\x0f':
    bVar2 = pcVar6[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar5 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 | (uint)(byte)pcVar6[10] << 0x10
                                | 0xe);
    *(undefined4 *)(pcVar6 + 8) = uVar5;
    *pcVar6 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c1a351c;
    break;
  case '\x12':
  case '\x13':
    iVar10 = *(int *)(pcVar6 + 8);
    if (cVar1 == '\x12') {
      *pcVar6 = '\b';
      *(uint *)(pcVar6 + 8) =
           (uint)(*(int *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) << 0x11) >> 0x18;
      goto code_r0x0c1a351c;
    }
    *(uint *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) =
         *(uint *)(*(int *)(*piVar4 + 0x34) + iVar10 * 4) & 0xffffff | 0x2000000;
    *pcVar6 = '\x11';
  }
  FUN_0c1a26dc(piVar4,pcVar6);
  if (*pcVar6 == '\b') {
    iVar12 = *(int *)(pcVar6 + 8);
    iVar10 = FUN_0c1b0afc(piVar4);
    uVar9 = (uint)*(byte *)(piVar4 + 0xd);
    if (iVar10 <= iVar12) {
      uVar11 = uVar9 - 1;
      uVar9 = uVar11 & 0xff;
      *(char *)(piVar4 + 0xd) = (char)uVar11;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(piVar4 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*piVar4 + 8)) {
LAB_0c1a3556:
    *(char *)(piVar4 + 0xd) = (char)uVar9;
    iVar10 = (uVar9 & 0xff) - 1;
    unaff_r4 = puStack_30;
    unaff_r5 = piStack_2c;
    unaff_r6 = puStack_28;
    unaff_r7 = puStack_24;
    unaff_r8 = puStack_20;
    in_lr = puStack_1c;
    goto FUN_0c1a23a8;
  }
  if (uVar9 < 0xff) {
    *(char *)(*piVar4 + 8) = (char)uVar9;
    uVar9 = *(byte *)(piVar4 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar5 = 0xc1a3767;
  uVar22 = FUN_0c1ac7e8(piVar4[2],0x2cbbcf9c);
  puVar7 = (undefined1 *)((ulonglong)uVar22 >> 0x20);
  iVar10 = (int)uVar22;
  puStack_38 = puStack_24;
  puStack_40 = puStack_28;
  piStack_3c = piVar4;
  uStack_34 = uVar5;
  if (*(int *)(puVar7 + 0x10) != *(int *)(puVar7 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar7) {
  case 1:
    bStack_48 = 0;
    auStack_60[0] = *(undefined4 *)(*(int *)(iVar10 + 8) + 0x40);
    uStack_58 = 0x45;
    iVar12 = FUN_0c1a1298(iVar10,auStack_60,&uStack_50);
    break;
  case 2:
    bStack_48 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_48 = 1;
code_r0x0c1a37f2:
    iVar12 = FUN_0c1a1298(iVar10,&uStack_50);
    break;
  case 4:
    iVar12 = *(int *)(puVar7 + 8);
    break;
  case 5:
    uStack_50 = *(undefined8 *)(puVar7 + 8);
    bStack_48 = 0x13;
    iVar12 = FUN_0c1a1298(iVar10,&uStack_50);
    break;
  case 6:
    auStack_60[0] = *(undefined4 *)(puVar7 + 8);
    uStack_50 = *(undefined8 *)(puVar7 + 8);
    uStack_58 = 2;
    bStack_48 = 3;
    iVar12 = FUN_0c1a1298(iVar10,auStack_60,&uStack_50);
    break;
  case 7:
    uStack_50 = CONCAT44(uStack_50._4_4_,*(int *)(puVar7 + 8));
    bStack_48 = *(byte *)(*(int *)(puVar7 + 8) + 4) | 0x40;
    iVar12 = FUN_0c1a1298(iVar10,&uStack_50);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar12 < 0x100) {
    *(int *)(puVar7 + 8) = iVar12;
    *puVar7 = 4;
    return (int *)0x1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar10,puVar7);
  return (int *)0x0;
LAB_0c1a2520:
  uVar5 = 0xffffffff;
  uVar3 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*pcVar6 == '\x10') {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = FUN_0c1a1be4(piVar4,0x7fffff38);
  }
  piVar4[5] = piVar4[4];
  uVar5 = FUN_0c1a1be4(piVar4,iVar10 << 7 | 6);
  piVar4[5] = piVar4[4];
  uVar3 = FUN_0c1a1be4(piVar4,iVar10 << 7 | 7);
  piVar4[5] = piVar4[4];
  FUN_0c1a14f0(piVar4,uVar17,piVar4[4]);
LAB_0c1a24da:
  iVar12 = piVar4[4];
  ppuVar21[-4] = (undefined *)uVar5;
  piVar4[5] = iVar12;
  FUN_0c1a15c0(piVar4,*(undefined4 *)(pcVar6 + 0x14),iVar12,iVar10);
  ppuVar21[-4] = (undefined *)uVar3;
  FUN_0c1a15c0(piVar4,*(undefined4 *)(pcVar6 + 0x10),iVar12,iVar10);
LAB_0c1a23ca:
  pcVar6[0x10] = -1;
  pcVar6[0x11] = -1;
  pcVar6[0x12] = -1;
  pcVar6[0x13] = -1;
  pcVar6[0x14] = -1;
  pcVar6[0x15] = -1;
  pcVar6[0x16] = -1;
  pcVar6[0x17] = -1;
  *(int *)(pcVar6 + 8) = iVar10;
  *pcVar6 = '\b';
  return (int *)0xffffffff;
}


