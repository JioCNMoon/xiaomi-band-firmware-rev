// FUN_0cb6dadc @ 0xcb6dadc  (thumb)

void FUN_0cb6dadc(undefined4 *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  
  iVar5 = FUN_0cb698cc(0);
  if (iVar5 == 0) {
    return;
  }
  puVar6 = (undefined4 *)FUN_0cbb5f3c(6);
  FUN_0cb60338(iVar5 + 0xc);
  *(undefined1 *)(iVar5 + 0x72) = 1;
  *(uint *)(iVar5 + 0x8c) = *(uint *)(iVar5 + 0x8c) & 0xffe7ffff | 0x800000;
  *(undefined4 *)(iVar5 + 0x6c) = *param_1;
  *(undefined2 *)(iVar5 + 0x70) = *(undefined2 *)(param_1 + 1);
  *puVar6 = *param_1;
  *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(param_1 + 1);
  FUN_0cb6bbb4(iVar5);
  iVar7 = FUN_0cb62bdc(puVar6,0,0x8a7e005);
  FUN_0cb66260(iVar5,iVar7,4,0,0);
  FUN_0cb5fc0c(iVar5 + 0x48,iVar7);
  if (*(int *)(iVar5 + 4) == 0) {
    uVar3 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(iVar5,iVar7,0,0,uVar3,0x70);
    return;
  }
  uVar8 = *(ushort *)(iVar7 + 0x14);
  if ((int)((uint)*(byte *)(iVar7 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar8 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar8 != 0x1002) && (uVar8 >> 10 != 0x3f)) {
    uVar4 = FUN_0cb6aa60(uVar8);
    uVar3 = 1;
    bVar1 = *(byte *)(iVar5 + (uVar4 >> 3) + 0xb1);
    FUN_0cb664a4(iVar5,uVar8);
    if (((uint)bVar1 & 1 << (uVar4 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar7 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar8 = *(ushort *)(iVar7 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar7 + 0x16) != -1) {
    if (*(int *)(iVar5 + 0x60) == 0) {
      *(int *)(iVar5 + 0x60) = iVar7;
    }
    puVar6 = *(undefined4 **)(iVar5 + 0x60);
joined_r0x0cb6230e:
    if (puVar6 == (undefined4 *)0x0) {
      FUN_0cb66260(iVar5,0,1,0,0);
      return;
    }
    if (*(char *)(iVar5 + 0x149) == '\0') {
      FUN_0cb66260(iVar5,puVar6,1,0,0);
      return;
    }
    iVar7 = FUN_0cb62104(iVar5,puVar6[2],*(undefined1 *)((int)puVar6 + 0x16),
                         *(undefined2 *)(puVar6 + 5));
    if (iVar7 != 0) {
      FUN_0cb66260(iVar5,puVar6,2,0,0);
      return;
    }
    iVar7 = *(int *)(iVar5 + 0x48);
    if (iVar7 != 0) {
      do {
        if (*(int *)(iVar5 + 0x60) == iVar7) break;
        if (*(short *)(iVar7 + 0x14) == 0xc03) {
          FUN_0cb66260(iVar5,puVar6,3,0,0);
          return;
        }
        iVar7 = *(int *)(iVar7 + -8);
      } while (iVar7 != 0);
    }
    FUN_0cb66260(iVar5,puVar6,0,0,0);
    puVar9 = *(undefined4 **)(iVar5 + 0x60);
    if ((*(byte *)((int)puVar9 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(iVar5,iVar7);
  FUN_0cb62414(iVar5,iVar7,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(iVar5);
  puVar6 = *(undefined4 **)(iVar5 + 0x60);
  if (puVar6 == puVar9) {
LAB_0cb62370:
    *(undefined4 *)(iVar5 + 0x60) = puVar9[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar9 + 5);
    uVar3 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar9 = uVar3;
    FUN_0cb615d0(iVar5,puVar9);
    puVar6 = *(undefined4 **)(iVar5 + 0x60);
    *(char *)(iVar5 + 0x149) = *(char *)(iVar5 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


