// FUN_0c1a28fc @ 0xc1a28fc  (thumb)

char * FUN_0c1a28fc(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  char *unaff_r6;
  char *pcVar14;
  char *pcVar15;
  int unaff_r8;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  undefined8 uVar19;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  char *pcStack_54;
  int *piStack_50;
  char *pcStack_4c;
  int iStack_44;
  
  cVar1 = *param_2;
  pcVar14 = unaff_r6;
  switch(cVar1) {
  case '\t':
    pcVar14 = (char *)(uint)(byte)param_2[8];
    *param_2 = '\b';
    *(char **)(param_2 + 8) = pcVar14;
    goto LAB_0c1a2956;
  case '\n':
    uVar16 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar16;
    *param_2 = '\x11';
    break;
  case '\v':
    iVar3 = **(int **)(param_1[2] + 0x44);
    puVar11 = (undefined4 *)(iVar3 + *(int *)(param_2 + 8) * 0x18);
    pcVar14 = &UNK_0c1a2aa8;
    switch(*(byte *)(puVar11 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar16 = puVar11[1];
      *(undefined4 *)(param_2 + 8) = *puVar11;
      *(undefined4 *)(param_2 + 0xc) = uVar16;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar3 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar16 = puVar11[1];
      *(undefined4 *)(param_2 + 8) = *puVar11;
      *(undefined4 *)(param_2 + 0xc) = uVar16;
    }
    break;
  case '\f':
    pcVar14 = (char *)(uint)(byte)param_2[10];
    unaff_r8 = (int)*(short *)(param_2 + 8);
    if (unaff_r8 < (int)pcVar14) {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= (int)pcVar14) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= unaff_r8) {
code_r0x0c1a29c4:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= unaff_r8) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= (int)pcVar14) goto code_r0x0c1a29c4;
    }
    uVar16 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(undefined4 *)(param_2 + 8) = uVar16;
    *param_2 = '\x11';
    break;
  case '\r':
    uVar16 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(undefined4 *)(param_2 + 8) = uVar16;
    *param_2 = '\x11';
    break;
  case '\x0e':
    bVar2 = param_2[10];
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar16;
    *param_2 = '\x11';
    pcVar14 = (char *)(uint)bVar2;
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar16;
    *param_2 = '\x11';
    pcVar14 = (char *)(uint)bVar2;
    break;
  default:
    if (cVar1 != '\b') break;
    pcVar14 = *(char **)(param_2 + 8);
    goto LAB_0c1a2956;
  case '\x12':
  case '\x13':
    iVar3 = *(int *)(param_2 + 8);
    if (cVar1 != '\x12') {
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) & 0xffffff | 0x2000000;
      *param_2 = '\x11';
      break;
    }
    *param_2 = '\b';
    pcVar14 = (char *)((uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) << 0x11) >> 0x18);
    *(char **)(param_2 + 8) = pcVar14;
LAB_0c1a2956:
    iVar3 = FUN_0c1b0afc(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar3 <= (int)pcVar14) {
      uVar9 = uVar8 - 1;
      uVar8 = uVar9 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar9;
    }
    goto LAB_0c1a296e;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0xd);
LAB_0c1a296e:
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a2986:
    *(char *)(param_1 + 0xd) = (char)uVar8;
    iVar3 = (uVar8 & 0xff) - 1;
    FUN_0c1a201c();
    if (*param_2 == '\x10') {
      FUN_0c1a196c(param_1,param_2 + 0x10,*(undefined4 *)(param_2 + 8));
    }
    iVar10 = *(int *)(param_2 + 0x10);
    iVar13 = *(int *)(param_2 + 0x14);
    if (iVar10 != iVar13) {
      for (; iVar10 != -1; iVar10 = iVar10 + 1 + iVar17) {
        puVar7 = (uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4);
        if ((iVar10 < 1) || (-1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar8 = *puVar7;
        }
        else {
          uVar8 = puVar7[-1];
        }
        if ((uVar8 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar17 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4) >> 7) - 0xffffff;
        if (iVar17 == -1) break;
      }
      do {
        if (iVar13 == -1) goto LAB_0c1a24da;
        puVar7 = (uint *)(*(int *)(*param_1 + 0x34) + iVar13 * 4);
        if ((iVar13 < 1) ||
           (puVar18 = puVar7 + -1,
           -1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar18 = puVar7;
        }
        if ((*puVar18 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar10 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar13 * 4) >> 7) - 0xffffff;
        if (iVar10 == -1) goto LAB_0c1a24da;
        iVar13 = iVar13 + 1 + iVar10;
      } while( true );
    }
LAB_0c1a23ca:
    param_2[0x10] = -1;
    param_2[0x11] = -1;
    param_2[0x12] = -1;
    param_2[0x13] = -1;
    param_2[0x14] = -1;
    param_2[0x15] = -1;
    param_2[0x16] = -1;
    param_2[0x17] = -1;
    *(int *)(param_2 + 8) = iVar3;
    *param_2 = '\b';
    return (char *)0xffffffff;
  }
  if (uVar8 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar8;
    uVar8 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c1a2986;
  }
  uVar19 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  pcVar6 = (char *)((ulonglong)uVar19 >> 0x20);
  piVar4 = (int *)uVar19;
  cVar1 = *pcVar6;
  pcVar15 = pcVar14;
  switch(cVar1) {
  case '\t':
    pcVar15 = (char *)(uint)(byte)pcVar6[8];
    *pcVar6 = '\b';
    *(char **)(pcVar6 + 8) = pcVar15;
code_r0x0c1a2bb0:
    if (*(int *)(pcVar6 + 0x10) == *(int *)(pcVar6 + 0x14)) {
      return pcVar15;
    }
    iVar3 = FUN_0c1b0afc(piVar4);
    if (iVar3 <= (int)pcVar15) {
      FUN_0c1a23a8(piVar4,pcVar6,*(undefined4 *)(pcVar6 + 8));
      return *(char **)(pcVar6 + 8);
    }
    break;
  case '\n':
    uVar16 = FUN_0c1a1be4(piVar4,*(int *)(pcVar6 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    FUN_0c1a26dc(piVar4,pcVar6);
    cVar1 = *pcVar6;
    goto joined_r0x0c1a2c46;
  case '\v':
    iVar3 = **(int **)(piVar4[2] + 0x44);
    puVar11 = (undefined4 *)(iVar3 + *(int *)(pcVar6 + 8) * 0x18);
    pcVar15 = &UNK_0c1a2c90;
    switch(*(byte *)(puVar11 + 2) & 0x3f) {
    case 0:
      *pcVar6 = '\x01';
      break;
    case 1:
      *pcVar6 = '\x03';
      break;
    case 3:
      *pcVar6 = '\x06';
      uVar16 = puVar11[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar11;
      *(undefined4 *)(pcVar6 + 0xc) = uVar16;
      break;
    case 4:
    case 0x14:
      *pcVar6 = '\a';
      *(undefined4 *)(pcVar6 + 8) = *(undefined4 *)(iVar3 + *(int *)(pcVar6 + 8) * 0x18);
      break;
    case 0x11:
      *pcVar6 = '\x02';
      break;
    case 0x13:
      *pcVar6 = '\x05';
      uVar16 = puVar11[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar11;
      *(undefined4 *)(pcVar6 + 0xc) = uVar16;
    }
    break;
  case '\f':
    pcVar15 = (char *)(uint)(byte)pcVar6[10];
    unaff_r8 = (int)*(short *)(pcVar6 + 8);
    if (unaff_r8 < (int)pcVar15) {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= (int)pcVar15) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar4);
      if (iVar3 <= unaff_r8) {
code_r0x0c1a2d0a:
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
    }
    else {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= unaff_r8) {
        *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(piVar4);
      if (iVar3 <= (int)pcVar15) goto code_r0x0c1a2d0a;
    }
    uVar16 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xc);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  case '\r':
    uVar16 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xb);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar6[10];
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xd);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    pcVar15 = (char *)(uint)bVar2;
    break;
  case '\x0f':
    bVar2 = pcVar6[10];
    iVar3 = FUN_0c1b0afc();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(piVar4 + 0xd) = (char)piVar4[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(piVar4,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xe);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    pcVar15 = (char *)(uint)bVar2;
    break;
  default:
    if (cVar1 == '\b') {
      pcVar15 = *(char **)(pcVar6 + 8);
      goto code_r0x0c1a2bb0;
    }
    break;
  case '\x12':
  case '\x13':
    iVar3 = *(int *)(pcVar6 + 8);
    if (cVar1 == '\x12') {
      *pcVar6 = '\b';
      pcVar15 = (char *)((uint)(*(int *)(*(int *)(*piVar4 + 0x34) + iVar3 * 4) << 0x11) >> 0x18);
      *(char **)(pcVar6 + 8) = pcVar15;
      goto code_r0x0c1a2bb0;
    }
    *(uint *)(*(int *)(*piVar4 + 0x34) + iVar3 * 4) =
         *(uint *)(*(int *)(*piVar4 + 0x34) + iVar3 * 4) & 0xffffff | 0x2000000;
    *pcVar6 = '\x11';
  }
  FUN_0c1a26dc(piVar4,pcVar6);
  cVar1 = *pcVar6;
joined_r0x0c1a2c46:
  if (cVar1 == '\b') {
    pcVar15 = *(char **)(pcVar6 + 8);
    iVar3 = FUN_0c1b0afc(piVar4);
    uVar8 = (uint)*(byte *)(piVar4 + 0xd);
    if (iVar3 <= (int)pcVar15) {
      uVar9 = uVar8 - 1;
      uVar8 = uVar9 & 0xff;
      *(char *)(piVar4 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(piVar4 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*piVar4 + 8)) {
LAB_0c1a2bee:
    *(char *)(piVar4 + 0xd) = (char)uVar8;
    FUN_0c1a23a8(piVar4,pcVar6,(uVar8 & 0xff) - 1);
    return *(char **)(pcVar6 + 8);
  }
  if (uVar8 < 0xff) {
    *(char *)(*piVar4 + 8) = (char)uVar8;
    uVar8 = *(byte *)(piVar4 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar19 = FUN_0c1ac7e8(piVar4[2],0x2cbbcf9c);
  uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
  iVar3 = (int)uVar19;
  pcStack_54 = pcVar14;
  piStack_50 = piVar4;
  pcStack_4c = pcVar15;
  iStack_44 = unaff_r8;
  if (*param_2 == '\x06') {
    uVar9 = 0;
    uStack_60 = *(uint *)(param_2 + 8);
    iStack_5c = *(int *)(param_2 + 0xc);
LAB_0c1a2f3c:
    if (*(int *)(param_2 + 0x10) != *(int *)(param_2 + 0x14)) goto LAB_0c1a2e54;
    uVar5 = uStack_60 + 0x7f;
    uVar12 = iStack_5c + (uint)(0xffffff80 < uStack_60);
    if (uVar12 != 0 || uVar12 < (0xff < uVar5)) goto LAB_0c1a2e54;
    iStack_64 = FUN_0c1a2b7c(iVar3,unaff_r6,*(int *)(param_2 + 0x10),uVar12 - (0xff >= uVar5));
    uVar8 = uVar8 + 4 & 0xff;
  }
  else {
    if ((*param_2 == '\x05') &&
       (iVar10 = FUN_0c1b4240((int)*(undefined8 *)(param_2 + 8),&uStack_60,0), iVar10 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar9 = 0;
LAB_0c1a2e54:
    if (*unaff_r6 == '\x06') {
      uStack_60 = *(uint *)(unaff_r6 + 8);
      iStack_5c = *(int *)(unaff_r6 + 0xc);
LAB_0c1a2f78:
      if (*(int *)(unaff_r6 + 0x10) == *(int *)(unaff_r6 + 0x14)) {
        uVar5 = uStack_60 + 0x7f;
        uVar12 = iStack_5c + (uint)(0xffffff80 < uStack_60);
        if (uVar12 == 0 && (0xff < uVar5) <= uVar12) {
          iStack_64 = FUN_0c1a2b7c(iVar3,param_2,*(int *)(unaff_r6 + 0x10),uVar12 - (0xff >= uVar5))
          ;
          if (uVar8 == 0x3a) {
            uVar8 = 0x40;
          }
          else {
            uVar8 = 0x41;
          }
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*unaff_r6 == '\x05') &&
            (iVar10 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r6 + 8),&uStack_60,0), iVar10 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    iStack_64 = FUN_0c1a2b7c(iVar3,unaff_r6);
    uVar5 = FUN_0c1a2b7c(iVar3,param_2);
  }
LAB_0c1a2e76:
  if (*unaff_r6 == '\b') {
    iVar10 = *(int *)(unaff_r6 + 8);
    if (*param_2 == '\b') goto LAB_0c1a2f2c;
    iVar13 = -1;
LAB_0c1a2f04:
    if (iVar10 <= iVar13) goto LAB_0c1a2e8a;
    iVar17 = FUN_0c1b0afc(iVar3);
    if (iVar17 <= iVar10) {
      *(char *)(iVar3 + 0x34) = *(char *)(iVar3 + 0x34) + -1;
    }
    iVar10 = FUN_0c1b0afc(iVar3);
    if (iVar13 < iVar10) goto LAB_0c1a2eb2;
  }
  else {
    if (*param_2 == '\b') {
      iVar10 = -1;
LAB_0c1a2f2c:
      iVar13 = *(int *)(param_2 + 8);
      goto LAB_0c1a2f04;
    }
    iVar13 = -1;
    iVar10 = -1;
LAB_0c1a2e8a:
    iVar17 = FUN_0c1b0afc(iVar3);
    if (iVar17 <= iVar13) {
      *(char *)(iVar3 + 0x34) = *(char *)(iVar3 + 0x34) + -1;
    }
    iVar13 = FUN_0c1b0afc(iVar3);
    if (iVar10 < iVar13) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar3 + 0x34) = *(char *)(iVar3 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar3,uVar9 | uVar8 | uVar5 << 0x10 | iStack_64 << 7 | 0x8000);
  pcVar14 = (char *)FUN_0c1a1be4(iVar3,0x7fffff38);
  *(char **)(unaff_r6 + 8) = pcVar14;
  *unaff_r6 = '\x10';
  return pcVar14;
LAB_0c1a249e:
  if (*param_2 == '\x10') {
    uVar16 = 0xffffffff;
  }
  else {
    uVar16 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  FUN_0c1a1be4(param_1,iVar3 * 0x80 | 6);
  param_1[5] = param_1[4];
  FUN_0c1a1be4(param_1,iVar3 * 0x80 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar16,param_1[4]);
LAB_0c1a24da:
  iVar10 = param_1[4];
  param_1[5] = iVar10;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x14),iVar10,iVar3);
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x10),iVar10,iVar3);
  goto LAB_0c1a23ca;
}


