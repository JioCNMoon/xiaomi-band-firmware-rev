// FUN_0cb6bbb4 @ 0xcb6bbb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */

void FUN_0cb6bbb4(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  switch(*(undefined1 *)(param_1 + 0x121)) {
  case 0:
  case 1:
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 1;
    FUN_0cb6ab18(0,0,puVar3,2,0x7c);
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 4;
    FUN_0cb6ab18(0,0,puVar3,2,0x7c);
    return;
  case 2:
    puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
    *puVar4 = 3;
    puVar4[1] = 0;
    FUN_0cb6ab18(0,0,puVar4,2,0x7c);
    iVar6 = FUN_0cb698cc(0);
    if ((iVar6 == 0) || (-1 < (int)((uint)*(byte *)(iVar6 + 0x10a) << 0x1b))) {
      puVar4 = (undefined1 *)FUN_0cbb5f3c(2);
      *puVar4 = 0;
      puVar4[1] = 1;
      uVar5 = FUN_0cb62bdc(puVar4,0,0x8af200c);
      FUN_0cb62c20(param_1,uVar5);
    }
    else {
      puVar4 = (undefined1 *)FUN_0cbb5f3c(6);
      *puVar4 = 0;
      puVar4[1] = *(undefined1 *)(param_1 + 0x134);
      *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_1 + 0x136);
      *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(param_1 + 0x138);
      uVar5 = FUN_0cb62bdc(puVar4,0,0x89aa042);
      FUN_0cb62c20(param_1,uVar5);
    }
    FUN_0cb6a2cc(0);
    if (*(char *)(param_1 + 0x121) != '\x02') {
      if (*(char *)(param_1 + 0x121) == '\x04') {
        *(undefined1 *)(param_1 + 0x121) = 99;
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x121) = 0x50;
    return;
  case 3:
    goto code_r0x0cb6bc5c;
  case 4:
    FUN_0cb6af98(param_1,0);
    if (*(char *)(param_1 + 0x121) == '\x03') {
      *(undefined1 *)(param_1 + 0x121) = 0x58;
    }
    else if (*(char *)(param_1 + 0x121) == '\x04') {
      *(undefined1 *)(param_1 + 0x121) = 0x62;
    }
    puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar3 = 0;
    FUN_0cb6ab18(0,0,puVar3,2,0x7c);
    puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
    *puVar4 = 0;
    uVar5 = FUN_0cb62bdc(puVar4,0,0x887a00a);
    FUN_0cb62c20(param_1,uVar5);
    *(undefined1 *)(param_1 + 0x121) = 0x60;
  default:
    return;
  }
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar8 = *(undefined4 **)(param_1 + 0x60);
  if (puVar8 == puVar9) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar9[-2];
    puVar4 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar9 + 5);
    uVar5 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar4,0x2cd1d4d0,1);
    *puVar9 = uVar5;
    FUN_0cb615d0(param_1,puVar9);
    puVar8 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
code_r0x0cb6bc5c:
  *(undefined1 *)(param_1 + 0x121) = 0x58;
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = 0;
  FUN_0cb6ab18(0,0,puVar3,2,0x7c);
  puVar4 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar4 = 0;
  iVar6 = FUN_0cb62bdc(puVar4,0,0x887a00a);
  FUN_0cb66260(param_1,iVar6,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar6);
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar6,0,0,uVar5,0x70);
    return;
  }
  uVar7 = *(ushort *)(iVar6 + 0x14);
  if ((int)((uint)*(byte *)(iVar6 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar7 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar7 != 0x1002) && (uVar7 >> 10 != 0x3f)) {
    uVar2 = FUN_0cb6aa60(uVar7);
    uVar5 = 1;
    bVar1 = *(byte *)(param_1 + (uVar2 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar7);
    if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar6 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar7 = *(ushort *)(iVar6 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar6 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar6;
    }
    puVar8 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar8,1,0,0);
      return;
    }
    iVar6 = FUN_0cb62104(param_1,puVar8[2],*(undefined1 *)((int)puVar8 + 0x16),
                         *(undefined2 *)(puVar8 + 5));
    if (iVar6 != 0) {
      FUN_0cb66260(param_1,puVar8,2,0,0);
      return;
    }
    iVar6 = *(int *)(param_1 + 0x48);
    if (iVar6 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar6) break;
        if (*(short *)(iVar6 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar8,3,0,0);
          return;
        }
        iVar6 = *(int *)(iVar6 + -8);
      } while (iVar6 != 0);
    }
    FUN_0cb66260(param_1,puVar8,0,0,0);
    puVar9 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar9 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar6);
  FUN_0cb62414(param_1,iVar6,0,0,0,0x7b);
  return;
}


