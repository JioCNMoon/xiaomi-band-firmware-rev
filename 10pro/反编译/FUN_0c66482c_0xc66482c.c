// FUN_0c66482c @ 0xc66482c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c66482c(undefined4 param_1,int param_2,byte param_3)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  short sVar11;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  char *unaff_r10;
  int *unaff_r11;
  undefined2 *puVar12;
  
  *(byte *)(unaff_r5 + 0x144) = *(byte *)(unaff_r5 + 0x144) | 0x40;
  uVar2 = *unaff_r8;
  puVar12 = (undefined2 *)(param_2 + 5);
  bVar9 = (byte)(((uint)uVar2 << 0x1d) >> 0x18);
  bVar8 = bVar9 >> 7;
  if ((unaff_r8[1] & 4) == 0) {
    if ((unaff_r8[2] & 4) != 0) goto LAB_0c664864;
    if ((uVar2 & 4) != 0) {
      bVar8 = 1;
      bVar9 = 0x21;
      goto LAB_0c664946;
    }
    bVar9 = param_3;
    if (unaff_r4 != 0) goto LAB_0c66489a;
  }
  else {
    if ((unaff_r8[2] & 4) == 0) {
      if ((uVar2 & 4) != 0) {
        bVar8 = 3;
        bVar9 = 0x23;
        goto LAB_0c664946;
      }
      bVar3 = 2;
    }
    else {
      bVar8 = bVar9 >> 7 | 2;
LAB_0c664864:
      bVar3 = bVar8 | 4;
      if ((uVar2 & 4) != 0) {
        bVar9 = bVar8 | 0x24;
        bVar8 = bVar3;
LAB_0c664946:
        bVar3 = bVar9;
        if ((int)((uint)unaff_r8[6] << 0x1d) < 0) {
          bVar3 = bVar8 | 0x60;
        }
        if ((int)((uint)unaff_r8[7] << 0x1d) < 0) {
          bVar3 = bVar3 | 0x80;
        }
      }
    }
    *puVar12 = 0x300;
    uVar2 = unaff_r8[0xc];
    *(undefined1 *)(param_2 + 9) = 2;
    *(byte *)(param_2 + 8) = bVar3;
    *(char *)(param_2 + 7) = (char)uVar2;
    puVar12 = (undefined2 *)(param_2 + 10);
    *(byte *)(unaff_r5 + 0x144) = *(byte *)(unaff_r5 + 0x144) | 0x40;
    bVar9 = param_3 + 1;
LAB_0c66489a:
    bRam20127e84 = bVar9;
    *unaff_r11 = (int)puVar12;
  }
  uVar5 = (uint)*(byte *)(unaff_r5 + 0x143);
  sVar11 = (ushort)*(byte *)(unaff_r5 + 0xe9) + *(short *)(unaff_r5 + 0xea);
  iVar10 = unaff_r5 + (uVar5 - 1) * 0x3c;
  if (uVar5 != 0) {
    iVar6 = iVar10 + uVar5 * -0x3c;
    do {
      if (*(char *)(iVar10 + 0x19) == '\0') {
        sVar11 = (ushort)*(byte *)(iVar10 + 0x35) + sVar11 + *(short *)(iVar10 + 0x36);
      }
      iVar10 = iVar10 + -0x3c;
    } while (iVar6 != iVar10);
  }
  if (sVar11 != 0) {
    bVar9 = FUN_0c665950();
    *(byte *)(unaff_r5 + 0x144) = bVar9 | *(byte *)(unaff_r5 + 0x144);
  }
  if ((*(byte *)((int)unaff_r8 + 0x2f) & 0xe) != 0) {
    *(byte *)(unaff_r5 + 0x145) = *(byte *)(unaff_r5 + 0x145) | 1;
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    return 0;
  }
  uVar5 = *unaff_r6;
  if (0xfc < (int)uVar5) {
    uVar5 = 0xfd;
  }
  uVar4 = **(uint **)(unaff_r7 + 0x38);
  cVar1 = *unaff_r10;
  if ((int)(uVar5 & 0xff) <
      (int)(uVar4 + ((*unaff_r11 - iRam20127e90) + (iRam20127e8c - iRam20127e94 & 0xffU) & 0xff))) {
    *(char **)(unaff_r7 + 0xc) = unaff_r10 + 1;
    iVar10 = FUN_0c66c654(1,cVar1,uVar4 & 0xff);
    if (iVar10 == 0) {
      *(char *)(unaff_r5 + 0x141) = *(char *)(unaff_r5 + 0x141) + '\x01';
    }
    if (**(int **)(unaff_r7 + 0x38) < (int)*unaff_r6) {
      uVar5 = *unaff_r6 - **(int **)(unaff_r7 + 0x38);
    }
    else {
      uVar5 = 0;
    }
    *unaff_r6 = uVar5;
    **(undefined4 **)(unaff_r7 + 0x38) = 0;
    *unaff_r10 = '\0';
  }
  else {
    uVar7 = (uint)bRam20127e85;
    uVar5 = (uint)bRam20127e84;
    if (cVar1 != '\0') {
      *(char **)(unaff_r7 + 0xc) = unaff_r10 + uVar4 + 1;
      uVar4 = *(int *)(unaff_r7 + 8) + uVar7 + uVar5;
      goto joined_r0x0c664b26;
    }
    *(char **)(unaff_r7 + 0xc) = unaff_r10 + 1;
  }
  uVar7 = (uint)bRam20127e85;
  uVar5 = (uint)bRam20127e84;
  uVar4 = uVar7 + uVar5;
joined_r0x0c664b26:
  if (uVar7 != 0) {
    *(uint *)(unaff_r7 + 8) = uVar5;
    uVar5 = iRam20127e8c - iRam20127e94 & 0xff;
    func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0xc),iRam20127e94,uVar5);
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar5;
    **(int **)(unaff_r7 + 0x38) = **(int **)(unaff_r7 + 0x38) + uVar5;
    uVar5 = *(int *)(unaff_r7 + 8);
  }
  if (uVar5 == 0) {
    bVar9 = *(byte *)(unaff_r5 + 0x145);
  }
  else {
    uVar5 = *unaff_r11 - iRam20127e90 & 0xff;
    func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0xc),iRam20127e90,uVar5);
    **(int **)(unaff_r7 + 0x38) = **(int **)(unaff_r7 + 0x38) + uVar5;
    bVar9 = *(byte *)(unaff_r5 + 0x145);
  }
  if ((int)((uint)bVar9 << 0x1f) < 0) {
    if (sVar11 == 0) {
      bVar9 = bVar9 & 0xef;
    }
    else {
      bVar9 = bVar9 | 0x10;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar9;
    iVar10 = FUN_0c66c654(0,uVar4 & 0xff,**(undefined1 **)(unaff_r7 + 0x38),unaff_r10 + 1);
  }
  else {
    if (-1 < (int)((uint)bVar9 << 0x1b)) {
      return 0;
    }
    if (sVar11 != 0) {
      return 0;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar9 & 0xef | 1;
    iVar10 = FUN_0c66c654(0,0,0,unaff_r10 + 1);
  }
  if (iVar10 == 0) {
    *(char *)(unaff_r5 + 0x141) = *(char *)(unaff_r5 + 0x141) + '\x01';
  }
  return 0;
}


