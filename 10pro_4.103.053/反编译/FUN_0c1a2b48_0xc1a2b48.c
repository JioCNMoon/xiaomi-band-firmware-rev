// FUN_0c1a2b48 @ 0xc1a2b48  (thumb)

undefined * FUN_0c1a2b48(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *in_r3;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int *unaff_r4;
  char *pcVar15;
  undefined4 uVar16;
  char *unaff_r5;
  undefined4 uVar17;
  undefined *unaff_r6;
  undefined4 uVar18;
  undefined4 *unaff_r7;
  undefined4 uVar19;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar20;
  uint *puVar21;
  undefined8 uVar22;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  *unaff_r5 = '\x05';
  uVar11 = in_r3[1];
  *(undefined4 *)(unaff_r5 + 8) = *in_r3;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar11;
  uVar9 = *(byte *)(unaff_r4 + 0xd) + 1;
  if (uVar9 <= *(byte *)(*unaff_r4 + 8)) {
LAB_0c1a2986:
    *(char *)(unaff_r4 + 0xd) = (char)uVar9;
    uVar11 = *unaff_r7;
    uVar16 = unaff_r7[1];
    uVar17 = unaff_r7[2];
    uVar18 = unaff_r7[3];
    uVar19 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r10;
    unaff_r7[3] = unaff_r9;
    unaff_r7[2] = uVar19;
    unaff_r7[1] = uVar18;
    *unaff_r7 = uVar17;
    unaff_r7[-1] = uVar16;
    unaff_r7[-2] = uVar11;
    FUN_0c1a201c();
    if (*unaff_r5 == '\x10') {
      FUN_0c1a196c();
    }
    iVar10 = *(int *)(unaff_r5 + 0x10);
    iVar14 = *(int *)(unaff_r5 + 0x14);
    if (iVar10 != iVar14) {
      for (; iVar10 != -1; iVar10 = iVar10 + 1 + iVar20) {
        puVar7 = (uint *)(*(int *)(*unaff_r4 + 0x34) + iVar10 * 4);
        if ((iVar10 < 1) || (-1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar8 = *puVar7;
        }
        else {
          uVar8 = puVar7[-1];
        }
        if ((uVar8 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar20 = (*(uint *)(*(int *)(*unaff_r4 + 0x34) + iVar10 * 4) >> 7) - 0xffffff;
        if (iVar20 == -1) break;
      }
      do {
        if (iVar14 == -1) goto LAB_0c1a2520;
        puVar7 = (uint *)(*(int *)(*unaff_r4 + 0x34) + iVar14 * 4);
        if ((iVar14 < 1) ||
           (puVar21 = puVar7 + -1,
           -1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar21 = puVar7;
        }
        if ((*puVar21 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar10 = (*(uint *)(*(int *)(*unaff_r4 + 0x34) + iVar14 * 4) >> 7) - 0xffffff;
        if (iVar10 == -1) {
          uVar11 = 0xffffffff;
          uVar16 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar14 = iVar14 + 1 + iVar10;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar9 < 0xff) {
    *(char *)(*unaff_r4 + 8) = (char)uVar9;
    uVar9 = *(byte *)(unaff_r4 + 0xd) + 1;
    goto LAB_0c1a2986;
  }
  uVar22 = FUN_0c1ac7e8(unaff_r4[2],0x2cbbcf9c);
  pcVar6 = (char *)((ulonglong)uVar22 >> 0x20);
  piVar2 = (int *)uVar22;
  pcVar15 = (char *)unaff_r7[2];
  uVar11 = unaff_r7[3];
  cVar1 = *pcVar6;
  switch(cVar1) {
  case '\t':
    unaff_r6 = (undefined *)(uint)(byte)pcVar6[8];
    *pcVar6 = '\b';
    *(undefined **)(pcVar6 + 8) = unaff_r6;
code_r0x0c1a2bb0:
    if (*(int *)(pcVar6 + 0x10) == *(int *)(pcVar6 + 0x14)) {
      return unaff_r6;
    }
    iVar10 = FUN_0c1b0afc(piVar2);
    if (iVar10 <= (int)unaff_r6) {
      FUN_0c1a23a8(piVar2,pcVar6,*(undefined4 *)(pcVar6 + 8));
      return *(undefined **)(pcVar6 + 8);
    }
    break;
  case '\n':
    uVar16 = FUN_0c1a1be4(piVar2,*(int *)(pcVar6 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    FUN_0c1a26dc(piVar2,pcVar6);
    cVar1 = *pcVar6;
    goto joined_r0x0c1a2c46;
  case '\v':
    iVar10 = **(int **)(piVar2[2] + 0x44);
    puVar12 = (undefined4 *)(iVar10 + *(int *)(pcVar6 + 8) * 0x18);
    unaff_r6 = &UNK_0c1a2c90;
    switch(*(byte *)(puVar12 + 2) & 0x3f) {
    case 0:
      *pcVar6 = '\x01';
      break;
    case 1:
      *pcVar6 = '\x03';
      break;
    case 3:
      *pcVar6 = '\x06';
      uVar16 = puVar12[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar12;
      *(undefined4 *)(pcVar6 + 0xc) = uVar16;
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
      uVar16 = puVar12[1];
      *(undefined4 *)(pcVar6 + 8) = *puVar12;
      *(undefined4 *)(pcVar6 + 0xc) = uVar16;
    }
    break;
  case '\f':
    unaff_r6 = (undefined *)(uint)(byte)pcVar6[10];
    unaff_r8 = (int)*(short *)(pcVar6 + 8);
    if (unaff_r8 < (int)unaff_r6) {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)unaff_r6) {
        *(char *)(piVar2 + 0xd) = (char)piVar2[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar2);
      if (iVar10 <= unaff_r8) {
code_r0x0c1a2d0a:
        *(char *)(piVar2 + 0xd) = (char)piVar2[0xd] + -1;
      }
    }
    else {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= unaff_r8) {
        *(char *)(piVar2 + 0xd) = (char)piVar2[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar2);
      if (iVar10 <= (int)unaff_r6) goto code_r0x0c1a2d0a;
    }
    uVar16 = FUN_0c1a1be4(piVar2,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xc);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  case '\r':
    uVar16 = FUN_0c1a1be4(piVar2,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xb);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  case '\x0e':
    unaff_r6 = (undefined *)(uint)(byte)pcVar6[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)unaff_r6) {
      *(char *)(piVar2 + 0xd) = (char)piVar2[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(piVar2,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xd);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  case '\x0f':
    unaff_r6 = (undefined *)(uint)(byte)pcVar6[10];
    iVar10 = FUN_0c1b0afc();
    if (iVar10 <= (int)unaff_r6) {
      *(char *)(piVar2 + 0xd) = (char)piVar2[0xd] + -1;
    }
    uVar16 = FUN_0c1a1be4(piVar2,(int)*(short *)(pcVar6 + 8) << 0x18 |
                                 (uint)(byte)pcVar6[10] << 0x10 | 0xe);
    *(undefined4 *)(pcVar6 + 8) = uVar16;
    *pcVar6 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      unaff_r6 = *(undefined **)(pcVar6 + 8);
      goto code_r0x0c1a2bb0;
    }
    break;
  case '\x12':
  case '\x13':
    iVar10 = *(int *)(pcVar6 + 8);
    if (cVar1 == '\x12') {
      *pcVar6 = '\b';
      unaff_r6 = (undefined *)
                 ((uint)(*(int *)(*(int *)(*piVar2 + 0x34) + iVar10 * 4) << 0x11) >> 0x18);
      *(undefined **)(pcVar6 + 8) = unaff_r6;
      goto code_r0x0c1a2bb0;
    }
    *(uint *)(*(int *)(*piVar2 + 0x34) + iVar10 * 4) =
         *(uint *)(*(int *)(*piVar2 + 0x34) + iVar10 * 4) & 0xffffff | 0x2000000;
    *pcVar6 = '\x11';
  }
  FUN_0c1a26dc(piVar2,pcVar6);
  cVar1 = *pcVar6;
joined_r0x0c1a2c46:
  if (cVar1 == '\b') {
    unaff_r6 = *(undefined **)(pcVar6 + 8);
    iVar10 = FUN_0c1b0afc(piVar2);
    uVar9 = (uint)*(byte *)(piVar2 + 0xd);
    if (iVar10 <= (int)unaff_r6) {
      uVar8 = uVar9 - 1;
      uVar9 = uVar8 & 0xff;
      *(char *)(piVar2 + 0xd) = (char)uVar8;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(piVar2 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*piVar2 + 8)) {
LAB_0c1a2bee:
    *(char *)(piVar2 + 0xd) = (char)uVar9;
    FUN_0c1a23a8(piVar2,pcVar6,(uVar9 & 0xff) - 1);
    return *(undefined **)(pcVar6 + 8);
  }
  if (uVar9 < 0xff) {
    *(char *)(*piVar2 + 8) = (char)uVar9;
    uVar9 = *(byte *)(piVar2 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar22 = FUN_0c1ac7e8(piVar2[2],0x2cbbcf9c);
  uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
  iVar10 = (int)uVar22;
  piStack_38 = piVar2;
  puStack_34 = unaff_r6;
  uStack_30 = uVar11;
  iStack_2c = unaff_r8;
  if (*unaff_r5 == '\x06') {
    uVar8 = 0;
    uStack_48 = *(uint *)(unaff_r5 + 8);
    iStack_44 = *(int *)(unaff_r5 + 0xc);
LAB_0c1a2f3c:
    if (*(int *)(unaff_r5 + 0x10) != *(int *)(unaff_r5 + 0x14)) goto LAB_0c1a2e54;
    uVar3 = uStack_48 + 0x7f;
    uVar13 = iStack_44 + (uint)(0xffffff80 < uStack_48);
    if (uVar13 != 0 || uVar13 < (0xff < uVar3)) goto LAB_0c1a2e54;
    iStack_4c = FUN_0c1a2b7c(iVar10,pcVar15,*(int *)(unaff_r5 + 0x10),uVar13 - (0xff >= uVar3));
    uVar9 = uVar9 + 4 & 0xff;
  }
  else {
    if ((*unaff_r5 == '\x05') &&
       (iVar14 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r5 + 8),&uStack_48,0), iVar14 != 0)) {
      uVar8 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar8 = 0;
LAB_0c1a2e54:
    if (*pcVar15 == '\x06') {
      uStack_48 = *(uint *)(pcVar15 + 8);
      iStack_44 = *(int *)(pcVar15 + 0xc);
LAB_0c1a2f78:
      if (*(int *)(pcVar15 + 0x10) == *(int *)(pcVar15 + 0x14)) {
        uVar3 = uStack_48 + 0x7f;
        uVar13 = iStack_44 + (uint)(0xffffff80 < uStack_48);
        if (uVar13 == 0 && (0xff < uVar3) <= uVar13) {
          iStack_4c = FUN_0c1a2b7c(iVar10,unaff_r5,*(int *)(pcVar15 + 0x10),uVar13 - (0xff >= uVar3)
                                  );
          if (uVar9 == 0x3a) {
            uVar9 = 0x40;
          }
          else {
            uVar9 = 0x41;
          }
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*pcVar15 == '\x05') &&
            (iVar14 = FUN_0c1b4240((int)*(undefined8 *)(pcVar15 + 8),&uStack_48,0), iVar14 != 0)) {
      uVar8 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    iStack_4c = FUN_0c1a2b7c(iVar10,pcVar15);
    uVar3 = FUN_0c1a2b7c(iVar10,unaff_r5);
  }
LAB_0c1a2e76:
  if (*pcVar15 == '\b') {
    iVar14 = *(int *)(pcVar15 + 8);
    if (*unaff_r5 == '\b') goto LAB_0c1a2f2c;
    iVar20 = -1;
LAB_0c1a2f04:
    if (iVar14 <= iVar20) goto LAB_0c1a2e8a;
    iVar4 = FUN_0c1b0afc(iVar10);
    if (iVar4 <= iVar14) {
      *(char *)(iVar10 + 0x34) = *(char *)(iVar10 + 0x34) + -1;
    }
    iVar14 = FUN_0c1b0afc(iVar10);
    if (iVar20 < iVar14) goto LAB_0c1a2eb2;
  }
  else {
    if (*unaff_r5 == '\b') {
      iVar14 = -1;
LAB_0c1a2f2c:
      iVar20 = *(int *)(unaff_r5 + 8);
      goto LAB_0c1a2f04;
    }
    iVar20 = -1;
    iVar14 = -1;
LAB_0c1a2e8a:
    iVar4 = FUN_0c1b0afc(iVar10);
    if (iVar4 <= iVar20) {
      *(char *)(iVar10 + 0x34) = *(char *)(iVar10 + 0x34) + -1;
    }
    iVar20 = FUN_0c1b0afc(iVar10);
    if (iVar14 < iVar20) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar10 + 0x34) = *(char *)(iVar10 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar10,uVar8 | uVar9 | uVar3 << 0x10 | iStack_4c << 7 | 0x8000);
  puVar5 = (undefined *)FUN_0c1a1be4(iVar10,0x7fffff38);
  *(undefined **)(pcVar15 + 8) = puVar5;
  *pcVar15 = '\x10';
  return puVar5;
LAB_0c1a2520:
  uVar11 = 0xffffffff;
  uVar16 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*unaff_r5 != '\x10') {
    FUN_0c1a1be4();
  }
  unaff_r4[5] = unaff_r4[4];
  uVar11 = FUN_0c1a1be4();
  unaff_r4[5] = unaff_r4[4];
  uVar16 = FUN_0c1a1be4();
  unaff_r4[5] = unaff_r4[4];
  FUN_0c1a14f0();
LAB_0c1a24da:
  iVar10 = unaff_r4[4];
  unaff_r7[-4] = uVar11;
  unaff_r4[5] = iVar10;
  FUN_0c1a15c0();
  unaff_r7[-4] = uVar16;
  FUN_0c1a15c0();
LAB_0c1a23ca:
  unaff_r5[0x10] = -1;
  unaff_r5[0x11] = -1;
  unaff_r5[0x12] = -1;
  unaff_r5[0x13] = -1;
  unaff_r5[0x14] = -1;
  unaff_r5[0x15] = -1;
  unaff_r5[0x16] = -1;
  unaff_r5[0x17] = -1;
  *(uint *)(unaff_r5 + 8) = (uVar9 & 0xff) - 1;
  *unaff_r5 = '\b';
  return (undefined *)0xffffffff;
}


