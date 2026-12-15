// FUN_0cb68c4a @ 0xcb68c4a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */

void FUN_0cb68c4a(void)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  undefined4 *puVar10;
  char cVar11;
  ushort uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  undefined4 *puVar17;
  int unaff_r5;
  undefined4 uVar18;
  int *piVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  undefined4 *unaff_r7;
  undefined4 uVar23;
  undefined1 unaff_r8;
  undefined4 uVar24;
  uint uVar25;
  undefined4 unaff_r9;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  
  iVar5 = FUN_0cb6b99c();
  if (iVar5 != 0) {
    FUN_0cb6f8a8(iVar5,unaff_r8);
  }
  uVar13 = *unaff_r7;
  uVar18 = unaff_r7[1];
  uVar20 = unaff_r7[2];
  uVar24 = unaff_r7[4];
  uVar27 = unaff_r7[5];
  puVar17 = unaff_r7 + 5;
  *puVar17 = unaff_r7[3];
  cVar11 = *(char *)(unaff_r5 + 0x121);
  if (cVar11 == '\x03') {
LAB_0cb6cb0e:
    *(undefined1 *)(unaff_r5 + 0x121) = 0;
    uVar23 = *puVar17;
  }
  else if (cVar11 == '\x04') {
    *(undefined1 *)(unaff_r5 + 0x121) = 2;
    uVar23 = *puVar17;
  }
  else {
    if (cVar11 == '\x01') goto LAB_0cb6cb0e;
    uVar23 = *puVar17;
  }
  *puVar17 = uVar27;
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = uVar24;
  unaff_r7[2] = uVar23;
  unaff_r7[1] = uVar20;
  *unaff_r7 = uVar18;
  puVar17 = unaff_r7 + -1;
  *puVar17 = uVar13;
  bVar2 = *(byte *)(unaff_r5 + 0x121);
  uVar25 = (uint)bVar2;
  bVar3 = *(byte *)(unaff_r5 + 0x120);
  FUN_0cb66780();
  if (0x3f < uVar25) {
    return;
  }
  piVar19 = *(int **)(*piRam2014f51c + 0x10);
  piVar14 = piVar19;
  if (piVar19 != (int *)0x0) {
    do {
      if ((((char)piVar14[3] == -0x3e) && (*(char *)((int)piVar14 + 0x29) == '\x06')) &&
         (*piVar14 == unaff_r5)) {
        if (uVar25 != 0) goto FUN_0cb6bbb4;
        *(undefined1 *)((int)piVar14 + 0x29) = 0x41;
        iVar5 = FUN_0cb6224c();
        if (iVar5 != 0) {
          unaff_r5 = *piVar14;
          iVar5 = piVar14[1];
          puVar15 = *(undefined4 **)(unaff_r5 + 0x13c);
          if (puVar15 != (undefined4 *)0x0) {
            *(undefined4 *)(unaff_r5 + 0x13c) = 0;
            goto LAB_0cb6c188;
          }
          puVar15 = (undefined4 *)FUN_0cbb5f3c(0x1b);
          puVar15[2] = 0;
          puVar15[5] = 0;
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[3] = 0;
          puVar15[4] = 0;
          *(undefined4 *)((int)puVar15 + 0x17) = 0;
          *(undefined1 *)((int)puVar15 + 9) = 1;
          if ((iVar5 == 0) || ((int)((uint)*(ushort *)(iVar5 + 0x50) << 0x17) < 0)) {
            uVar7 = 0;
            uVar12 = 0x28;
            uVar26 = 0x18;
            uVar21 = (uint)*(byte *)((int)puVar15 + 9);
            *(undefined1 *)puVar15 = 1;
            uVar25 = 0;
            goto LAB_0cb6c578;
          }
          iVar22 = *(int *)(unaff_r5 + 0x50);
          puVar10 = (undefined4 *)(iVar5 + 0x38);
          goto joined_r0x0cb6c634;
        }
        unaff_r5 = *piVar14;
        iVar5 = piVar14[1];
        puVar15 = (undefined4 *)FUN_0cbb5f3c(0x1a);
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[4] = 0;
        puVar15[5] = 0;
        *(ushort *)(puVar15 + 6) = (ushort)bVar2;
        puVar4 = *(undefined1 **)(unaff_r5 + 0x13c);
        if ((puVar4 == (undefined1 *)0x0) || (-1 < (int)((uint)(byte)puVar4[9] << 0x1f))) {
          if ((iVar5 == 0) || ((int)((uint)*(ushort *)(iVar5 + 0x50) << 0x17) < 0)) {
            uVar12 = 500;
            *(undefined1 *)(puVar15 + 1) = 1;
            *(undefined4 *)((int)puVar15 + 0xe) = 0x280018;
          }
          else {
            *(undefined4 *)((int)puVar15 + 6) = *(undefined4 *)(iVar5 + 0x40);
            *(undefined2 *)((int)puVar15 + 10) = *(undefined2 *)(iVar5 + 0x44);
            *(undefined1 *)((int)puVar15 + 5) = *(undefined1 *)(iVar5 + 0x46);
            *(undefined2 *)((int)puVar15 + 0xe) = *(undefined2 *)(iVar5 + 0x48);
            uVar12 = (*(short *)(iVar5 + 0x4a) + 0x16) * 2;
            if (uVar12 < 500) {
              uVar12 = 500;
            }
            *(short *)(puVar15 + 4) = *(short *)(iVar5 + 0x4a);
          }
          *(ushort *)(puVar15 + 5) = uVar12;
          *(undefined2 *)((int)puVar15 + 0x16) = 10;
          *(undefined2 *)(puVar15 + 6) = 10;
          *puVar15 = 0x300030;
        }
        else {
          *(undefined1 *)(puVar15 + 1) = *puVar4;
          *(undefined1 *)((int)puVar15 + 5) = *(undefined1 *)(*(int *)(unaff_r5 + 0x13c) + 2);
          iVar5 = *(int *)(unaff_r5 + 0x13c);
          *(undefined4 *)((int)puVar15 + 6) = *(undefined4 *)(iVar5 + 3);
          *(undefined2 *)((int)puVar15 + 10) = *(undefined2 *)(iVar5 + 7);
          *(undefined2 *)puVar15 = *(undefined2 *)(puVar4 + 0xb);
          *(undefined2 *)((int)puVar15 + 2) = *(undefined2 *)(puVar4 + 0xd);
          *(undefined2 *)((int)puVar15 + 0xe) = *(undefined2 *)(puVar4 + 0xf);
          *(undefined2 *)(puVar15 + 4) = *(undefined2 *)(puVar4 + 0x11);
          *(undefined2 *)((int)puVar15 + 0x12) = *(undefined2 *)(puVar4 + 0x13);
          *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(puVar4 + 0x15);
          *(undefined2 *)((int)puVar15 + 0x16) = *(undefined2 *)(puVar4 + 0x17);
          *(undefined2 *)(puVar15 + 6) = *(undefined2 *)(puVar4 + 0x19);
        }
        if (*(int *)(unaff_r5 + 0x8c) << 8 < 0) {
          cVar11 = '\x01';
        }
        else {
          FUN_0cb60338(unaff_r5 + 0xc);
          cVar11 = *(char *)(unaff_r5 + 0x6a);
          if (cVar11 != '\0') {
            cVar11 = '\x01';
          }
          *(uint *)(unaff_r5 + 0x8c) = *(uint *)(unaff_r5 + 0x8c) & 0xffe7ffff;
        }
        uVar13 = 0xa10c600d;
        *(char *)(puVar15 + 3) = cVar11;
        goto LAB_0cb6c1ba;
      }
      piVar1 = piVar14 + -2;
      piVar14 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    do {
      while (unaff_r5 == *piVar19) {
        if (((char)piVar19[3] == -0x3e) || (piVar19 = (int *)piVar19[-2], piVar19 == (int *)0x0))
        goto LAB_0cb6c1ec;
      }
      piVar19 = (int *)piVar19[-2];
    } while (piVar19 != (int *)0x0);
  }
LAB_0cb6c1ec:
  if ((bVar3 & 0x40) == 0) {
    if (uVar25 - 3 < 2) {
      if (*(char *)(unaff_r5 + 0x121) == '\x03') {
        *(undefined1 *)(unaff_r5 + 0x121) = 0x58;
      }
      else if (*(char *)(unaff_r5 + 0x121) == '\x04') {
        *(undefined1 *)(unaff_r5 + 0x121) = 0x62;
      }
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar6 = 0;
      unaff_r7[-4] = 0x7c;
      FUN_0cb6ab18(0,0,puVar6,2);
      puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
      *puVar4 = 0;
      iVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
      goto LAB_0cb6c1c6;
    }
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 1;
    unaff_r7[-4] = 0x7c;
    FUN_0cb6ab18(bVar3 & 0x40,bVar3 & 0x40,puVar6,2);
    if ((bVar3 & 0x80) != 0) goto LAB_0cb6c4ac;
    if (uVar25 == 2) goto LAB_0cb6c296;
    goto FUN_0cb6c228;
  }
  switch(uVar25) {
  case 0:
    iVar5 = FUN_0cb6ba04(piVar19,*(undefined1 *)(unaff_r5 + 0x123),0xff);
    if (iVar5 == 0) {
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar16 = 0x102;
      goto code_r0x0cb6c3f4;
    }
    break;
  case 1:
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 1;
    unaff_r7[-4] = 0x7c;
    FUN_0cb6ab18(0,0,puVar6,2);
    goto FUN_0cb6c228;
  case 2:
    iVar5 = FUN_0cb6ba04(piVar19,*(undefined1 *)(unaff_r5 + 0x123),*(undefined1 *)(unaff_r5 + 0x128)
                        );
    if (iVar5 == 0) {
FUN_0cb6bbb4:
      uVar27 = unaff_r7[3];
      uVar23 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5];
      unaff_r7[4] = unaff_r7[2];
      unaff_r7[3] = unaff_r7[1];
      unaff_r7[2] = *unaff_r7;
      puVar15 = unaff_r7 + 1;
      *puVar15 = *puVar17;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(undefined1 *)(unaff_r5 + 0x121)) {
      case 1:
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 1;
        unaff_r7[-2] = 0x7c;
        FUN_0cb6ab18(0,0,puVar6,2);
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 4;
        unaff_r7[-2] = 0x7c;
        FUN_0cb6ab18(0,0,puVar6,2);
        return;
      case 2:
        uVar13 = *puVar15;
        uVar18 = unaff_r7[2];
        uVar20 = unaff_r7[3];
        uVar24 = unaff_r7[4];
        uVar27 = unaff_r7[5];
code_r0x0cb6af98:
        unaff_r7[5] = uVar27;
        unaff_r7[4] = uVar24;
        unaff_r7[3] = uVar20;
        unaff_r7[2] = uVar18;
        unaff_r7[1] = uVar13;
        puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
        *puVar4 = 3;
        puVar4[1] = 0;
        unaff_r7[-2] = 0x7c;
        FUN_0cb6ab18(0,0,puVar4,2);
        iVar5 = FUN_0cb698cc(0);
        if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x10a) << 0x1b))) {
          puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
          *puVar4 = 0;
          puVar4[1] = 1;
          uVar13 = FUN_0cb62bdc(puVar4,0,0x8af200c);
          FUN_0cb62c20(unaff_r5,uVar13);
        }
        else {
          puVar4 = (undefined1 *)FUN_0cbb5f3c(6);
          *puVar4 = 0;
          puVar4[1] = *(undefined1 *)(unaff_r5 + 0x134);
          *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(unaff_r5 + 0x136);
          *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(unaff_r5 + 0x138);
          uVar13 = FUN_0cb62bdc(puVar4,0,0x89aa042);
          FUN_0cb62c20(unaff_r5,uVar13);
        }
        FUN_0cb6a2cc(0);
        if (*(char *)(unaff_r5 + 0x121) == '\x02') {
          *(undefined1 *)(unaff_r5 + 0x121) = 0x50;
          return;
        }
        if (*(char *)(unaff_r5 + 0x121) == '\x04') {
          *(undefined1 *)(unaff_r5 + 0x121) = 99;
        }
        return;
      case 3:
        *(undefined1 *)(unaff_r5 + 0x121) = 0x58;
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 0;
        unaff_r7[-2] = 0x7c;
        FUN_0cb6ab18(0,0,puVar6,2);
        puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar4 = 0;
        iVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
        uVar13 = *puVar15;
        uVar18 = unaff_r7[2];
        uVar20 = unaff_r7[3];
        uVar24 = unaff_r7[4];
        uVar28 = unaff_r7[5];
        break;
      case 4:
        FUN_0cb6af98();
        if (*(char *)(unaff_r5 + 0x121) == '\x03') {
          *(undefined1 *)(unaff_r5 + 0x121) = 0x58;
        }
        else if (*(char *)(unaff_r5 + 0x121) == '\x04') {
          *(undefined1 *)(unaff_r5 + 0x121) = 0x62;
        }
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 0;
        unaff_r7[-2] = 0x7c;
        FUN_0cb6ab18(0,0,puVar6,2);
        puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar4 = 0;
        FUN_0cb62bdc(puVar4,0,0x887a00a);
        FUN_0cb62c20();
        *(undefined1 *)(unaff_r5 + 0x121) = 0x60;
      default:
        return;
      }
      goto code_r0x0cb62c20;
    }
    break;
  case 3:
  case 4:
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 0x101;
    unaff_r7[-4] = 0x7c;
    FUN_0cb6ab18(0,0,puVar6,2);
    if ((bVar3 & 0x80) == 0) {
      if (uVar25 == 4) {
LAB_0cb6c296:
        uVar13 = *puVar17;
        uVar18 = *unaff_r7;
        uVar20 = unaff_r7[1];
        uVar24 = unaff_r7[2];
        uVar27 = unaff_r7[5];
        goto code_r0x0cb6af98;
      }
      goto FUN_0cb6c228;
    }
LAB_0cb6c4ac:
    switch(uVar25) {
    case 0:
      iVar5 = FUN_0cb6ba04(piVar19,0xff,*(undefined1 *)(unaff_r5 + 0x128));
      if (iVar5 == 0) {
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        uVar16 = 0x105;
code_r0x0cb6c3f4:
        *puVar6 = uVar16;
        unaff_r7[-4] = 0x7c;
        FUN_0cb6ab18(0,0,puVar6,2);
        return;
      }
      break;
    case 1:
      goto FUN_0cb6c228;
    case 2:
    case 4:
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar16 = 0x104;
      goto code_r0x0cb6c230;
    case 3:
      iVar5 = FUN_0cb6ba04(piVar19,*(undefined1 *)(unaff_r5 + 0x123),
                           *(undefined1 *)(unaff_r5 + 0x128));
      if (iVar5 == 0) goto FUN_0cb6bbb4;
      break;
    default:
      goto LAB_0cb6c242;
    }
    FUN_0cb6af98();
    if (*(int *)(unaff_r5 + 0x8c) << 0x1b < 0) {
      uVar13 = 2;
    }
    else {
      if (-1 < *(int *)(unaff_r5 + 0x8c) << 0x16) {
        return;
      }
      uVar13 = 4;
    }
    goto code_r0x0cb6c3ac;
  default:
    if ((bVar3 & 0x80) != 0) {
      return;
    }
FUN_0cb6c228:
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    uVar16 = 4;
code_r0x0cb6c230:
    *puVar6 = uVar16;
    unaff_r7[-4] = 0x7c;
    FUN_0cb6ab18(0,0,puVar6,2);
    return;
  }
  FUN_0cb6c050();
  if (*(int *)(unaff_r5 + 0x8c) << 0x1b < 0) {
    uVar13 = 1;
  }
  else {
    if (-1 < *(int *)(unaff_r5 + 0x8c) << 0x16) {
      return;
    }
    uVar13 = 3;
  }
code_r0x0cb6c3ac:
  unaff_r7[-4] = uVar13;
  unaff_r7[-3] = 0;
  FUN_0cb69828();
LAB_0cb6c242:
  return;
joined_r0x0cb6c634:
  if (iVar22 == 0) goto LAB_0cb6c64e;
  iVar8 = FUN_0cb73394(iVar22,puVar10);
  if ((iVar8 != 0) && ((int)((uint)*(byte *)(iVar22 + 8) << 0x1e) < 0)) goto LAB_0cb6c652;
  iVar22 = *(int *)(iVar22 + -8);
  goto joined_r0x0cb6c634;
code_r0x0cb62364:
  FUN_0cb6cea8(unaff_r5);
  puVar17 = *(undefined4 **)(unaff_r5 + 0x60);
  if (puVar17 == puVar15) {
LAB_0cb62370:
    *(undefined4 *)(unaff_r5 + 0x60) = puVar15[-2];
    puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar15 + 5);
    piVar14 = piRam2014f51c;
    unaff_r7[-5] = 0x2cd1d4d0;
    unaff_r7[-4] = 1;
    unaff_r7[-6] = puVar4;
    uVar13 = FUN_0cb60258(piVar14,0xdac,1,&UNK_0cb628f1);
    *puVar15 = uVar13;
    FUN_0cb615d0(unaff_r5,puVar15);
    puVar17 = *(undefined4 **)(unaff_r5 + 0x60);
    *(char *)(unaff_r5 + 0x149) = *(char *)(unaff_r5 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
LAB_0cb6c64e:
  puVar10 = (undefined4 *)(iVar5 + 0x40);
LAB_0cb6c652:
  uVar21 = (uint)*(byte *)((int)puVar15 + 9);
  *(undefined4 *)((int)puVar15 + 3) = *puVar10;
  *(undefined2 *)((int)puVar15 + 7) = *(undefined2 *)(puVar10 + 1);
  bVar2 = *(byte *)((int)puVar10 + 6);
  *(undefined1 *)puVar15 = 0;
  *(byte *)((int)puVar15 + 2) = bVar2 & 1;
  uVar26 = (uint)*(ushort *)(iVar5 + 0x48);
  uVar12 = *(ushort *)(iVar5 + 0x4a);
  uVar25 = (uint)(*(ushort *)(iVar5 + 0x48) >> 8);
  uVar7 = (uint)(uVar12 >> 8);
  if ((int)(uVar21 << 0x1f) < 0) {
LAB_0cb6c578:
    uVar9 = (uVar12 + 0x16) * 2;
    if (uVar9 < 500) {
      uVar9 = 500;
    }
    *(char *)((int)puVar15 + 0x15) = (char)uVar9;
    *(char *)((int)puVar15 + 10) = *(char *)((int)puVar15 + 10) + '\x10';
    *(char *)(puVar15 + 4) = (char)uVar25;
    *(char *)((int)puVar15 + 0xf) = (char)uVar26;
    *(char *)((int)puVar15 + 0x12) = (char)uVar7;
    *(char *)((int)puVar15 + 0x11) = (char)uVar12;
    puVar10 = (undefined4 *)((int)puVar15 + 0x1b);
    *(char *)((int)puVar15 + 0x16) = (char)(uVar9 >> 8);
    *(undefined1 *)(puVar15 + 3) = 0;
    *(undefined1 *)((int)puVar15 + 0xb) = 0x30;
    *(undefined1 *)((int)puVar15 + 0xd) = 0x30;
    *(undefined1 *)((int)puVar15 + 0xe) = 0;
    *(undefined4 *)((int)puVar15 + 0x17) = 0;
  }
  else {
    puVar10 = (undefined4 *)((int)puVar15 + 0xb);
  }
  if ((int)(uVar21 << 0x1e) < 0) {
    uVar9 = (uVar12 + 0x16) * 2;
    if (uVar9 < 500) {
      uVar9 = 500;
    }
    puVar10[1] = uVar26 & 0xff | uVar25 << 8 | (uint)(uVar12 & 0xff) << 0x10 | uVar7 << 0x18;
    *(char *)((int)puVar10 + 0xb) = (char)(uVar9 >> 8);
    *(char *)((int)puVar10 + 10) = (char)uVar9;
    puVar10[3] = 0;
    uVar21 = (uint)*(byte *)((int)puVar15 + 9);
    puVar10 = puVar10 + 4;
    *(char *)((int)puVar15 + 10) = *(char *)((int)puVar15 + 10) + '\x10';
  }
  if ((int)(uVar21 << 0x1d) < 0) {
    *(undefined4 *)((int)puVar10 + 10) = 500;
    *puVar10 = 0x4800c0;
    *(undefined2 *)((int)puVar10 + 0xe) = 0;
    puVar10[1] = 0x780048;
    *(char *)((int)puVar15 + 10) = *(char *)((int)puVar15 + 10) + '\x10';
  }
LAB_0cb6c188:
  if (*(int *)(unaff_r5 + 0x8c) << 8 < 0) {
    cVar11 = '\x01';
  }
  else {
    FUN_0cb60338(unaff_r5 + 0xc);
    cVar11 = *(char *)(unaff_r5 + 0x6a);
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    *(uint *)(unaff_r5 + 0x8c) = *(uint *)(unaff_r5 + 0x8c) & 0xffe7ffff;
  }
  uVar13 = 0xa5aa2043;
  *(char *)((int)puVar15 + 1) = cVar11;
LAB_0cb6c1ba:
  *(undefined1 *)(unaff_r5 + 0x121) = 1;
  iVar5 = FUN_0cb62bdc(puVar15,0,uVar13);
LAB_0cb6c1c6:
  uVar13 = *puVar17;
  uVar18 = *unaff_r7;
  uVar20 = unaff_r7[1];
  uVar24 = unaff_r7[2];
  uVar27 = unaff_r7[3];
  uVar23 = unaff_r7[4];
  uVar28 = unaff_r7[5];
code_r0x0cb62c20:
  unaff_r7[5] = uVar28;
  unaff_r7[4] = uVar27;
  unaff_r7[3] = uVar24;
  unaff_r7[2] = uVar20;
  unaff_r7[1] = uVar18;
  *unaff_r7 = uVar13;
  unaff_r7[-2] = 0;
  FUN_0cb66260();
  FUN_0cb5fc0c(unaff_r5 + 0x48,iVar5);
  if (*(int *)(unaff_r5 + 4) == 0) {
    uVar13 = 0x104;
LAB_0cb62cc8:
    unaff_r7[-2] = uVar13;
    unaff_r7[-1] = 0x70;
    FUN_0cb62414(unaff_r5,iVar5,0);
    return;
  }
  uVar12 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar12 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar12 != 0x1002) && (uVar12 >> 10 != 0x3f)) {
    uVar25 = FUN_0cb6aa60(uVar12);
    uVar13 = 1;
    bVar2 = *(byte *)(unaff_r5 + (uVar25 >> 3) + 0xb1);
    FUN_0cb664a4(unaff_r5,uVar12);
    if (((uint)bVar2 & 1 << (uVar25 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar12 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(unaff_r5 + 0x60) == 0) {
      *(int *)(unaff_r5 + 0x60) = iVar5;
      uVar13 = *unaff_r7;
      uVar18 = unaff_r7[1];
      uVar20 = unaff_r7[2];
      uVar24 = unaff_r7[3];
      uVar27 = unaff_r7[4];
      uVar28 = unaff_r7[5];
    }
    else {
      uVar13 = *unaff_r7;
      uVar18 = unaff_r7[1];
      uVar20 = unaff_r7[2];
      uVar24 = unaff_r7[3];
      uVar27 = unaff_r7[4];
      uVar28 = unaff_r7[5];
    }
    unaff_r7[5] = uVar28;
    unaff_r7[4] = uVar23;
    unaff_r7[3] = uVar27;
    unaff_r7[2] = uVar24;
    unaff_r7[1] = uVar20;
    *unaff_r7 = uVar18;
    unaff_r7[-1] = uVar13;
    puVar17 = *(undefined4 **)(unaff_r5 + 0x60);
joined_r0x0cb6230e:
    if (puVar17 == (undefined4 *)0x0) {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,0,1);
      return;
    }
    if (*(char *)(unaff_r5 + 0x149) == '\0') {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,puVar17,1);
      return;
    }
    iVar5 = FUN_0cb62104(unaff_r5,puVar17[2],*(undefined1 *)((int)puVar17 + 0x16),
                         *(undefined2 *)(puVar17 + 5));
    if (iVar5 != 0) {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,puVar17,2);
      return;
    }
    iVar5 = *(int *)(unaff_r5 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(unaff_r5 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          unaff_r7[-6] = 0;
          FUN_0cb66260(unaff_r5,puVar17,3);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    unaff_r7[-6] = 0;
    FUN_0cb66260(unaff_r5,puVar17,0);
    puVar15 = *(undefined4 **)(unaff_r5 + 0x60);
    if ((*(byte *)((int)puVar15 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(unaff_r5,iVar5);
  unaff_r7[-2] = 0;
  unaff_r7[-1] = 0x7b;
  FUN_0cb62414(unaff_r5,iVar5,0);
  return;
}


