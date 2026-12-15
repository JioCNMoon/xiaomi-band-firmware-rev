// FUN_0cb6c4f8 @ 0xcb6c4f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */

void FUN_0cb6c4f8(void)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int unaff_r6;
  undefined4 uVar12;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar5 = FUN_0cb6ba04();
  if (iVar5 != 0) {
    FUN_0cb6af98();
    if ((*(int *)(unaff_r6 + 0x8c) << 0x1b < 0) || (*(int *)(unaff_r6 + 0x8c) << 0x16 < 0)) {
      FUN_0cb69828();
    }
    return;
  }
  uVar13 = unaff_r7[5];
  uVar14 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[4];
  unaff_r7[5] = unaff_r7[3];
  unaff_r7[4] = unaff_r7[2];
  puVar8 = unaff_r7 + 3;
  *puVar8 = unaff_r7[1];
  switch(*(undefined1 *)(unaff_r6 + 0x121)) {
  case 0:
  case 1:
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 1;
    *unaff_r7 = 0x7c;
    FUN_0cb6ab18(0,0,puVar3,2);
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 4;
    *unaff_r7 = 0x7c;
    FUN_0cb6ab18(0,0,puVar3,2);
    return;
  case 2:
    unaff_r7[7] = unaff_r7[7];
    unaff_r7[6] = unaff_r7[6];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r7[4];
    *puVar8 = *puVar8;
    puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
    *puVar4 = 3;
    puVar4[1] = 0;
    *unaff_r7 = 0x7c;
    FUN_0cb6ab18(0,0,puVar4,2);
    iVar5 = FUN_0cb698cc(0);
    if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x10a) << 0x1b))) {
      puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
      *puVar4 = 0;
      puVar4[1] = 1;
      FUN_0cb62bdc(puVar4,0,0x8af200c);
      FUN_0cb62c20();
    }
    else {
      puVar4 = (undefined1 *)FUN_0cbb5f3c(6);
      *puVar4 = 0;
      puVar4[1] = *(undefined1 *)(unaff_r6 + 0x134);
      *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(unaff_r6 + 0x136);
      *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(unaff_r6 + 0x138);
      FUN_0cb62bdc(puVar4,0,0x89aa042);
      FUN_0cb62c20();
    }
    FUN_0cb6a2cc(0);
    if (*(char *)(unaff_r6 + 0x121) != '\x02') {
      if (*(char *)(unaff_r6 + 0x121) == '\x04') {
        *(undefined1 *)(unaff_r6 + 0x121) = 99;
      }
      return;
    }
    *(undefined1 *)(unaff_r6 + 0x121) = 0x50;
    return;
  case 3:
    goto code_r0x0cb6bc5c;
  case 4:
    FUN_0cb6af98();
    if (*(char *)(unaff_r6 + 0x121) == '\x03') {
      *(undefined1 *)(unaff_r6 + 0x121) = 0x58;
    }
    else if (*(char *)(unaff_r6 + 0x121) == '\x04') {
      *(undefined1 *)(unaff_r6 + 0x121) = 0x62;
    }
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 0;
    *unaff_r7 = 0x7c;
    FUN_0cb6ab18(0,0,puVar3,2);
    puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
    *puVar4 = 0;
    FUN_0cb62bdc(puVar4,0,0x887a00a);
    FUN_0cb62c20();
    *(undefined1 *)(unaff_r6 + 0x121) = 0x60;
  default:
    return;
  }
code_r0x0cb62364:
  FUN_0cb6cea8(unaff_r6);
  puVar8 = *(undefined4 **)(unaff_r6 + 0x60);
  if (puVar8 == puVar10) {
LAB_0cb62370:
    *(undefined4 *)(unaff_r6 + 0x60) = puVar10[-2];
    puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar10 + 5);
    uVar13 = uRam2014f51c;
    unaff_r7[-3] = 0x2cd1d4d0;
    unaff_r7[-2] = 1;
    unaff_r7[-4] = puVar4;
    uVar13 = FUN_0cb60258(uVar13,0xdac,1,&UNK_0cb628f1);
    *puVar10 = uVar13;
    FUN_0cb615d0(unaff_r6,puVar10);
    puVar8 = *(undefined4 **)(unaff_r6 + 0x60);
    *(char *)(unaff_r6 + 0x149) = *(char *)(unaff_r6 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
code_r0x0cb6bc5c:
  *(undefined1 *)(unaff_r6 + 0x121) = 0x58;
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = 0;
  *unaff_r7 = 0x7c;
  FUN_0cb6ab18(0,0,puVar3,2);
  puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar4 = 0;
  iVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
  uVar6 = *puVar8;
  uVar9 = unaff_r7[4];
  uVar11 = unaff_r7[5];
  uVar12 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = uVar13;
  unaff_r7[5] = uVar12;
  unaff_r7[4] = uVar11;
  *puVar8 = uVar9;
  puVar8 = unaff_r7 + 2;
  *puVar8 = uVar6;
  *unaff_r7 = 0;
  FUN_0cb66260();
  FUN_0cb5fc0c(unaff_r6 + 0x48,iVar5);
  if (*(int *)(unaff_r6 + 4) == 0) {
    uVar13 = 0x104;
LAB_0cb62cc8:
    *unaff_r7 = uVar13;
    unaff_r7[1] = 0x70;
    FUN_0cb62414();
    return;
  }
  uVar7 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar7 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar7 != 0x1002) && (uVar7 >> 10 != 0x3f)) {
    uVar2 = FUN_0cb6aa60(uVar7);
    uVar13 = 1;
    bVar1 = *(byte *)(unaff_r6 + (uVar2 >> 3) + 0xb1);
    FUN_0cb664a4();
    if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar7 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(unaff_r6 + 0x60) == 0) {
      *(int *)(unaff_r6 + 0x60) = iVar5;
      uVar13 = *puVar8;
      uVar6 = unaff_r7[3];
      uVar9 = unaff_r7[4];
      uVar11 = unaff_r7[5];
      uVar12 = unaff_r7[6];
      uVar15 = unaff_r7[7];
    }
    else {
      uVar13 = *puVar8;
      uVar6 = unaff_r7[3];
      uVar9 = unaff_r7[4];
      uVar11 = unaff_r7[5];
      uVar12 = unaff_r7[6];
      uVar15 = unaff_r7[7];
    }
    unaff_r7[7] = uVar15;
    unaff_r7[6] = uVar14;
    unaff_r7[5] = uVar12;
    unaff_r7[4] = uVar11;
    unaff_r7[3] = uVar9;
    *puVar8 = uVar6;
    unaff_r7[1] = uVar13;
    puVar8 = *(undefined4 **)(unaff_r6 + 0x60);
joined_r0x0cb6230e:
    if (puVar8 == (undefined4 *)0x0) {
      unaff_r7[-4] = 0;
      FUN_0cb66260(unaff_r6,0,1);
      return;
    }
    if (*(char *)(unaff_r6 + 0x149) == '\0') {
      unaff_r7[-4] = 0;
      FUN_0cb66260(unaff_r6,puVar8,1);
      return;
    }
    iVar5 = FUN_0cb62104(unaff_r6,puVar8[2],*(undefined1 *)((int)puVar8 + 0x16),
                         *(undefined2 *)(puVar8 + 5));
    if (iVar5 != 0) {
      unaff_r7[-4] = 0;
      FUN_0cb66260(unaff_r6,puVar8,2);
      return;
    }
    iVar5 = *(int *)(unaff_r6 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(unaff_r6 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          unaff_r7[-4] = 0;
          FUN_0cb66260(unaff_r6,puVar8,3);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    unaff_r7[-4] = 0;
    FUN_0cb66260(unaff_r6,puVar8,0);
    puVar10 = *(undefined4 **)(unaff_r6 + 0x60);
    if ((*(byte *)((int)puVar10 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0();
  *unaff_r7 = 0;
  unaff_r7[1] = 0x7b;
  FUN_0cb62414();
  return;
}


