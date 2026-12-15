// FUN_0c1a3462 @ 0xc1a3462  (thumb)

int * FUN_0c1a3462(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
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
  *unaff_r4 = '\a';
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(param_2 + param_1);
  FUN_0c1a26dc();
  if (*unaff_r4 == '\b') {
    unaff_r6 = *(int *)(unaff_r4 + 8);
    iVar9 = FUN_0c1b0afc();
    uVar8 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar9 <= unaff_r6) {
      uVar10 = uVar8 - 1;
      uVar8 = uVar10 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a3296:
    *(char *)(unaff_r5 + 0xd) = (char)uVar8;
    iVar9 = (uVar8 & 0xff) - 1;
    unaff_r5 = (int *)unaff_r7[1];
    unaff_r6 = unaff_r7[2];
    uVar14 = unaff_r7[3];
    unaff_r8 = unaff_r7[4];
    uVar17 = unaff_r7[5];
    register0x00000054 = (BADSPACEBASE *)(unaff_r7 + 6);
    uVar3 = *unaff_r7;
FUN_0c1a23a8:
    pcVar5 = (char *)((ulonglong)uVar18 >> 0x20);
    piVar4 = (int *)uVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar14;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar3;
    FUN_0c1a201c();
    if (*pcVar5 == '\x10') {
      FUN_0c1a196c(piVar4,pcVar5 + 0x10,*(undefined4 *)(pcVar5 + 8));
    }
    iVar11 = *(int *)(pcVar5 + 0x10);
    iVar13 = *(int *)(pcVar5 + 0x14);
    if (iVar11 != iVar13) {
      for (; iVar11 != -1; iVar11 = iVar11 + 1 + iVar15) {
        puVar7 = (uint *)(*(int *)(*piVar4 + 0x34) + iVar11 * 4);
        if ((iVar11 < 1) || (-1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar8 = *puVar7;
        }
        else {
          uVar8 = puVar7[-1];
        }
        if ((uVar8 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar15 = (*(uint *)(*(int *)(*piVar4 + 0x34) + iVar11 * 4) >> 7) - 0xffffff;
        if (iVar15 == -1) break;
      }
      do {
        if (iVar13 == -1) goto LAB_0c1a2520;
        puVar7 = (uint *)(*(int *)(*piVar4 + 0x34) + iVar13 * 4);
        if ((iVar13 < 1) ||
           (puVar16 = puVar7 + -1,
           -1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar16 = puVar7;
        }
        if ((*puVar16 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar11 = (*(uint *)(*(int *)(*piVar4 + 0x34) + iVar13 * 4) >> 7) - 0xffffff;
        if (iVar11 == -1) {
          uVar3 = 0xffffffff;
          uVar14 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar13 = iVar13 + 1 + iVar11;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar8 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar8;
    uVar8 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a3296;
  }
  uVar17 = 0xc1a34b7;
  uVar18 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  pcVar5 = (char *)((ulonglong)uVar18 >> 0x20);
  piVar4 = (int *)uVar18;
  uStack_18 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  if (*(int *)(pcVar5 + 0x10) == *(int *)(pcVar5 + 0x14)) {
    switch(*pcVar5) {
    case '\t':
      *pcVar5 = '\b';
      *(uint *)(pcVar5 + 8) = (uint)(byte)pcVar5[8];
      return piVar4;
    case '\n':
      piVar4 = (int *)FUN_0c1a1be4(piVar4,*(int *)(pcVar5 + 8) << 0x10 | 9);
      *(int **)(pcVar5 + 8) = piVar4;
      *pcVar5 = '\x11';
      return piVar4;
    case '\v':
      iVar9 = **(int **)(piVar4[2] + 0x44);
      piVar4 = (int *)(*(int *)(pcVar5 + 8) * 0x18);
      puVar12 = (undefined4 *)(iVar9 + *(int *)(pcVar5 + 8) * 0x18);
      switch(*(byte *)(puVar12 + 2) & 0x3f) {
      case 0:
        *pcVar5 = '\x01';
        break;
      case 1:
        *pcVar5 = '\x03';
        break;
      case 3:
        *pcVar5 = '\x06';
        uVar3 = puVar12[1];
        *(undefined4 *)(pcVar5 + 8) = *puVar12;
        *(undefined4 *)(pcVar5 + 0xc) = uVar3;
        break;
      case 4:
      case 0x14:
        *pcVar5 = '\a';
        *(undefined4 *)(pcVar5 + 8) = *(undefined4 *)(iVar9 + (int)piVar4);
        break;
      case 0x11:
        *pcVar5 = '\x02';
        break;
      case 0x13:
        *pcVar5 = '\x05';
        uVar3 = puVar12[1];
        *(undefined4 *)(pcVar5 + 8) = *puVar12;
        *(undefined4 *)(pcVar5 + 0xc) = uVar3;
      }
      break;
    case '\f':
      uVar8 = (uint)(byte)pcVar5[10];
      iVar9 = (int)*(short *)(pcVar5 + 8);
      if (iVar9 < (int)uVar8) {
        iVar11 = FUN_0c1b0afc();
        if (iVar11 <= (int)uVar8) {
          *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
        }
        iVar11 = FUN_0c1b0afc(piVar4);
        if (iVar9 < iVar11) goto LAB_0c1a2820;
      }
      else {
        iVar11 = FUN_0c1b0afc();
        if (iVar11 <= iVar9) {
          *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
        }
        iVar9 = FUN_0c1b0afc(piVar4);
        if ((int)uVar8 < iVar9) goto LAB_0c1a2820;
      }
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
LAB_0c1a2820:
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 |
                                          (uint)(byte)pcVar5[10] << 0x10 | 0xc);
      *(int **)(pcVar5 + 8) = piVar4;
      *pcVar5 = '\x11';
      return piVar4;
    case '\r':
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 |
                                          (uint)(byte)pcVar5[10] << 0x10 | 0xb);
      *(int **)(pcVar5 + 8) = piVar4;
      *pcVar5 = '\x11';
      return piVar4;
    case '\x0e':
      bVar2 = pcVar5[10];
      iVar9 = FUN_0c1b0afc();
      if (iVar9 <= (int)(uint)bVar2) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 |
                                          (uint)(byte)pcVar5[10] << 0x10 | 0xd);
      *(int **)(pcVar5 + 8) = piVar4;
      *pcVar5 = '\x11';
      break;
    case '\x0f':
      bVar2 = pcVar5[10];
      iVar9 = FUN_0c1b0afc();
      if (iVar9 <= (int)(uint)bVar2) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      piVar4 = (int *)FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 |
                                          (uint)(byte)pcVar5[10] << 0x10 | 0xe);
      *(int **)(pcVar5 + 8) = piVar4;
      *pcVar5 = '\x11';
      return piVar4;
    case '\x12':
    case '\x13':
      iVar9 = *(int *)(pcVar5 + 8);
      if (*pcVar5 == '\x12') {
        *pcVar5 = '\b';
        *(uint *)(pcVar5 + 8) =
             (uint)(*(int *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) =
             *(uint *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) & 0xffffff | 0x2000000;
        *pcVar5 = '\x11';
        piVar4 = (int *)0x11;
      }
    }
    return piVar4;
  }
  cVar1 = *pcVar5;
  switch(cVar1) {
  case '\t':
    *pcVar5 = '\b';
    *(uint *)(pcVar5 + 8) = (uint)(byte)pcVar5[8];
code_r0x0c1a351c:
    iVar11 = *(int *)(pcVar5 + 8);
    iVar9 = FUN_0c1b0afc(piVar4);
    if (iVar11 < iVar9) break;
    iVar9 = *(int *)(pcVar5 + 8);
    uVar3 = uStack_18;
    goto FUN_0c1a23a8;
  case '\n':
    uVar3 = FUN_0c1a1be4(piVar4,*(int *)(pcVar5 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *pcVar5 = '\x11';
    break;
  case '\v':
    iVar9 = **(int **)(piVar4[2] + 0x44);
    puVar12 = (undefined4 *)(iVar9 + *(int *)(pcVar5 + 8) * 0x18);
    switch(*(byte *)(puVar12 + 2) & 0x3f) {
    case 0:
      *pcVar5 = '\x01';
      break;
    case 1:
      *pcVar5 = '\x03';
      break;
    case 3:
      *pcVar5 = '\x06';
      uVar3 = puVar12[1];
      *(undefined4 *)(pcVar5 + 8) = *puVar12;
      *(undefined4 *)(pcVar5 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *pcVar5 = '\a';
      *(undefined4 *)(pcVar5 + 8) = *(undefined4 *)(iVar9 + *(int *)(pcVar5 + 8) * 0x18);
      break;
    case 0x11:
      *pcVar5 = '\x02';
      break;
    case 0x13:
      *pcVar5 = '\x05';
      uVar3 = puVar12[1];
      *(undefined4 *)(pcVar5 + 8) = *puVar12;
      *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    }
    break;
  case '\f':
    uVar8 = (uint)(byte)pcVar5[10];
    iVar9 = (int)*(short *)(pcVar5 + 8);
    if (iVar9 < (int)uVar8) {
      iVar11 = FUN_0c1b0afc();
      if (iVar11 <= (int)uVar8) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar11 = FUN_0c1b0afc(piVar4);
      if (iVar11 <= iVar9) goto code_r0x0c1a360a;
    }
    else {
      iVar11 = FUN_0c1b0afc();
      if (iVar11 <= iVar9) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar9 = FUN_0c1b0afc(piVar4);
      if (iVar9 <= (int)uVar8) {
code_r0x0c1a360a:
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
    }
    uVar3 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 | (uint)(byte)pcVar5[10] << 0x10
                                | 0xc);
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *pcVar5 = '\x11';
    break;
  case '\r':
    uVar3 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 | (uint)(byte)pcVar5[10] << 0x10
                                | 0xb);
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *pcVar5 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar5[10];
    iVar9 = FUN_0c1b0afc();
    if (iVar9 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 | (uint)(byte)pcVar5[10] << 0x10
                                | 0xd);
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *pcVar5 = '\x11';
    break;
  case '\x0f':
    bVar2 = pcVar5[10];
    iVar9 = FUN_0c1b0afc();
    if (iVar9 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar5 + 8) << 0x18 | (uint)(byte)pcVar5[10] << 0x10
                                | 0xe);
    *(undefined4 *)(pcVar5 + 8) = uVar3;
    *pcVar5 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c1a351c;
    break;
  case '\x12':
  case '\x13':
    iVar9 = *(int *)(pcVar5 + 8);
    if (cVar1 == '\x12') {
      *pcVar5 = '\b';
      *(uint *)(pcVar5 + 8) = (uint)(*(int *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) << 0x11) >> 0x18
      ;
      goto code_r0x0c1a351c;
    }
    *(uint *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) =
         *(uint *)(*(int *)(*piVar4 + 0x34) + iVar9 * 4) & 0xffffff | 0x2000000;
    *pcVar5 = '\x11';
  }
  FUN_0c1a26dc(piVar4,pcVar5);
  if (*pcVar5 == '\b') {
    iVar11 = *(int *)(pcVar5 + 8);
    iVar9 = FUN_0c1b0afc(piVar4);
    uVar8 = (uint)*(byte *)(piVar4 + 0xd);
    if (iVar9 <= iVar11) {
      uVar10 = uVar8 - 1;
      uVar8 = uVar10 & 0xff;
      *(char *)(piVar4 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(piVar4 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*piVar4 + 8)) {
LAB_0c1a3556:
    *(char *)(piVar4 + 0xd) = (char)uVar8;
    iVar9 = (uVar8 & 0xff) - 1;
    uVar3 = uStack_18;
    goto FUN_0c1a23a8;
  }
  if (uVar8 < 0xff) {
    *(char *)(*piVar4 + 8) = (char)uVar8;
    uVar8 = *(byte *)(piVar4 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar3 = 0xc1a3767;
  uVar18 = FUN_0c1ac7e8(piVar4[2],0x2cbbcf9c);
  puVar6 = (undefined1 *)((ulonglong)uVar18 >> 0x20);
  iVar9 = (int)uVar18;
  iStack_28 = unaff_r6;
  piStack_24 = piVar4;
  uStack_20 = uVar14;
  uStack_1c = uVar3;
  if (*(int *)(puVar6 + 0x10) != *(int *)(puVar6 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar6) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar11 = FUN_0c1a1298(iVar9,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_30 = 1;
code_r0x0c1a37f2:
    iVar11 = FUN_0c1a1298(iVar9,&uStack_38);
    break;
  case 4:
    iVar11 = *(int *)(puVar6 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    bStack_30 = 0x13;
    iVar11 = FUN_0c1a1298(iVar9,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar6 + 8);
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar11 = FUN_0c1a1298(iVar9,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar6 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar6 + 8) + 4) | 0x40;
    iVar11 = FUN_0c1a1298(iVar9,&uStack_38);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar11 < 0x100) {
    *(int *)(puVar6 + 8) = iVar11;
    *puVar6 = 4;
    return (int *)0x1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar9,puVar6);
  return (int *)0x0;
LAB_0c1a2520:
  uVar3 = 0xffffffff;
  uVar14 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*pcVar5 == '\x10') {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = FUN_0c1a1be4(piVar4,0x7fffff38);
  }
  piVar4[5] = piVar4[4];
  uVar3 = FUN_0c1a1be4(piVar4,iVar9 << 7 | 6);
  piVar4[5] = piVar4[4];
  uVar14 = FUN_0c1a1be4(piVar4,iVar9 << 7 | 7);
  piVar4[5] = piVar4[4];
  FUN_0c1a14f0(piVar4,uVar17,piVar4[4]);
LAB_0c1a24da:
  iVar11 = piVar4[4];
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar3;
  piVar4[5] = iVar11;
  FUN_0c1a15c0(piVar4,*(undefined4 *)(pcVar5 + 0x14),iVar11,iVar9);
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar14;
  FUN_0c1a15c0(piVar4,*(undefined4 *)(pcVar5 + 0x10),iVar11,iVar9);
LAB_0c1a23ca:
  pcVar5[0x10] = -1;
  pcVar5[0x11] = -1;
  pcVar5[0x12] = -1;
  pcVar5[0x13] = -1;
  pcVar5[0x14] = -1;
  pcVar5[0x15] = -1;
  pcVar5[0x16] = -1;
  pcVar5[0x17] = -1;
  *(int *)(pcVar5 + 8) = iVar9;
  *pcVar5 = '\b';
  return (int *)0xffffffff;
}


