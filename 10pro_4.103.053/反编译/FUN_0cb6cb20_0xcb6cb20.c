// FUN_0cb6cb20 @ 0xcb6cb20  (thumb)

void FUN_0cb6cb20(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  uVar4 = *(uint *)(param_1 + 0x8c);
  puVar9 = *(undefined4 **)(param_1 + 300);
  if (param_3 == 1) {
    uVar4 = uVar4 | 0x10;
    *(uint *)(param_1 + 0x8c) = uVar4;
    if (puVar9 != (undefined4 *)0x0) goto LAB_0cb6cb4c;
LAB_0cb6cc18:
    puVar9 = (undefined4 *)FUN_0cbb5f3c(0x10);
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    if (param_4 == 1) {
      *puVar9 = 0x7800640;
    }
    else {
LAB_0cb6cbb6:
      if (param_2 == 0) {
        *puVar9 = 0x600030;
      }
      else {
        *puVar9 = 0xa000a0;
      }
    }
    *(char *)(puVar9 + 1) = (char)param_2;
    piVar1 = piRam2014f51c;
    *(undefined1 *)((int)puVar9 + 0xe) = param_5;
    iVar5 = *piVar1;
    bVar7 = *(byte *)(iVar5 + 0x37) & 1;
    if (((*(byte *)(iVar5 + 0x37) & 1) == 0) || ((*(byte *)(iVar5 + 0x2d) & 3) != 3)) {
      bVar7 = *(byte *)((int)puVar9 + 0xd);
    }
    else {
      *(undefined1 *)((int)puVar9 + 0xd) = 1;
    }
    if ((-1 < *(char *)(iVar5 + 0x2f)) || ((*(byte *)(iVar5 + 0x30) & 3) != 3)) {
      if (((*(byte *)(iVar5 + 0x36) & 0x60) != 0x60) ||
         (-1 < (int)((uint)*(byte *)(iVar5 + 0x36) << 0x18))) {
        if (bVar7 == 0) {
          *(undefined1 *)((int)puVar9 + 0xd) = 7;
        }
        goto LAB_0cb6cc00;
      }
LAB_0cb6cc5c:
      *(byte *)((int)puVar9 + 0xd) = bVar7 | 4;
      uVar4 = *(uint *)(param_1 + 0x8c);
      goto LAB_0cb6cb52;
    }
    bVar7 = bVar7 | 2;
    *(byte *)((int)puVar9 + 0xd) = bVar7;
    if (((*(byte *)(iVar5 + 0x36) & 0x60) == 0x60) &&
       ((int)((uint)*(byte *)(iVar5 + 0x36) << 0x18) < 0)) goto LAB_0cb6cc5c;
LAB_0cb6cc00:
    if (*(int *)(param_1 + 0x8c) << 8 < 0) goto LAB_0cb6cc08;
LAB_0cb6cb56:
    FUN_0cb60338(param_1 + 0xc);
    cVar6 = *(char *)(param_1 + 0x6a);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  else {
    if (param_4 == 2) {
      uVar4 = uVar4 & 0xffffffef | 0x200;
      *(uint *)(param_1 + 0x8c) = uVar4;
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)FUN_0cbb5f3c(0x10);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        goto LAB_0cb6cbb6;
      }
    }
    else {
      uVar4 = uVar4 & 0xfffffdef;
      *(uint *)(param_1 + 0x8c) = uVar4;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0cb6cc18;
    }
LAB_0cb6cb4c:
    *(undefined4 *)(param_1 + 300) = 0;
LAB_0cb6cb52:
    if (-1 < (int)(uVar4 << 8)) goto LAB_0cb6cb56;
LAB_0cb6cc08:
    cVar6 = '\x01';
  }
  *(char *)((int)puVar9 + 5) = cVar6;
  FUN_0cb6bbb4(param_1);
  iVar5 = FUN_0cb62bdc(puVar9,0,0x8a62006);
  FUN_0cb66260(param_1,iVar5,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar5);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar5,0,0,uVar3,0x70);
    return;
  }
  uVar8 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar8 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar8 != 0x1002) && (uVar8 >> 10 != 0x3f)) {
    uVar4 = FUN_0cb6aa60(uVar8);
    uVar3 = 1;
    bVar7 = *(byte *)(param_1 + (uVar4 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar8);
    if (((uint)bVar7 & 1 << (uVar4 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar8 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar5;
    }
    puVar9 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar9,1,0,0);
      return;
    }
    iVar5 = FUN_0cb62104(param_1,puVar9[2],*(undefined1 *)((int)puVar9 + 0x16),
                         *(undefined2 *)(puVar9 + 5));
    if (iVar5 != 0) {
      FUN_0cb66260(param_1,puVar9,2,0,0);
      return;
    }
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar9,3,0,0);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    FUN_0cb66260(param_1,puVar9,0,0,0);
    puVar10 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar10 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar5);
  FUN_0cb62414(param_1,iVar5,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar9 = *(undefined4 **)(param_1 + 0x60);
  if (puVar9 == puVar10) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar10[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar10 + 5);
    uVar3 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar10 = uVar3;
    FUN_0cb615d0(param_1,puVar10);
    puVar9 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


