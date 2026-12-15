// FUN_0cb6c6a4 @ 0xcb6c6a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */

void FUN_0cb6c6a4(int param_1,int param_2)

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
  undefined4 uVar10;
  char cVar11;
  ushort uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  
  if (param_2 << 0x1b < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xbf;
  }
  if (param_2 << 0x1a < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0x7f;
  }
  if (param_2 << 0x19 < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x40;
  }
  if (param_2 << 0x18 < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x80;
  }
  bVar2 = *(byte *)(param_1 + 0x121);
  uVar21 = (uint)bVar2;
  bVar3 = *(byte *)(param_1 + 0x120);
  FUN_0cb66780();
  if (0x3f < uVar21) {
    return;
  }
  piVar17 = *(int **)(*piRam2014f51c + 0x10);
  piVar13 = piVar17;
  if (piVar17 != (int *)0x0) {
    do {
      if ((((char)piVar13[3] == -0x3e) && (*(char *)((int)piVar13 + 0x29) == '\x06')) &&
         (*piVar13 == param_1)) {
        if (uVar21 != 0) goto FUN_0cb6bbb4;
        *(undefined1 *)((int)piVar13 + 0x29) = 0x41;
        iVar5 = FUN_0cb6224c(param_1,0x2043);
        if (iVar5 != 0) {
          param_1 = *piVar13;
          iVar5 = piVar13[1];
          puVar14 = *(undefined4 **)(param_1 + 0x13c);
          if (puVar14 != (undefined4 *)0x0) {
            *(undefined4 *)(param_1 + 0x13c) = 0;
            goto LAB_0cb6c188;
          }
          puVar14 = (undefined4 *)FUN_0cbb5f3c(0x1b);
          puVar14[2] = 0;
          puVar14[5] = 0;
          *puVar14 = 0;
          puVar14[1] = 0;
          puVar14[3] = 0;
          puVar14[4] = 0;
          *(undefined4 *)((int)puVar14 + 0x17) = 0;
          *(undefined1 *)((int)puVar14 + 9) = 1;
          if ((iVar5 == 0) || ((int)((uint)*(ushort *)(iVar5 + 0x50) << 0x17) < 0)) {
            uVar7 = 0;
            uVar12 = 0x28;
            uVar22 = 0x18;
            uVar19 = (uint)*(byte *)((int)puVar14 + 9);
            *(undefined1 *)puVar14 = 1;
            uVar21 = 0;
            goto LAB_0cb6c578;
          }
          iVar20 = *(int *)(param_1 + 0x50);
          puVar18 = (undefined4 *)(iVar5 + 0x38);
          goto joined_r0x0cb6c634;
        }
        param_1 = *piVar13;
        iVar5 = piVar13[1];
        puVar14 = (undefined4 *)FUN_0cbb5f3c(0x1a);
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        puVar14[4] = 0;
        puVar14[5] = 0;
        *(ushort *)(puVar14 + 6) = (ushort)bVar2;
        puVar4 = *(undefined1 **)(param_1 + 0x13c);
        if ((puVar4 == (undefined1 *)0x0) || (-1 < (int)((uint)(byte)puVar4[9] << 0x1f))) {
          if ((iVar5 == 0) || ((int)((uint)*(ushort *)(iVar5 + 0x50) << 0x17) < 0)) {
            uVar12 = 500;
            *(undefined1 *)(puVar14 + 1) = 1;
            *(undefined4 *)((int)puVar14 + 0xe) = 0x280018;
          }
          else {
            *(undefined4 *)((int)puVar14 + 6) = *(undefined4 *)(iVar5 + 0x40);
            *(undefined2 *)((int)puVar14 + 10) = *(undefined2 *)(iVar5 + 0x44);
            *(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)(iVar5 + 0x46);
            *(undefined2 *)((int)puVar14 + 0xe) = *(undefined2 *)(iVar5 + 0x48);
            uVar12 = (*(short *)(iVar5 + 0x4a) + 0x16) * 2;
            if (uVar12 < 500) {
              uVar12 = 500;
            }
            *(short *)(puVar14 + 4) = *(short *)(iVar5 + 0x4a);
          }
          *(ushort *)(puVar14 + 5) = uVar12;
          *(undefined2 *)((int)puVar14 + 0x16) = 10;
          *(undefined2 *)(puVar14 + 6) = 10;
          *puVar14 = 0x300030;
        }
        else {
          *(undefined1 *)(puVar14 + 1) = *puVar4;
          *(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)(*(int *)(param_1 + 0x13c) + 2);
          iVar5 = *(int *)(param_1 + 0x13c);
          *(undefined4 *)((int)puVar14 + 6) = *(undefined4 *)(iVar5 + 3);
          *(undefined2 *)((int)puVar14 + 10) = *(undefined2 *)(iVar5 + 7);
          *(undefined2 *)puVar14 = *(undefined2 *)(puVar4 + 0xb);
          *(undefined2 *)((int)puVar14 + 2) = *(undefined2 *)(puVar4 + 0xd);
          *(undefined2 *)((int)puVar14 + 0xe) = *(undefined2 *)(puVar4 + 0xf);
          *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar4 + 0x11);
          *(undefined2 *)((int)puVar14 + 0x12) = *(undefined2 *)(puVar4 + 0x13);
          *(undefined2 *)(puVar14 + 5) = *(undefined2 *)(puVar4 + 0x15);
          *(undefined2 *)((int)puVar14 + 0x16) = *(undefined2 *)(puVar4 + 0x17);
          *(undefined2 *)(puVar14 + 6) = *(undefined2 *)(puVar4 + 0x19);
        }
        if (*(int *)(param_1 + 0x8c) << 8 < 0) {
          cVar11 = '\x01';
        }
        else {
          FUN_0cb60338(param_1 + 0xc);
          cVar11 = *(char *)(param_1 + 0x6a);
          if (cVar11 != '\0') {
            cVar11 = '\x01';
          }
          *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
        }
        uVar10 = 0xa10c600d;
        *(char *)(puVar14 + 3) = cVar11;
        goto LAB_0cb6c1ba;
      }
      piVar1 = piVar13 + -2;
      piVar13 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    do {
      while (param_1 == *piVar17) {
        if (((char)piVar17[3] == -0x3e) || (piVar17 = (int *)piVar17[-2], piVar17 == (int *)0x0))
        goto LAB_0cb6c1ec;
      }
      piVar17 = (int *)piVar17[-2];
    } while (piVar17 != (int *)0x0);
  }
LAB_0cb6c1ec:
  if ((bVar3 & 0x40) == 0) {
    if (uVar21 - 3 < 2) {
      if (*(char *)(param_1 + 0x121) == '\x03') {
        *(undefined1 *)(param_1 + 0x121) = 0x58;
      }
      else if (*(char *)(param_1 + 0x121) == '\x04') {
        *(undefined1 *)(param_1 + 0x121) = 0x62;
      }
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar6 = 0;
      FUN_0cb6ab18(0,0,puVar6,2,0x7c);
      puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
      *puVar4 = 0;
      iVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
      goto code_r0x0cb62c20;
    }
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 1;
    FUN_0cb6ab18(bVar3 & 0x40,bVar3 & 0x40,puVar6,2,0x7c);
    if ((bVar3 & 0x80) != 0) goto LAB_0cb6c4ac;
    if (uVar21 == 2) goto code_r0x0cb6af98;
    goto FUN_0cb6c228;
  }
  switch(uVar21) {
  case 0:
    iVar5 = FUN_0cb6ba04(piVar17,*(undefined1 *)(param_1 + 0x123),0xff);
    if (iVar5 == 0) {
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar16 = 0x102;
      goto LAB_0cb6c3f4;
    }
    break;
  case 1:
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar6 = 1;
    FUN_0cb6ab18(0,0,puVar6,2,0x7c);
    goto FUN_0cb6c228;
  case 2:
    iVar5 = FUN_0cb6ba04(piVar17,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x128));
    if (iVar5 == 0) {
FUN_0cb6bbb4:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(undefined1 *)(param_1 + 0x121)) {
      case 1:
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 1;
        FUN_0cb6ab18(0,0,puVar6,2,0x7c);
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 4;
        FUN_0cb6ab18(0,0,puVar6,2,0x7c);
        return;
      case 2:
code_r0x0cb6af98:
        puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
        *puVar4 = 3;
        puVar4[1] = 0;
        FUN_0cb6ab18(0,0,puVar4,2,0x7c);
        iVar5 = FUN_0cb698cc(0);
        if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x10a) << 0x1b))) {
          puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
          *puVar4 = 0;
          puVar4[1] = 1;
          uVar10 = FUN_0cb62bdc(puVar4,0,0x8af200c);
          FUN_0cb62c20(param_1,uVar10);
        }
        else {
          puVar4 = (undefined1 *)FUN_0cbb5f3c(6);
          *puVar4 = 0;
          puVar4[1] = *(undefined1 *)(param_1 + 0x134);
          *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_1 + 0x136);
          *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(param_1 + 0x138);
          uVar10 = FUN_0cb62bdc(puVar4,0,0x89aa042);
          FUN_0cb62c20(param_1,uVar10);
        }
        FUN_0cb6a2cc(0);
        if (*(char *)(param_1 + 0x121) == '\x02') {
          *(undefined1 *)(param_1 + 0x121) = 0x50;
          return;
        }
        if (*(char *)(param_1 + 0x121) == '\x04') {
          *(undefined1 *)(param_1 + 0x121) = 99;
        }
        return;
      case 3:
        *(undefined1 *)(param_1 + 0x121) = 0x58;
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 0;
        FUN_0cb6ab18(0,0,puVar6,2,0x7c);
        puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar4 = 0;
        iVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
        break;
      case 4:
        FUN_0cb6af98(param_1,0);
        if (*(char *)(param_1 + 0x121) == '\x03') {
          *(undefined1 *)(param_1 + 0x121) = 0x58;
        }
        else if (*(char *)(param_1 + 0x121) == '\x04') {
          *(undefined1 *)(param_1 + 0x121) = 0x62;
        }
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar6 = 0;
        FUN_0cb6ab18(0,0,puVar6,2,0x7c);
        puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar4 = 0;
        uVar10 = FUN_0cb62bdc(puVar4,0,0x887a00a);
        FUN_0cb62c20(param_1,uVar10);
        *(undefined1 *)(param_1 + 0x121) = 0x60;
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
    FUN_0cb6ab18(0,0,puVar6,2,0x7c);
    if ((bVar3 & 0x80) == 0) {
      if (uVar21 == 4) goto code_r0x0cb6af98;
      goto FUN_0cb6c228;
    }
LAB_0cb6c4ac:
    switch(uVar21) {
    case 0:
      iVar5 = FUN_0cb6ba04(piVar17,0xff,*(undefined1 *)(param_1 + 0x128));
      if (iVar5 == 0) {
        puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
        uVar16 = 0x105;
LAB_0cb6c3f4:
        *puVar6 = uVar16;
        FUN_0cb6ab18(0,0,puVar6,2,0x7c);
        return;
      }
      break;
    case 1:
      goto FUN_0cb6c228;
    case 2:
    case 4:
      puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar16 = 0x104;
      goto LAB_0cb6c230;
    case 3:
      iVar5 = FUN_0cb6ba04(piVar17,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x128)
                          );
      if (iVar5 == 0) goto FUN_0cb6bbb4;
      break;
    default:
      goto LAB_0cb6c242;
    }
    FUN_0cb6af98(param_1,1);
    if (*(int *)(param_1 + 0x8c) << 0x1b < 0) {
      uVar15 = 2;
      uVar10 = 0x27ff;
    }
    else {
      if (-1 < *(int *)(param_1 + 0x8c) << 0x16) {
        return;
      }
      uVar15 = 4;
      uVar10 = 0x7800;
    }
    goto LAB_0cb6c3ac;
  default:
    if ((bVar3 & 0x80) != 0) {
      return;
    }
FUN_0cb6c228:
    puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
    uVar16 = 4;
LAB_0cb6c230:
    *puVar6 = uVar16;
    FUN_0cb6ab18(0,0,puVar6,2,0x7c);
    return;
  }
  FUN_0cb6c050(param_1,1);
  if (*(int *)(param_1 + 0x8c) << 0x1b < 0) {
    uVar15 = 1;
    uVar10 = 180000;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x8c) << 0x16) {
      return;
    }
    uVar15 = 3;
    uVar10 = 30000;
  }
LAB_0cb6c3ac:
  FUN_0cb69828(param_1,0x2cd1f3e0,uVar10,0,uVar15,0);
LAB_0cb6c242:
  return;
joined_r0x0cb6c634:
  if (iVar20 == 0) goto LAB_0cb6c64e;
  iVar8 = FUN_0cb73394(iVar20,puVar18);
  if ((iVar8 != 0) && ((int)((uint)*(byte *)(iVar20 + 8) << 0x1e) < 0)) goto LAB_0cb6c652;
  iVar20 = *(int *)(iVar20 + -8);
  goto joined_r0x0cb6c634;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar14 = *(undefined4 **)(param_1 + 0x60);
  if (puVar14 == puVar18) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar18[-2];
    puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar18 + 5);
    uVar10 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar4,0x2cd1d4d0,1);
    *puVar18 = uVar10;
    FUN_0cb615d0(param_1,puVar18);
    puVar14 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
LAB_0cb6c64e:
  puVar18 = (undefined4 *)(iVar5 + 0x40);
LAB_0cb6c652:
  uVar19 = (uint)*(byte *)((int)puVar14 + 9);
  *(undefined4 *)((int)puVar14 + 3) = *puVar18;
  *(undefined2 *)((int)puVar14 + 7) = *(undefined2 *)(puVar18 + 1);
  bVar2 = *(byte *)((int)puVar18 + 6);
  *(undefined1 *)puVar14 = 0;
  *(byte *)((int)puVar14 + 2) = bVar2 & 1;
  uVar22 = (uint)*(ushort *)(iVar5 + 0x48);
  uVar12 = *(ushort *)(iVar5 + 0x4a);
  uVar21 = (uint)(*(ushort *)(iVar5 + 0x48) >> 8);
  uVar7 = (uint)(uVar12 >> 8);
  if ((int)(uVar19 << 0x1f) < 0) {
LAB_0cb6c578:
    uVar9 = (uVar12 + 0x16) * 2;
    if (uVar9 < 500) {
      uVar9 = 500;
    }
    *(char *)((int)puVar14 + 0x15) = (char)uVar9;
    *(char *)((int)puVar14 + 10) = *(char *)((int)puVar14 + 10) + '\x10';
    *(char *)(puVar14 + 4) = (char)uVar21;
    *(char *)((int)puVar14 + 0xf) = (char)uVar22;
    *(char *)((int)puVar14 + 0x12) = (char)uVar7;
    *(char *)((int)puVar14 + 0x11) = (char)uVar12;
    puVar18 = (undefined4 *)((int)puVar14 + 0x1b);
    *(char *)((int)puVar14 + 0x16) = (char)(uVar9 >> 8);
    *(undefined1 *)(puVar14 + 3) = 0;
    *(undefined1 *)((int)puVar14 + 0xb) = 0x30;
    *(undefined1 *)((int)puVar14 + 0xd) = 0x30;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined4 *)((int)puVar14 + 0x17) = 0;
  }
  else {
    puVar18 = (undefined4 *)((int)puVar14 + 0xb);
  }
  if ((int)(uVar19 << 0x1e) < 0) {
    uVar9 = (uVar12 + 0x16) * 2;
    if (uVar9 < 500) {
      uVar9 = 500;
    }
    puVar18[1] = uVar22 & 0xff | uVar21 << 8 | (uint)(uVar12 & 0xff) << 0x10 | uVar7 << 0x18;
    *(char *)((int)puVar18 + 0xb) = (char)(uVar9 >> 8);
    *(char *)((int)puVar18 + 10) = (char)uVar9;
    puVar18[3] = 0;
    uVar19 = (uint)*(byte *)((int)puVar14 + 9);
    puVar18 = puVar18 + 4;
    *(char *)((int)puVar14 + 10) = *(char *)((int)puVar14 + 10) + '\x10';
  }
  if ((int)(uVar19 << 0x1d) < 0) {
    *(undefined4 *)((int)puVar18 + 10) = 500;
    *puVar18 = 0x4800c0;
    *(undefined2 *)((int)puVar18 + 0xe) = 0;
    puVar18[1] = 0x780048;
    *(char *)((int)puVar14 + 10) = *(char *)((int)puVar14 + 10) + '\x10';
  }
LAB_0cb6c188:
  if (*(int *)(param_1 + 0x8c) << 8 < 0) {
    cVar11 = '\x01';
  }
  else {
    FUN_0cb60338(param_1 + 0xc);
    cVar11 = *(char *)(param_1 + 0x6a);
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  uVar10 = 0xa5aa2043;
  *(char *)((int)puVar14 + 1) = cVar11;
LAB_0cb6c1ba:
  *(undefined1 *)(param_1 + 0x121) = 1;
  iVar5 = FUN_0cb62bdc(puVar14,0,uVar10);
code_r0x0cb62c20:
  FUN_0cb66260(param_1,iVar5,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar5);
  if (*(int *)(param_1 + 4) == 0) {
    uVar10 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar5,0,0,uVar10,0x70);
    return;
  }
  uVar12 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar12 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar12 != 0x1002) && (uVar12 >> 10 != 0x3f)) {
    uVar21 = FUN_0cb6aa60(uVar12);
    uVar10 = 1;
    bVar2 = *(byte *)(param_1 + (uVar21 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar12);
    if (((uint)bVar2 & 1 << (uVar21 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar12 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar5;
    }
    puVar14 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar14 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar14,1,0,0);
      return;
    }
    iVar5 = FUN_0cb62104(param_1,puVar14[2],*(undefined1 *)((int)puVar14 + 0x16),
                         *(undefined2 *)(puVar14 + 5));
    if (iVar5 != 0) {
      FUN_0cb66260(param_1,puVar14,2,0,0);
      return;
    }
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar14,3,0,0);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    FUN_0cb66260(param_1,puVar14,0,0,0);
    puVar18 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar18 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar5);
  FUN_0cb62414(param_1,iVar5,0,0,0,0x7b);
  return;
}


