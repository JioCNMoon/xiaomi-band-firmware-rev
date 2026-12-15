// FUN_0cb6d72c @ 0xcb6d72c  (thumb)

void FUN_0cb6d72c(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = FUN_0cb698cc(0);
  if ((iVar3 == 0) || (iVar7 = *(int *)(*piRam2014f51c + 8), iVar7 == 0)) {
    return;
  }
  puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar4 = 0;
  uVar5 = FUN_0cb62bdc(puVar4,0,0x887a02d);
  FUN_0cb62c20(iVar3,uVar5);
  do {
    while (((iVar6 = *(int *)(iVar7 + 0x14), iVar6 != 0 && (*(char *)(iVar6 + 1) < '\0')) &&
           ((int)((uint)*(byte *)(iVar7 + 0x4e) << 0x1d) < 0))) {
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0cb6d350(iVar7 + 0x38,iVar6 + 0x1e,&uStack_20);
      iVar7 = *(int *)(iVar7 + -8);
      if (iVar7 == 0) goto code_r0x0cb62c20;
    }
    iVar7 = *(int *)(iVar7 + -8);
  } while (iVar7 != 0);
code_r0x0cb62c20:
  puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar4 = 1;
  iVar7 = FUN_0cb62bdc(puVar4,iVar7,0x887a02d);
  uStack_20 = 0;
  FUN_0cb66260(iVar3,iVar7,4);
  FUN_0cb5fc0c(iVar3 + 0x48,iVar7);
  if (*(int *)(iVar3 + 4) == 0) {
    uVar5 = 0x104;
LAB_0cb62cc8:
    uStack_1c = 0x70;
    uStack_20 = uVar5;
    FUN_0cb62414(iVar3,iVar7,0);
    return;
  }
  uVar8 = *(ushort *)(iVar7 + 0x14);
  if ((int)((uint)*(byte *)(iVar7 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar8 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar8 != 0x1002) && (uVar8 >> 10 != 0x3f)) {
    uVar2 = FUN_0cb6aa60(uVar8);
    uVar5 = 1;
    bVar1 = *(byte *)(iVar3 + (uVar2 >> 3) + 0xb1);
    FUN_0cb664a4(iVar3,uVar8);
    if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar7 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar8 = *(ushort *)(iVar7 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar7 + 0x16) != -1) {
    if (*(int *)(iVar3 + 0x60) == 0) {
      *(int *)(iVar3 + 0x60) = iVar7;
    }
    puVar9 = *(undefined4 **)(iVar3 + 0x60);
joined_r0x0cb6230e:
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0cb66260(iVar3,0,1,0,0);
      return;
    }
    if (*(char *)(iVar3 + 0x149) == '\0') {
      FUN_0cb66260(iVar3,puVar9,1,0,0);
      return;
    }
    iVar7 = FUN_0cb62104(iVar3,puVar9[2],*(undefined1 *)((int)puVar9 + 0x16),
                         *(undefined2 *)(puVar9 + 5));
    if (iVar7 != 0) {
      FUN_0cb66260(iVar3,puVar9,2,0,0);
      return;
    }
    iVar7 = *(int *)(iVar3 + 0x48);
    if (iVar7 != 0) {
      do {
        if (*(int *)(iVar3 + 0x60) == iVar7) break;
        if (*(short *)(iVar7 + 0x14) == 0xc03) {
          FUN_0cb66260(iVar3,puVar9,3,0,0);
          return;
        }
        iVar7 = *(int *)(iVar7 + -8);
      } while (iVar7 != 0);
    }
    FUN_0cb66260(iVar3,puVar9,0,0,0);
    puVar10 = *(undefined4 **)(iVar3 + 0x60);
    if ((*(byte *)((int)puVar10 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(iVar3,iVar7);
  uStack_20 = 0;
  uStack_1c = 0x7b;
  FUN_0cb62414(iVar3,iVar7,0);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(iVar3);
  puVar9 = *(undefined4 **)(iVar3 + 0x60);
  if (puVar9 == puVar10) {
LAB_0cb62370:
    *(undefined4 *)(iVar3 + 0x60) = puVar10[-2];
    puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar10 + 5);
    uVar5 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar4,0x2cd1d4d0,1);
    *puVar10 = uVar5;
    FUN_0cb615d0(iVar3,puVar10);
    puVar9 = *(undefined4 **)(iVar3 + 0x60);
    *(char *)(iVar3 + 0x149) = *(char *)(iVar3 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


