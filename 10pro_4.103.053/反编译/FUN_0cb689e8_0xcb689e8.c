// FUN_0cb689e8 @ 0xcb689e8  (thumb)

void FUN_0cb689e8(void)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int unaff_r5;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar13;
  
  if (unaff_r8 != 0x102) {
    return;
  }
  iVar4 = FUN_0cb62bdc(0,0,0x8822045);
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r7[1];
  *unaff_r7 = *unaff_r7;
  unaff_r7[-2] = 0;
  FUN_0cb66260();
  FUN_0cb5fc0c(unaff_r5 + 0x48,iVar4);
  if (*(int *)(unaff_r5 + 4) == 0) {
    uVar5 = 0x104;
LAB_0cb62cc8:
    unaff_r7[-2] = uVar5;
    unaff_r7[-1] = 0x70;
    FUN_0cb62414();
    return;
  }
  uVar6 = *(ushort *)(iVar4 + 0x14);
  if ((int)((uint)*(byte *)(iVar4 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar6 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar6 != 0x1002) && (uVar6 >> 10 != 0x3f)) {
    uVar3 = FUN_0cb6aa60(uVar6);
    uVar5 = 1;
    bVar1 = *(byte *)(unaff_r5 + (uVar3 >> 3) + 0xb1);
    FUN_0cb664a4();
    if (((uint)bVar1 & 1 << (uVar3 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar4 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar6 = *(ushort *)(iVar4 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar4 + 0x16) != -1) {
    if (*(int *)(unaff_r5 + 0x60) == 0) {
      *(int *)(unaff_r5 + 0x60) = iVar4;
      uVar5 = *unaff_r7;
      uVar8 = unaff_r7[1];
      uVar10 = unaff_r7[2];
      uVar11 = unaff_r7[3];
      uVar12 = unaff_r7[4];
      uVar13 = unaff_r7[5];
    }
    else {
      uVar5 = *unaff_r7;
      uVar8 = unaff_r7[1];
      uVar10 = unaff_r7[2];
      uVar11 = unaff_r7[3];
      uVar12 = unaff_r7[4];
      uVar13 = unaff_r7[5];
    }
    unaff_r7[5] = uVar13;
    unaff_r7[4] = unaff_r9;
    unaff_r7[3] = uVar12;
    unaff_r7[2] = uVar11;
    unaff_r7[1] = uVar10;
    *unaff_r7 = uVar8;
    unaff_r7[-1] = uVar5;
    puVar7 = *(undefined4 **)(unaff_r5 + 0x60);
joined_r0x0cb6230e:
    if (puVar7 == (undefined4 *)0x0) {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,0,1);
      return;
    }
    if (*(char *)(unaff_r5 + 0x149) == '\0') {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,puVar7,1);
      return;
    }
    iVar4 = FUN_0cb62104(unaff_r5,puVar7[2],*(undefined1 *)((int)puVar7 + 0x16),
                         *(undefined2 *)(puVar7 + 5));
    if (iVar4 != 0) {
      unaff_r7[-6] = 0;
      FUN_0cb66260(unaff_r5,puVar7,2);
      return;
    }
    iVar4 = *(int *)(unaff_r5 + 0x48);
    if (iVar4 != 0) {
      do {
        if (*(int *)(unaff_r5 + 0x60) == iVar4) break;
        if (*(short *)(iVar4 + 0x14) == 0xc03) {
          unaff_r7[-6] = 0;
          FUN_0cb66260(unaff_r5,puVar7,3);
          return;
        }
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
    }
    unaff_r7[-6] = 0;
    FUN_0cb66260(unaff_r5,puVar7,0);
    puVar9 = *(undefined4 **)(unaff_r5 + 0x60);
    if ((*(byte *)((int)puVar9 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0();
  unaff_r7[-2] = 0;
  unaff_r7[-1] = 0x7b;
  FUN_0cb62414();
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(unaff_r5);
  puVar7 = *(undefined4 **)(unaff_r5 + 0x60);
  if (puVar7 == puVar9) {
LAB_0cb62370:
    *(undefined4 *)(unaff_r5 + 0x60) = puVar9[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar9 + 5);
    uVar5 = uRam2014f51c;
    unaff_r7[-5] = 0x2cd1d4d0;
    unaff_r7[-4] = 1;
    unaff_r7[-6] = puVar2;
    uVar5 = FUN_0cb60258(uVar5,0xdac,1,&UNK_0cb628f1);
    *puVar9 = uVar5;
    FUN_0cb615d0(unaff_r5,puVar9);
    puVar7 = *(undefined4 **)(unaff_r5 + 0x60);
    *(char *)(unaff_r5 + 0x149) = *(char *)(unaff_r5 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


