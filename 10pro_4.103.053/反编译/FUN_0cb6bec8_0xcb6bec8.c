// FUN_0cb6bec8 @ 0xcb6bec8  (thumb)

void FUN_0cb6bec8(int param_1,undefined4 *param_2,int param_3,uint param_4,char param_5,
                 undefined1 param_6)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  uVar4 = *(uint *)(param_1 + 0x8c);
  if (param_4 == 1) {
    puVar12 = *(undefined4 **)(param_1 + 300);
    param_4 = uVar4 | 0x10;
    *(uint *)(param_1 + 0x8c) = param_4;
    if (puVar12 != (undefined4 *)0x0) goto LAB_0cb6bf02;
LAB_0cb6bf5a:
    puVar12 = (undefined4 *)FUN_0cbb5f3c(0x10);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    if ((param_3 == 1) || (param_3 == 4)) {
      if (param_2 != (undefined4 *)0x0) {
        bVar8 = *(byte *)((int)param_2 + 6);
        if (1 < bVar8) {
          bVar8 = bVar8 - 2;
        }
        *(byte *)((int)puVar12 + 6) = bVar8;
        *(undefined4 *)((int)puVar12 + 7) = *param_2;
        *(undefined2 *)((int)puVar12 + 0xb) = *(undefined2 *)(param_2 + 1);
      }
      if (param_5 == '\x01') goto LAB_0cb6c036;
LAB_0cb6c004:
      uVar10 = 0xa0;
      uVar6 = uVar10;
    }
    else if (param_5 == '\x01') {
LAB_0cb6c036:
      uVar10 = 0x640;
      uVar6 = 0x780;
    }
    else {
      if (param_3 != 0) goto LAB_0cb6c004;
      uVar10 = 0x30;
      uVar6 = 0x60;
    }
    *(undefined2 *)puVar12 = uVar10;
    *(undefined2 *)((int)puVar12 + 2) = uVar6;
    piVar1 = piRam2014f51c;
    *(char *)(puVar12 + 1) = (char)param_3;
    *(undefined1 *)((int)puVar12 + 0xe) = param_6;
    iVar5 = *piVar1;
    bVar8 = *(byte *)(iVar5 + 0x37) & 1;
    if ((*(byte *)(iVar5 + 0x37) & 1) == 0) {
      bVar9 = 2;
    }
    else if ((*(byte *)(iVar5 + 0x2d) & 3) == 3) {
      *(undefined1 *)((int)puVar12 + 0xd) = 1;
      bVar9 = 3;
    }
    else {
      bVar9 = 2;
      bVar8 = 0;
    }
    if ((*(char *)(iVar5 + 0x2f) < '\0') && ((*(byte *)(iVar5 + 0x30) & 3) == 3)) {
      *(byte *)((int)puVar12 + 0xd) = bVar9;
      if (((*(byte *)(iVar5 + 0x36) & 0x60) == 0x60) &&
         ((int)((uint)*(byte *)(iVar5 + 0x36) << 0x18) < 0)) goto LAB_0cb6c02a;
    }
    else {
      if (((*(byte *)(iVar5 + 0x36) & 0x60) == 0x60) &&
         (bVar9 = bVar8, (int)((uint)*(byte *)(iVar5 + 0x36) << 0x18) < 0)) {
LAB_0cb6c02a:
        *(byte *)((int)puVar12 + 0xd) = bVar9 | 4;
        param_4 = *(uint *)(param_1 + 0x8c);
        goto LAB_0cb6bf08;
      }
      if (bVar8 == 0) {
        *(undefined1 *)((int)puVar12 + 0xd) = 7;
      }
    }
    if (-1 < *(int *)(param_1 + 0x8c) << 8) goto LAB_0cb6bf0c;
LAB_0cb6bfd6:
    cVar7 = '\x01';
  }
  else {
    if (param_5 == '\x02') {
      param_4 = uVar4 & 0xffffffef;
    }
    puVar12 = *(undefined4 **)(param_1 + 300);
    if (param_5 == '\x02') {
      param_4 = param_4 | 0x200;
    }
    else {
      param_4 = uVar4 & 0xfffffdef;
    }
    *(uint *)(param_1 + 0x8c) = param_4;
    if (puVar12 == (undefined4 *)0x0) goto LAB_0cb6bf5a;
LAB_0cb6bf02:
    *(undefined4 *)(param_1 + 300) = 0;
LAB_0cb6bf08:
    if ((int)(param_4 << 8) < 0) goto LAB_0cb6bfd6;
LAB_0cb6bf0c:
    FUN_0cb60338(param_1 + 0xc);
    cVar7 = *(char *)(param_1 + 0x6a);
    if (cVar7 != '\0') {
      cVar7 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  *(char *)((int)puVar12 + 5) = cVar7;
  FUN_0cb6bbb4(param_1);
  iVar5 = FUN_0cb62bdc(puVar12,0,0x8a62006);
  FUN_0cb66260(param_1,iVar5,4,0,0);
  FUN_0cb5fc0c(param_1 + 0x48,iVar5);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x104;
LAB_0cb62cc8:
    FUN_0cb62414(param_1,iVar5,0,0,uVar3,0x70);
    return;
  }
  uVar11 = *(ushort *)(iVar5 + 0x14);
  if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar11 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar11 != 0x1002) && (uVar11 >> 10 != 0x3f)) {
    uVar4 = FUN_0cb6aa60(uVar11);
    uVar3 = 1;
    bVar8 = *(byte *)(param_1 + (uVar4 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar11);
    if (((uint)bVar8 & 1 << (uVar4 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar5 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar11 = *(ushort *)(iVar5 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar5 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar5;
    }
    puVar12 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar12 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar12,1,0,0);
      return;
    }
    iVar5 = FUN_0cb62104(param_1,puVar12[2],*(undefined1 *)((int)puVar12 + 0x16),
                         *(undefined2 *)(puVar12 + 5));
    if (iVar5 != 0) {
      FUN_0cb66260(param_1,puVar12,2,0,0);
      return;
    }
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar5) break;
        if (*(short *)(iVar5 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar12,3,0,0);
          return;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
    }
    FUN_0cb66260(param_1,puVar12,0,0,0);
    puVar13 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar13 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar5);
  FUN_0cb62414(param_1,iVar5,0,0,0,0x7b);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar12 = *(undefined4 **)(param_1 + 0x60);
  if (puVar12 == puVar13) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar13[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar13 + 5);
    uVar3 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar13 = uVar3;
    FUN_0cb615d0(param_1,puVar13);
    puVar12 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


