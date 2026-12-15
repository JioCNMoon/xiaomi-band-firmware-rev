// FUN_0cb69064 @ 0xcb69064  (thumb)

void FUN_0cb69064(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  ushort uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  
  iVar3 = FUN_0cb6f050(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar3 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 5);
  iVar13 = *(int *)(iVar3 + 4);
  bVar7 = bVar1;
  if (3 < bVar1) {
    bVar7 = 3;
  }
  if (3 < bVar1) {
    *(byte *)(param_2 + 5) = bVar7;
  }
  uVar6 = (uint)*(byte *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 10);
  iVar8 = uVar6 * 8 + 0x52;
  *(undefined4 *)(iVar13 + iVar8) = *(undefined4 *)(param_2 + 6);
  uVar12 = uVar6 + 1 & 0xff;
  *(undefined4 *)(iVar8 + iVar13 + 4) = uVar5;
  if (uVar6 < 2) {
    if (uVar6 == 1) {
      uVar9 = *(ushort *)(iVar13 + 0x50) | 2;
    }
    else {
      uVar9 = *(ushort *)(iVar13 + 0x50) | 1;
    }
    *(ushort *)(iVar13 + 0x50) = uVar9;
    if ((((uVar9 & 3) == 3) && ((int)((uint)*(byte *)(iVar13 + 0x56) << 0x19) < 0)) &&
       ((int)((uint)*(byte *)(iVar13 + 0x5a) << 0x1e) < 0)) {
      bVar1 = *(byte *)(iVar13 + 0x4e);
      FUN_0cb69fd8(iVar13,iVar13 + 0x38,0x41);
      bVar7 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        FUN_0cb69eb8(5,iVar13,bVar7,bVar7,bVar7,bVar7);
      }
      uVar9 = *(ushort *)(iVar13 + 0x50);
    }
    if ((uVar9 & 2) != 0) {
      uVar12 = 2;
    }
  }
  if (*(byte *)(param_2 + 5) < uVar12) {
    return;
  }
  puVar4 = (undefined2 *)FUN_0cbb5f3c(4);
  *puVar4 = *(undefined2 *)(param_2 + 2);
  *(char *)(puVar4 + 1) = (char)uVar12;
  iVar3 = FUN_0cb62bdc(puVar4,iVar3,0x9122c41c);
  FUN_0cb66260(param_1,iVar3,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar3);
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar3,0,0,uVar5,0x70);
    return;
  }
  uVar9 = *(ushort *)(iVar3 + 0x14);
  if ((int)((uint)*(byte *)(iVar3 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar9 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar9 != 0x1002) && (uVar9 >> 10 != 0x3f)) {
    uVar6 = FUN_0cb6aa60(uVar9);
    uVar5 = 1;
    bVar1 = *(byte *)(param_1 + (uVar6 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar9);
    if (((uint)bVar1 & 1 << (uVar6 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar3 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar9 = *(ushort *)(iVar3 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar3 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar3;
    }
    puVar10 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar10 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar10,1,0,0);
      return;
    }
    iVar3 = FUN_0cb62104(param_1,puVar10[2],*(undefined1 *)((int)puVar10 + 0x16),
                         *(undefined2 *)(puVar10 + 5));
    if (iVar3 != 0) {
      FUN_0cb66260(param_1,puVar10,2,0,0);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar3) break;
        if (*(short *)(iVar3 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar10,3,0,0);
          return;
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    FUN_0cb66260(param_1,puVar10,0,0,0);
    puVar11 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar11 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar3);
  FUN_0cb62414(param_1,iVar3,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar10 = *(undefined4 **)(param_1 + 0x60);
  if (puVar10 == puVar11) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar11[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar11 + 5);
    uVar5 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar11 = uVar5;
    FUN_0cb615d0(param_1,puVar11);
    puVar10 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


