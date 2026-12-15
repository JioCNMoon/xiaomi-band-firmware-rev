// FUN_0cb6c6f4 @ 0xcb6c6f4  (thumb)

void FUN_0cb6c6f4(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined2 uVar7;
  char *pcVar8;
  char cVar9;
  undefined2 uVar10;
  char *pcVar11;
  uint uVar12;
  ushort uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  byte bVar17;
  bool bVar18;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x128) = param_2;
  *(undefined1 *)(param_1 + 0x129) = param_3;
  *(undefined1 *)(param_1 + 0x12a) = param_4;
  iVar3 = FUN_0cb698cc(0);
  if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x10a) << 0x1b))) {
    pcVar4 = (char *)FUN_0cbb5f3c(8);
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar11 = *(char **)(param_1 + 0x130);
    if (pcVar11 == (char *)0x0) {
      *pcVar4 = *(char *)(param_1 + 0x128);
      cVar9 = *(char *)(param_1 + 0x109);
      bVar18 = cVar9 < '\0';
      if (bVar18) {
        cVar9 = '\x02';
      }
      if (bVar18) {
        pcVar4[7] = cVar9;
      }
      uVar12 = *(uint *)(param_1 + 0x8c);
      if (*(char *)(param_1 + 0x129) == '\x01') {
        *(uint *)(param_1 + 0x8c) = uVar12 | 0x10;
        pcVar4[2] = '\x11';
        pcVar4[3] = '\0';
        pcVar4[4] = '\x11';
        pcVar4[5] = '\0';
        uVar12 = *(uint *)(param_1 + 0x8c);
      }
      else {
        if (*(char *)(param_1 + 0x12a) == '\x02') {
          *(uint *)(param_1 + 0x8c) = uVar12 & 0xffffffef | 0x200;
        }
        else {
          *(uint *)(param_1 + 0x8c) = uVar12 & 0xfffffdef;
          if (*(char *)(param_1 + 0x12a) == '\x01') {
            pcVar4[2] = '\0';
            pcVar4[3] = '\b';
            pcVar4[4] = '\x11';
            pcVar4[5] = '\0';
            uVar12 = *(uint *)(param_1 + 0x8c);
            goto LAB_0cb6c758;
          }
        }
        pcVar4[2] = '0';
        pcVar4[3] = '\0';
        pcVar4[4] = '0';
        pcVar4[5] = '\0';
        uVar12 = *(uint *)(param_1 + 0x8c);
      }
    }
    else {
      pcVar4[7] = *pcVar11;
      *pcVar4 = pcVar11[2];
      *(undefined2 *)(pcVar4 + 2) = *(undefined2 *)(pcVar11 + 4);
      *(undefined2 *)(pcVar4 + 4) = *(undefined2 *)(pcVar11 + 6);
      FUN_0cbb5f4c(*(undefined4 *)(param_1 + 0x130));
      *(undefined4 *)(param_1 + 0x130) = 0;
      uVar12 = *(uint *)(param_1 + 0x8c) & 0xfffffdef;
      *(uint *)(param_1 + 0x8c) = uVar12;
    }
LAB_0cb6c758:
    if ((int)(uVar12 << 8) < 0) {
      cVar9 = '\x01';
    }
    else {
      FUN_0cb60338(param_1 + 0xc);
      cVar9 = *(char *)(param_1 + 0x6a);
      if (cVar9 != '\0') {
        cVar9 = '\x01';
      }
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
    }
    uVar16 = 0x8a7200b;
    pcVar4[6] = cVar9;
  }
  else {
    pcVar11 = *(char **)(param_1 + 0x130);
    uVar12 = *(uint *)(param_1 + 0x8c);
    if (pcVar11 == (char *)0x0) {
      uStack_22 = *(undefined1 *)(param_1 + 0x128);
      uStack_24 = 0x100;
      if (*(char *)(param_1 + 0x129) == '\x01') {
        uVar7 = 0x11;
        *(uint *)(param_1 + 0x8c) = uVar12 | 0x10;
        uVar10 = 0x11;
      }
      else {
        if (*(char *)(param_1 + 0x12a) == '\x02') {
          *(uint *)(param_1 + 0x8c) = uVar12 & 0xffffffef | 0x200;
        }
        else {
          *(uint *)(param_1 + 0x8c) = uVar12 & 0xfffffdef;
          if (*(char *)(param_1 + 0x12a) == '\x01') {
            uVar7 = 0x800;
            uVar10 = 0x11;
            goto LAB_0cb6c8d2;
          }
        }
        uVar7 = 0x30;
        uVar10 = uVar7;
      }
LAB_0cb6c8d2:
      bVar17 = 5;
      uVar16 = 9;
      uStack_20 = CONCAT22(uVar10,uVar7);
      pcVar11 = (char *)&uStack_24;
    }
    else {
      *(uint *)(param_1 + 0x8c) = uVar12 & 0xfffffdef;
      bVar1 = pcVar11[1];
      bVar6 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar5 = 4;
        uVar16 = 9;
        bVar17 = 5;
      }
      else {
        uVar5 = 9;
        uVar16 = 0xe;
        bVar17 = 10;
        bVar6 = 5;
      }
      if ((bVar1 & 4) == 0) {
        uVar16 = uVar5;
        bVar17 = bVar6;
      }
    }
    pcVar4 = (char *)FUN_0cbb5f3c(uVar16);
    pcVar4[1] = *pcVar11;
    cVar9 = pcVar11[1];
    pcVar4[3] = bVar17;
    pcVar4[2] = cVar9;
    uVar12 = (uint)(byte)pcVar11[1];
    if ((int)(uVar12 << 0x1f) < 0) {
      pcVar8 = pcVar4 + 9;
      pcVar4[4] = pcVar11[2];
      pcVar4[6] = (char)((ushort)*(undefined2 *)(pcVar11 + 4) >> 8);
      pcVar4[5] = (char)*(undefined2 *)(pcVar11 + 4);
      pcVar4[8] = (char)((ushort)*(undefined2 *)(pcVar11 + 6) >> 8);
      pcVar4[7] = (char)*(undefined2 *)(pcVar11 + 6);
      uVar12 = (uint)(byte)pcVar11[1];
    }
    else {
      pcVar8 = pcVar4 + 4;
    }
    if ((int)(uVar12 << 0x1d) < 0) {
      *pcVar8 = pcVar11[3];
      pcVar8[2] = (char)((ushort)*(undefined2 *)(pcVar11 + 8) >> 8);
      pcVar8[1] = (char)*(undefined2 *)(pcVar11 + 8);
      pcVar8[4] = (char)((ushort)*(undefined2 *)(pcVar11 + 10) >> 8);
      pcVar8[3] = (char)*(undefined2 *)(pcVar11 + 10);
    }
    if (*(int *)(param_1 + 0x8c) << 8 < 0) {
      cVar9 = '\x01';
    }
    else {
      FUN_0cb60338(param_1 + 0xc);
      cVar9 = *(char *)(param_1 + 0x6a);
      if (cVar9 != '\0') {
        cVar9 = '\x01';
      }
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
    }
    *pcVar4 = cVar9;
    if (*(char **)(param_1 + 0x130) == pcVar11) {
      FUN_0cbb5f4c(pcVar11);
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar16 = 0x8a42041;
  }
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0x7f;
  FUN_0cb6c110(param_1);
  iVar3 = FUN_0cb62bdc(pcVar4,0,uVar16);
  uStack_20 = 0;
  FUN_0cb66260(param_1,iVar3,4);
  FUN_0cb5fc0c(param_1 + 0x48,iVar3);
  if (*(int *)(param_1 + 4) == 0) {
    uVar16 = 0x104;
LAB_0cb62cc8:
    uStack_1c = 0x70;
    uStack_20 = uVar16;
    FUN_0cb62414(param_1,iVar3,0);
    return;
  }
  uVar13 = *(ushort *)(iVar3 + 0x14);
  if ((int)((uint)*(byte *)(iVar3 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar13 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar13 != 0x1002) && (uVar13 >> 10 != 0x3f)) {
    uVar12 = FUN_0cb6aa60(uVar13);
    uVar16 = 1;
    bVar17 = *(byte *)(param_1 + (uVar12 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar13);
    if (((uint)bVar17 & 1 << (uVar12 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(iVar3 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar13 = *(ushort *)(iVar3 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(iVar3 + 0x16) != -1) {
    if (*(int *)(param_1 + 0x60) == 0) {
      *(int *)(param_1 + 0x60) = iVar3;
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
    iVar3 = FUN_0cb62104(param_1,puVar14[2],*(undefined1 *)((int)puVar14 + 0x16),
                         *(undefined2 *)(puVar14 + 5));
    if (iVar3 != 0) {
      FUN_0cb66260(param_1,puVar14,2,0,0);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar3) break;
        if (*(short *)(iVar3 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar14,3,0,0);
          return;
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    FUN_0cb66260(param_1,puVar14,0,0,0);
    puVar15 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar15 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,iVar3);
  uStack_20 = 0;
  uStack_1c = 0x7b;
  FUN_0cb62414(param_1,iVar3,0);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar14 = *(undefined4 **)(param_1 + 0x60);
  if (puVar14 == puVar15) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar15[-2];
    puVar2 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar15 + 5);
    uVar16 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar2,0x2cd1d4d0,1);
    *puVar15 = uVar16;
    FUN_0cb615d0(param_1,puVar15);
    puVar14 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


