// FUN_0c1a3486 @ 0xc1a3486  (thumb)

int * FUN_0c1a3486(void)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *in_r3;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar14;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  byte bStack_30;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar18 = CONCAT44(unaff_r4,unaff_r5);
  *unaff_r4 = '\x05';
  uVar11 = in_r3[1];
  *(undefined4 *)(unaff_r4 + 8) = *in_r3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar11;
  FUN_0c1a26dc();
  if (*unaff_r4 == '\b') {
    unaff_r6 = *(int *)(unaff_r4 + 8);
    iVar8 = FUN_0c1b0afc();
    uVar7 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar8 <= unaff_r6) {
      uVar9 = uVar7 - 1;
      uVar7 = uVar9 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar7 = uVar7 + 1;
  if (uVar7 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a3296:
    *(char *)(unaff_r5 + 0xd) = (char)uVar7;
    iVar8 = (uVar7 & 0xff) - 1;
    unaff_r5 = (int *)unaff_r7[1];
    unaff_r6 = unaff_r7[2];
    uVar14 = unaff_r7[3];
    unaff_r8 = unaff_r7[4];
    uVar17 = unaff_r7[5];
    register0x00000054 = (BADSPACEBASE *)(unaff_r7 + 6);
    uVar11 = *unaff_r7;
FUN_0c1a23a8:
    pcVar4 = (char *)((ulonglong)uVar18 >> 0x20);
    piVar3 = (int *)uVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar14;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar11;
    FUN_0c1a201c();
    if (*pcVar4 == '\x10') {
      FUN_0c1a196c(piVar3,pcVar4 + 0x10,*(undefined4 *)(pcVar4 + 8));
    }
    iVar10 = *(int *)(pcVar4 + 0x10);
    iVar13 = *(int *)(pcVar4 + 0x14);
    if (iVar10 != iVar13) {
      for (; iVar10 != -1; iVar10 = iVar10 + 1 + iVar15) {
        puVar6 = (uint *)(*(int *)(*piVar3 + 0x34) + iVar10 * 4);
        if ((iVar10 < 1) || (-1 < (int)((uint)*(byte *)((puVar6[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar7 = *puVar6;
        }
        else {
          uVar7 = puVar6[-1];
        }
        if ((uVar7 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar15 = (*(uint *)(*(int *)(*piVar3 + 0x34) + iVar10 * 4) >> 7) - 0xffffff;
        if (iVar15 == -1) break;
      }
      do {
        if (iVar13 == -1) goto LAB_0c1a2520;
        puVar6 = (uint *)(*(int *)(*piVar3 + 0x34) + iVar13 * 4);
        if ((iVar13 < 1) ||
           (puVar16 = puVar6 + -1,
           -1 < (int)((uint)*(byte *)((puVar6[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar16 = puVar6;
        }
        if ((*puVar16 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar10 = (*(uint *)(*(int *)(*piVar3 + 0x34) + iVar13 * 4) >> 7) - 0xffffff;
        if (iVar10 == -1) {
          uVar11 = 0xffffffff;
          uVar14 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar13 = iVar13 + 1 + iVar10;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar7 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar7;
    uVar7 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a3296;
  }
  uVar17 = 0xc1a34b7;
  uVar18 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  pcVar4 = (char *)((ulonglong)uVar18 >> 0x20);
  piVar3 = (int *)uVar18;
  uStack_18 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  if (*(int *)(pcVar4 + 0x10) == *(int *)(pcVar4 + 0x14)) {
    switch(*pcVar4) {
    case '\t':
      *pcVar4 = '\b';
      *(uint *)(pcVar4 + 8) = (uint)(byte)pcVar4[8];
      return piVar3;
    case '\n':
      piVar3 = (int *)FUN_0c1a1be4(piVar3,*(int *)(pcVar4 + 8) << 0x10 | 9);
      *(int **)(pcVar4 + 8) = piVar3;
      *pcVar4 = '\x11';
      return piVar3;
    case '\v':
      iVar8 = **(int **)(piVar3[2] + 0x44);
      piVar3 = (int *)(*(int *)(pcVar4 + 8) * 0x18);
      puVar12 = (undefined4 *)(iVar8 + *(int *)(pcVar4 + 8) * 0x18);
      switch(*(byte *)(puVar12 + 2) & 0x3f) {
      case 0:
        *pcVar4 = '\x01';
        break;
      case 1:
        *pcVar4 = '\x03';
        break;
      case 3:
        *pcVar4 = '\x06';
        uVar11 = puVar12[1];
        *(undefined4 *)(pcVar4 + 8) = *puVar12;
        *(undefined4 *)(pcVar4 + 0xc) = uVar11;
        break;
      case 4:
      case 0x14:
        *pcVar4 = '\a';
        *(undefined4 *)(pcVar4 + 8) = *(undefined4 *)(iVar8 + (int)piVar3);
        break;
      case 0x11:
        *pcVar4 = '\x02';
        break;
      case 0x13:
        *pcVar4 = '\x05';
        uVar11 = puVar12[1];
        *(undefined4 *)(pcVar4 + 8) = *puVar12;
        *(undefined4 *)(pcVar4 + 0xc) = uVar11;
      }
      break;
    case '\f':
      uVar7 = (uint)(byte)pcVar4[10];
      iVar8 = (int)*(short *)(pcVar4 + 8);
      if (iVar8 < (int)uVar7) {
        iVar10 = FUN_0c1b0afc();
        if (iVar10 <= (int)uVar7) {
          *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
        }
        iVar10 = FUN_0c1b0afc(piVar3);
        if (iVar8 < iVar10) goto LAB_0c1a2820;
      }
      else {
        iVar10 = FUN_0c1b0afc();
        if (iVar10 <= iVar8) {
          *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
        }
        iVar8 = FUN_0c1b0afc(piVar3);
        if ((int)uVar7 < iVar8) goto LAB_0c1a2820;
      }
      *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
LAB_0c1a2820:
      piVar3 = (int *)FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                          (uint)(byte)pcVar4[10] << 0x10 | 0xc);
      *(int **)(pcVar4 + 8) = piVar3;
      *pcVar4 = '\x11';
      return piVar3;
    case '\r':
      piVar3 = (int *)FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                          (uint)(byte)pcVar4[10] << 0x10 | 0xb);
      *(int **)(pcVar4 + 8) = piVar3;
      *pcVar4 = '\x11';
      return piVar3;
    case '\x0e':
      bVar2 = pcVar4[10];
      iVar8 = FUN_0c1b0afc();
      if (iVar8 <= (int)(uint)bVar2) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      piVar3 = (int *)FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                          (uint)(byte)pcVar4[10] << 0x10 | 0xd);
      *(int **)(pcVar4 + 8) = piVar3;
      *pcVar4 = '\x11';
      break;
    case '\x0f':
      bVar2 = pcVar4[10];
      iVar8 = FUN_0c1b0afc();
      if (iVar8 <= (int)(uint)bVar2) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      piVar3 = (int *)FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                          (uint)(byte)pcVar4[10] << 0x10 | 0xe);
      *(int **)(pcVar4 + 8) = piVar3;
      *pcVar4 = '\x11';
      return piVar3;
    case '\x12':
    case '\x13':
      iVar8 = *(int *)(pcVar4 + 8);
      if (*pcVar4 == '\x12') {
        *pcVar4 = '\b';
        *(uint *)(pcVar4 + 8) =
             (uint)(*(int *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) =
             *(uint *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) & 0xffffff | 0x2000000;
        *pcVar4 = '\x11';
        piVar3 = (int *)0x11;
      }
    }
    return piVar3;
  }
  cVar1 = *pcVar4;
  switch(cVar1) {
  case '\t':
    *pcVar4 = '\b';
    *(uint *)(pcVar4 + 8) = (uint)(byte)pcVar4[8];
code_r0x0c1a351c:
    iVar10 = *(int *)(pcVar4 + 8);
    iVar8 = FUN_0c1b0afc(piVar3);
    if (iVar10 < iVar8) break;
    iVar8 = *(int *)(pcVar4 + 8);
    uVar11 = uStack_18;
    goto FUN_0c1a23a8;
  case '\n':
    uVar11 = FUN_0c1a1be4(piVar3,*(int *)(pcVar4 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar4 + 8) = uVar11;
    *pcVar4 = '\x11';
    break;
  case '\v':
    iVar8 = **(int **)(piVar3[2] + 0x44);
    puVar12 = (undefined4 *)(iVar8 + *(int *)(pcVar4 + 8) * 0x18);
    switch(*(byte *)(puVar12 + 2) & 0x3f) {
    case 0:
      *pcVar4 = '\x01';
      break;
    case 1:
      *pcVar4 = '\x03';
      break;
    case 3:
      *pcVar4 = '\x06';
      uVar11 = puVar12[1];
      *(undefined4 *)(pcVar4 + 8) = *puVar12;
      *(undefined4 *)(pcVar4 + 0xc) = uVar11;
      break;
    case 4:
    case 0x14:
      *pcVar4 = '\a';
      *(undefined4 *)(pcVar4 + 8) = *(undefined4 *)(iVar8 + *(int *)(pcVar4 + 8) * 0x18);
      break;
    case 0x11:
      *pcVar4 = '\x02';
      break;
    case 0x13:
      *pcVar4 = '\x05';
      uVar11 = puVar12[1];
      *(undefined4 *)(pcVar4 + 8) = *puVar12;
      *(undefined4 *)(pcVar4 + 0xc) = uVar11;
    }
    break;
  case '\f':
    uVar7 = (uint)(byte)pcVar4[10];
    iVar8 = (int)*(short *)(pcVar4 + 8);
    if (iVar8 < (int)uVar7) {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)uVar7) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar3);
      if (iVar10 <= iVar8) goto code_r0x0c1a360a;
    }
    else {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= iVar8) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      iVar8 = FUN_0c1b0afc(piVar3);
      if (iVar8 <= (int)uVar7) {
code_r0x0c1a360a:
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                 (uint)(byte)pcVar4[10] << 0x10 | 0xc);
    *(undefined4 *)(pcVar4 + 8) = uVar11;
    *pcVar4 = '\x11';
    break;
  case '\r':
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                 (uint)(byte)pcVar4[10] << 0x10 | 0xb);
    *(undefined4 *)(pcVar4 + 8) = uVar11;
    *pcVar4 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar4[10];
    iVar8 = FUN_0c1b0afc();
    if (iVar8 <= (int)(uint)bVar2) {
      *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                 (uint)(byte)pcVar4[10] << 0x10 | 0xd);
    *(undefined4 *)(pcVar4 + 8) = uVar11;
    *pcVar4 = '\x11';
    break;
  case '\x0f':
    bVar2 = pcVar4[10];
    iVar8 = FUN_0c1b0afc();
    if (iVar8 <= (int)(uint)bVar2) {
      *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pcVar4 + 8) << 0x18 |
                                 (uint)(byte)pcVar4[10] << 0x10 | 0xe);
    *(undefined4 *)(pcVar4 + 8) = uVar11;
    *pcVar4 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c1a351c;
    break;
  case '\x12':
  case '\x13':
    iVar8 = *(int *)(pcVar4 + 8);
    if (cVar1 == '\x12') {
      *pcVar4 = '\b';
      *(uint *)(pcVar4 + 8) = (uint)(*(int *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) << 0x11) >> 0x18
      ;
      goto code_r0x0c1a351c;
    }
    *(uint *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) =
         *(uint *)(*(int *)(*piVar3 + 0x34) + iVar8 * 4) & 0xffffff | 0x2000000;
    *pcVar4 = '\x11';
  }
  FUN_0c1a26dc(piVar3,pcVar4);
  if (*pcVar4 == '\b') {
    iVar10 = *(int *)(pcVar4 + 8);
    iVar8 = FUN_0c1b0afc(piVar3);
    uVar7 = (uint)*(byte *)(piVar3 + 0xd);
    if (iVar8 <= iVar10) {
      uVar9 = uVar7 - 1;
      uVar7 = uVar9 & 0xff;
      *(char *)(piVar3 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(piVar3 + 0xd);
  }
  uVar7 = uVar7 + 1;
  if (uVar7 <= *(byte *)(*piVar3 + 8)) {
LAB_0c1a3556:
    *(char *)(piVar3 + 0xd) = (char)uVar7;
    iVar8 = (uVar7 & 0xff) - 1;
    uVar11 = uStack_18;
    goto FUN_0c1a23a8;
  }
  if (uVar7 < 0xff) {
    *(char *)(*piVar3 + 8) = (char)uVar7;
    uVar7 = *(byte *)(piVar3 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar11 = 0xc1a3767;
  uVar18 = FUN_0c1ac7e8(piVar3[2],0x2cbbcf9c);
  puVar5 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  iStack_28 = unaff_r6;
  piStack_24 = piVar3;
  uStack_20 = uVar14;
  uStack_1c = uVar11;
  if (*(int *)(puVar5 + 0x10) != *(int *)(puVar5 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar5) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar8 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar10 = FUN_0c1a1298(iVar8,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_30 = 1;
code_r0x0c1a37f2:
    iVar10 = FUN_0c1a1298(iVar8,&uStack_38);
    break;
  case 4:
    iVar10 = *(int *)(puVar5 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar5 + 8);
    bStack_30 = 0x13;
    iVar10 = FUN_0c1a1298(iVar8,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar5 + 8);
    uStack_38 = *(undefined8 *)(puVar5 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar10 = FUN_0c1a1298(iVar8,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar5 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar5 + 8) + 4) | 0x40;
    iVar10 = FUN_0c1a1298(iVar8,&uStack_38);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar10 < 0x100) {
    *(int *)(puVar5 + 8) = iVar10;
    *puVar5 = 4;
    return (int *)0x1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar8,puVar5);
  return (int *)0x0;
LAB_0c1a2520:
  uVar11 = 0xffffffff;
  uVar14 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*pcVar4 == '\x10') {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = FUN_0c1a1be4(piVar3,0x7fffff38);
  }
  piVar3[5] = piVar3[4];
  uVar11 = FUN_0c1a1be4(piVar3,iVar8 << 7 | 6);
  piVar3[5] = piVar3[4];
  uVar14 = FUN_0c1a1be4(piVar3,iVar8 << 7 | 7);
  piVar3[5] = piVar3[4];
  FUN_0c1a14f0(piVar3,uVar17,piVar3[4]);
LAB_0c1a24da:
  iVar10 = piVar3[4];
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar11;
  piVar3[5] = iVar10;
  FUN_0c1a15c0(piVar3,*(undefined4 *)(pcVar4 + 0x14),iVar10,iVar8);
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar14;
  FUN_0c1a15c0(piVar3,*(undefined4 *)(pcVar4 + 0x10),iVar10,iVar8);
LAB_0c1a23ca:
  pcVar4[0x10] = -1;
  pcVar4[0x11] = -1;
  pcVar4[0x12] = -1;
  pcVar4[0x13] = -1;
  pcVar4[0x14] = -1;
  pcVar4[0x15] = -1;
  pcVar4[0x16] = -1;
  pcVar4[0x17] = -1;
  *(int *)(pcVar4 + 8) = iVar8;
  *pcVar4 = '\b';
  return (int *)0xffffffff;
}


