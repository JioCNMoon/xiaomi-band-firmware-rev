// FUN_0c9a0b68 @ 0xc9a0b68  (thumb)

undefined4 FUN_0c9a0b68(ushort *param_1,uint *param_2,int param_3,char *param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  short sVar12;
  uint uVar13;
  char cVar14;
  byte bVar15;
  undefined2 *puStack_34;
  
  uVar8 = *param_2;
  if (0xfc < (int)uVar8) {
    uVar8 = 0xfd;
  }
  cVar14 = *param_4;
  if ((int)(uVar8 & 0xff) < (int)((uint)*(byte *)((int)param_1 + 0x35) + *param_5)) {
    iVar10 = FUN_0c9a8d50(1,cVar14,*param_5 & 0xff,param_4 + 1);
    if (iVar10 == 0) {
      cRam2011eb45 = cRam2011eb45 + '\x01';
    }
    if ((int)*param_5 < (int)*param_2) {
      uVar8 = *param_2 - *param_5;
    }
    else {
      uVar8 = 0;
    }
    *param_2 = uVar8;
    cVar14 = '\0';
    *param_5 = 0;
    *param_4 = '\0';
  }
  puStack_34 = puRam2011e9f4;
  cVar4 = cRam2011e9f0;
  uVar1 = *param_1;
  uVar8 = (uint)uVar1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  uVar13 = uVar8 & 1;
  bVar15 = (byte)uVar13;
  if ((uVar3 & 1) == 0) {
    if ((uVar2 & 1) != 0) goto LAB_0c9a0bcc;
    if ((uVar1 & 1) != 0) {
      bVar15 = 0x21;
      bVar6 = 1;
      goto LAB_0c9a0bd6;
    }
  }
  else {
    if ((uVar2 & 1) == 0) {
      if ((uVar1 & 1) != 0) {
        bVar15 = 0x23;
        bVar6 = 3;
        goto LAB_0c9a0bd6;
      }
      bVar6 = 2;
    }
    else {
      bVar15 = bVar15 | 2;
LAB_0c9a0bcc:
      bVar6 = bVar15 | 4;
      if ((uVar1 & 1) != 0) {
        bVar15 = bVar15 | 0x24;
LAB_0c9a0bd6:
        if ((int)((uint)param_1[6] << 0x1f) < 0) {
          bVar15 = bVar6 | 0x60;
        }
        bVar6 = (byte)((int)((uint)param_1[7] << 0x1f) >> 0x1f) & 0x80 | bVar15;
      }
    }
    *puRam2011e9f4 = 0x300;
    uVar1 = param_1[0xc];
    *(byte *)((int)puStack_34 + 3) = bVar6;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    uVar13 = 1;
    *(undefined1 *)(puStack_34 + 2) = 0;
    bRam2011eb48 = bRam2011eb48 | 0x40;
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
    uVar8 = (uint)*param_1;
    uVar2 = param_1[2];
    uVar3 = param_1[1];
    cVar4 = cVar4 + '\x01';
  }
  uVar9 = uVar8 & 2;
  bVar15 = (byte)((uVar8 << 0x1e) >> 0x18);
  bVar6 = bVar15 >> 7;
  if ((uVar3 & 2) == 0) {
    if ((uVar2 & 2) != 0) goto LAB_0c9a0c3c;
    if (uVar9 != 0) {
      bVar6 = 1;
      bVar15 = 0x21;
      goto LAB_0c9a0c48;
    }
  }
  else {
    if ((uVar2 & 2) == 0) {
      if (uVar9 != 0) {
        bVar6 = 3;
        bVar15 = 0x23;
        goto LAB_0c9a0c48;
      }
      bVar7 = 2;
    }
    else {
      bVar6 = bVar15 >> 7 | 2;
LAB_0c9a0c3c:
      bVar7 = bVar6 | 4;
      if (uVar9 != 0) {
        bVar15 = bVar6 | 0x24;
        bVar6 = bVar7;
LAB_0c9a0c48:
        bVar7 = bVar15;
        if ((int)((uint)param_1[6] << 0x1e) < 0) {
          bVar7 = bVar6 | 0x60;
        }
        if ((int)((uint)param_1[7] << 0x1e) < 0) {
          bVar7 = bVar7 | 0x80;
        }
      }
    }
    uVar13 = 1;
    cVar4 = cVar4 + '\x01';
    *puStack_34 = 0x300;
    uVar1 = param_1[0xc];
    *(byte *)((int)puStack_34 + 3) = bVar7;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    *(undefined1 *)(puStack_34 + 2) = 1;
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
    bRam2011eb48 = bRam2011eb48 | 0x40;
    uVar8 = (uint)*param_1;
    uVar2 = param_1[2];
    uVar3 = param_1[1];
  }
  uVar9 = uVar8 & 4;
  bVar15 = (byte)((uVar8 << 0x1d) >> 0x18);
  bVar6 = bVar15 >> 7;
  if ((uVar3 & 4) == 0) {
    if ((uVar2 & 4) != 0) goto LAB_0c9a0ca4;
    if (uVar9 != 0) {
      bVar6 = 1;
      bVar15 = 0x21;
      goto LAB_0c9a0d84;
    }
    if (uVar13 != 0) goto LAB_0c9a0cd8;
  }
  else {
    if ((uVar2 & 4) == 0) {
      if (uVar9 != 0) {
        bVar6 = 3;
        bVar15 = 0x23;
        goto LAB_0c9a0d84;
      }
      bVar7 = 2;
    }
    else {
      bVar6 = bVar15 >> 7 | 2;
LAB_0c9a0ca4:
      bVar7 = bVar6 | 4;
      if (uVar9 != 0) {
        bVar15 = bVar6 | 0x24;
        bVar6 = bVar7;
LAB_0c9a0d84:
        bVar7 = bVar15;
        if ((int)((uint)param_1[6] << 0x1d) < 0) {
          bVar7 = bVar6 | 0x60;
        }
        if ((int)((uint)param_1[7] << 0x1d) < 0) {
          bVar7 = bVar7 | 0x80;
        }
      }
    }
    *puStack_34 = 0x300;
    uVar1 = param_1[0xc];
    *(undefined1 *)(puStack_34 + 2) = 2;
    *(byte *)((int)puStack_34 + 3) = bVar7;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    cVar4 = cVar4 + '\x01';
    bRam2011eb48 = bRam2011eb48 | 0x40;
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
LAB_0c9a0cd8:
    cRam2011e9f0 = cVar4;
    puRam2011e9f4 = puStack_34;
  }
  uVar8 = (uint)bRam2011eb47;
  sVar12 = (ushort)bRam2011eaed + sRam2011eaee;
  iVar10 = (uVar8 - 1) * 0x3c + 0x2011ea04;
  if (uVar8 != 0) {
    iVar5 = iVar10 + uVar8 * -0x3c;
    do {
      if (*(char *)(iVar10 + 0x19) == '\0') {
        sVar12 = (ushort)*(byte *)(iVar10 + 0x35) + sVar12 + *(short *)(iVar10 + 0x36);
      }
      iVar10 = iVar10 + -0x3c;
    } while (iVar5 != iVar10);
  }
  if (sVar12 != 0) {
    bVar15 = FUN_0c9a1da4(param_1);
    bRam2011eb48 = bVar15 | bRam2011eb48;
  }
  if ((*(byte *)((int)param_1 + 0x2f) & 0xe) != 0) {
    bRam2011eb49 = bRam2011eb49 | 1;
  }
  if (param_3 != 0) {
    return 0;
  }
  uVar8 = *param_2;
  if (0xfc < (int)uVar8) {
    uVar8 = 0xfd;
  }
  uVar13 = *param_5;
  if ((int)(uVar8 & 0xff) <
      (int)(uVar13 + ((int)puRam2011e9f4 + ((iRam2011e9f8 - iRam2011ea00 & 0xffU) - iRam2011e9fc) &
                     0xff))) {
    iVar10 = FUN_0c9a8d50(1,*param_4,uVar13 & 0xff);
    if (iVar10 == 0) {
      cRam2011eb45 = cRam2011eb45 + '\x01';
    }
    if ((int)*param_5 < (int)*param_2) {
      uVar8 = *param_2 - *param_5;
    }
    else {
      uVar8 = 0;
    }
    *param_2 = uVar8;
    *param_5 = 0;
    *param_4 = '\0';
  }
  else if (*param_4 != '\0') {
    cVar14 = cVar14 + cRam2011e9f1 + cRam2011e9f0;
    pcVar11 = param_4 + uVar13 + 1;
    goto LAB_0c9a0e6c;
  }
  pcVar11 = param_4 + 1;
  cVar14 = cRam2011e9f1 + cRam2011e9f0;
LAB_0c9a0e6c:
  cVar4 = cRam2011e9f0;
  if (cRam2011e9f1 != '\0') {
    uVar8 = iRam2011e9f8 - iRam2011ea00 & 0xff;
    func_0x0cbbb388(pcVar11,iRam2011ea00,uVar8);
    cVar4 = cRam2011e9f0;
    pcVar11 = pcVar11 + uVar8;
    *param_5 = *param_5 + uVar8;
  }
  if (cVar4 != '\0') {
    uVar8 = (int)puRam2011e9f4 - iRam2011e9fc & 0xff;
    func_0x0cbbb388(pcVar11,iRam2011e9fc,uVar8);
    *param_5 = *param_5 + uVar8;
  }
  if ((int)((uint)bRam2011eb49 << 0x1f) < 0) {
    if (sVar12 == 0) {
      bRam2011eb49 = bRam2011eb49 & 0xef;
    }
    else {
      bRam2011eb49 = bRam2011eb49 | 0x10;
    }
    iVar10 = FUN_0c9a8d50(0,cVar14,(char)*param_5,param_4 + 1);
  }
  else {
    if (-1 < (int)((uint)bRam2011eb49 << 0x1b)) {
      return 0;
    }
    if (sVar12 != 0) {
      return 0;
    }
    bRam2011eb49 = bRam2011eb49 & 0xef | 1;
    iVar10 = FUN_0c9a8d50(0,0,0,param_4 + 1);
  }
  if (iVar10 == 0) {
    cRam2011eb45 = cRam2011eb45 + '\x01';
  }
  return 0;
}


