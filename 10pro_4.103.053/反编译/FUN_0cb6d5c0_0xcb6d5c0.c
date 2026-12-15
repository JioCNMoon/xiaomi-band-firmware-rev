// FUN_0cb6d5c0 @ 0xcb6d5c0  (thumb)

void FUN_0cb6d5c0(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  iVar3 = FUN_0cb698cc(0);
  if (iVar3 != 0) {
    for (puVar7 = *(undefined4 **)(iVar3 + 0x50); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[-2]) {
      iVar4 = FUN_0cb73394(puVar7,param_1);
      if ((iVar4 != 0) && ((int)((uint)*(byte *)(puVar7 + 2) << 0x1e) < 0)) {
        puVar6 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar6 = 0;
        uVar9 = FUN_0cb62bdc(puVar6,0,0x887a02d);
        FUN_0cb62c20(iVar3,uVar9);
        *(byte *)(puVar7 + 2) = *(byte *)(puVar7 + 2) | 0x10;
        puVar6 = (undefined1 *)FUN_0cbb5f3c(7);
        *puVar6 = *(undefined1 *)((int)puVar7 + 6);
        *(undefined4 *)(puVar6 + 1) = *puVar7;
        *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(puVar7 + 1);
        iVar4 = FUN_0cb62bdc(puVar6,0,0x8972028);
        FUN_0cb66260(iVar3,iVar4,4,0,0);
        FUN_0cb5fc0c(iVar3 + 0x48,iVar4);
        if (*(int *)(iVar3 + 4) == 0) {
          uVar9 = 0x104;
LAB_0cb62cc8:
          FUN_0cb62414(iVar3,iVar4,0,0,uVar9,0x70);
          return;
        }
        uVar8 = *(ushort *)(iVar4 + 0x14);
        if ((int)((uint)*(byte *)(iVar4 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
          if (uVar8 == 0xc35) goto LAB_0cb62ca4;
        }
        else if ((uVar8 != 0x1002) && (uVar8 >> 10 != 0x3f)) {
          uVar2 = FUN_0cb6aa60(uVar8);
          uVar9 = 1;
          bVar1 = *(byte *)(iVar3 + (uVar2 >> 3) + 0xb1);
          FUN_0cb664a4(iVar3,uVar8);
          if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
            FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar4 + 0x14));
            goto LAB_0cb62cc8;
          }
          uVar8 = *(ushort *)(iVar4 + 0x14);
          goto LAB_0cb62c9c;
        }
        if (*(char *)(iVar4 + 0x16) == -1) {
LAB_0cb62ca4:
          FUN_0cb615d0(iVar3,iVar4);
          FUN_0cb62414(iVar3,iVar4,0,0,0,0x7b);
          return;
        }
        if (*(int *)(iVar3 + 0x60) == 0) {
          *(int *)(iVar3 + 0x60) = iVar4;
        }
        puVar7 = *(undefined4 **)(iVar3 + 0x60);
        goto joined_r0x0cb6230e;
      }
    }
    puVar5 = (undefined2 *)FUN_0cbb5f3c(0xc);
    *puVar5 = 0x2028;
    uVar9 = param_1[1];
    *(undefined4 *)(puVar5 + 1) = *param_1;
    *(undefined4 *)(puVar5 + 3) = uVar9;
    puVar5[5] = 2;
    FUN_0cb6ab18(0,0,puVar5,0xc,0x7e);
  }
  return;
joined_r0x0cb6230e:
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0cb66260(iVar3,0,1,0,0);
    return;
  }
  if (*(char *)(iVar3 + 0x149) == '\0') {
    FUN_0cb66260(iVar3,puVar7,1,0,0);
    return;
  }
  iVar4 = FUN_0cb62104(iVar3,puVar7[2],*(undefined1 *)((int)puVar7 + 0x16),
                       *(undefined2 *)(puVar7 + 5));
  if (iVar4 != 0) {
    FUN_0cb66260(iVar3,puVar7,2,0,0);
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x48);
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar3 + 0x60) == iVar4) break;
      if (*(short *)(iVar4 + 0x14) == 0xc03) {
        FUN_0cb66260(iVar3,puVar7,3,0,0);
        return;
      }
      iVar4 = *(int *)(iVar4 + -8);
    } while (iVar4 != 0);
  }
  FUN_0cb66260(iVar3,puVar7,0,0,0);
  puVar10 = *(undefined4 **)(iVar3 + 0x60);
  if ((*(byte *)((int)puVar10 + 0x17) & 6) == 0) goto code_r0x0cb62364;
  goto LAB_0cb62370;
code_r0x0cb62364:
  FUN_0cb6cea8(iVar3);
  puVar7 = *(undefined4 **)(iVar3 + 0x60);
  if (puVar7 == puVar10) {
LAB_0cb62370:
    *(undefined4 *)(iVar3 + 0x60) = puVar10[-2];
    puVar6 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar6 = 0;
    *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(puVar10 + 5);
    uVar9 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar6,0x2cd1d4d0,1);
    *puVar10 = uVar9;
    FUN_0cb615d0(iVar3,puVar10);
    puVar7 = *(undefined4 **)(iVar3 + 0x60);
    *(char *)(iVar3 + 0x149) = *(char *)(iVar3 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


