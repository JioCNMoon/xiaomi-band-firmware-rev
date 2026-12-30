// FUN_0c664710 @ 0xc664710  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c664710(ushort *param_1,uint *param_2,int param_3,char *param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  char cVar13;
  byte bVar14;
  undefined2 *puStack_34;
  char *pcStack_2c;
  
  uVar9 = *param_2;
  if (0xfc < (int)uVar9) {
    uVar9 = 0xfd;
  }
  cVar13 = *param_4;
  if ((int)(uVar9 & 0xff) < (int)((uint)*(byte *)((int)param_1 + 0x35) + *param_5)) {
    iVar10 = FUN_0c66c654(1,cVar13,*param_5 & 0xff,param_4 + 1);
    if (iVar10 == 0) {
      cRam20127fd9 = cRam20127fd9 + '\x01';
    }
    if ((int)*param_5 < (int)*param_2) {
      uVar9 = *param_2 - *param_5;
    }
    else {
      uVar9 = 0;
    }
    *param_2 = uVar9;
    cVar13 = '\0';
    *param_5 = 0;
    *param_4 = '\0';
  }
  puStack_34 = puRam20127e88;
  cVar6 = cRam20127e84;
  uVar1 = *param_1;
  uVar9 = (uint)uVar1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar12 = uVar9 & 1;
  bVar14 = (byte)uVar12;
  if ((uVar2 & 1) == 0) {
    if ((uVar3 & 1) != 0) goto LAB_0c664778;
    if ((uVar1 & 1) != 0) {
      bVar14 = 0x21;
      bVar7 = 1;
      goto LAB_0c664782;
    }
  }
  else {
    if ((uVar3 & 1) == 0) {
      if ((uVar1 & 1) != 0) {
        bVar14 = 0x23;
        bVar7 = 3;
        goto LAB_0c664782;
      }
      bVar7 = 2;
    }
    else {
      bVar14 = bVar14 | 2;
LAB_0c664778:
      bVar7 = bVar14 | 4;
      if ((uVar1 & 1) != 0) {
        bVar14 = bVar14 | 0x24;
LAB_0c664782:
        if ((int)((uint)param_1[6] << 0x1f) < 0) {
          bVar14 = bVar7 | 0x60;
        }
        bVar7 = (byte)((int)((uint)param_1[7] << 0x1f) >> 0x1f) & 0x80 | bVar14;
      }
    }
    *puRam20127e88 = 0x300;
    uVar1 = param_1[0xc];
    *(byte *)((int)puStack_34 + 3) = bVar7;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    uVar12 = 1;
    *(undefined1 *)(puStack_34 + 2) = 0;
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
    bRam20127fdc = bRam20127fdc | 0x40;
    uVar9 = (uint)*param_1;
    uVar3 = param_1[2];
    uVar2 = param_1[1];
    cVar6 = cVar6 + '\x01';
  }
  uVar4 = uVar9 & 2;
  bVar14 = (byte)((uVar9 << 0x1e) >> 0x18);
  bVar7 = bVar14 >> 7;
  if ((uVar2 & 2) == 0) {
    if ((uVar3 & 2) != 0) goto LAB_0c6647f2;
    if (uVar4 != 0) {
      bVar7 = 1;
      bVar14 = 0x21;
      goto LAB_0c6647fe;
    }
  }
  else {
    if ((uVar3 & 2) == 0) {
      if (uVar4 != 0) {
        bVar7 = 3;
        bVar14 = 0x23;
        goto LAB_0c6647fe;
      }
      bVar8 = 2;
    }
    else {
      bVar7 = bVar14 >> 7 | 2;
LAB_0c6647f2:
      bVar8 = bVar7 | 4;
      if (uVar4 != 0) {
        bVar14 = bVar7 | 0x24;
        bVar7 = bVar8;
LAB_0c6647fe:
        bVar8 = bVar14;
        if ((int)((uint)param_1[6] << 0x1e) < 0) {
          bVar8 = bVar7 | 0x60;
        }
        if ((int)((uint)param_1[7] << 0x1e) < 0) {
          bVar8 = bVar8 | 0x80;
        }
      }
    }
    uVar12 = 1;
    cVar6 = cVar6 + '\x01';
    *puStack_34 = 0x300;
    uVar1 = param_1[0xc];
    *(byte *)((int)puStack_34 + 3) = bVar8;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    *(undefined1 *)(puStack_34 + 2) = 1;
    bRam20127fdc = bRam20127fdc | 0x40;
    uVar9 = (uint)*param_1;
    uVar3 = param_1[2];
    uVar2 = param_1[1];
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
  }
  uVar4 = uVar9 & 4;
  bVar14 = (byte)((uVar9 << 0x1d) >> 0x18);
  bVar7 = bVar14 >> 7;
  if ((uVar2 & 4) == 0) {
    if ((uVar3 & 4) != 0) goto LAB_0c664864;
    if (uVar4 != 0) {
      bVar7 = 1;
      bVar14 = 0x21;
      goto LAB_0c664946;
    }
    if (uVar12 != 0) goto LAB_0c66489a;
  }
  else {
    if ((uVar3 & 4) == 0) {
      if (uVar4 != 0) {
        bVar7 = 3;
        bVar14 = 0x23;
        goto LAB_0c664946;
      }
      bVar8 = 2;
    }
    else {
      bVar7 = bVar14 >> 7 | 2;
LAB_0c664864:
      bVar8 = bVar7 | 4;
      if (uVar4 != 0) {
        bVar14 = bVar7 | 0x24;
        bVar7 = bVar8;
LAB_0c664946:
        bVar8 = bVar14;
        if ((int)((uint)param_1[6] << 0x1d) < 0) {
          bVar8 = bVar7 | 0x60;
        }
        if ((int)((uint)param_1[7] << 0x1d) < 0) {
          bVar8 = bVar8 | 0x80;
        }
      }
    }
    *puStack_34 = 0x300;
    uVar1 = param_1[0xc];
    *(undefined1 *)(puStack_34 + 2) = 2;
    *(byte *)((int)puStack_34 + 3) = bVar8;
    *(char *)(puStack_34 + 1) = (char)uVar1;
    bRam20127fdc = bRam20127fdc | 0x40;
    puStack_34 = (undefined2 *)((int)puStack_34 + 5);
    cVar6 = cVar6 + '\x01';
LAB_0c66489a:
    cRam20127e84 = cVar6;
    puRam20127e88 = puStack_34;
  }
  uVar9 = (uint)bRam20127fdb;
  sVar11 = (ushort)bRam20127f81 + sRam20127f82;
  iVar10 = (uVar9 - 1) * 0x3c + 0x20127e98;
  if (uVar9 != 0) {
    iVar5 = iVar10 + uVar9 * -0x3c;
    do {
      if (*(char *)(iVar10 + 0x19) == '\0') {
        sVar11 = (ushort)*(byte *)(iVar10 + 0x35) + sVar11 + *(short *)(iVar10 + 0x36);
      }
      iVar10 = iVar10 + -0x3c;
    } while (iVar5 != iVar10);
  }
  if (sVar11 != 0) {
    bVar14 = FUN_0c665950(param_1);
    bRam20127fdc = bVar14 | bRam20127fdc;
  }
  if ((*(byte *)((int)param_1 + 0x2f) & 0xe) != 0) {
    bRam20127fdd = bRam20127fdd | 1;
  }
  if (param_3 != 0) {
    return 0;
  }
  uVar9 = *param_2;
  if (0xfc < (int)uVar9) {
    uVar9 = 0xfd;
  }
  uVar12 = *param_5;
  if ((int)(uVar9 & 0xff) <
      (int)(uVar12 + ((int)puRam20127e88 + ((iRam20127e8c - iRam20127e94 & 0xffU) - iRam20127e90) &
                     0xff))) {
    iVar10 = FUN_0c66c654(1,*param_4,uVar12 & 0xff);
    if (iVar10 == 0) {
      cRam20127fd9 = cRam20127fd9 + '\x01';
    }
    if ((int)*param_5 < (int)*param_2) {
      uVar9 = *param_2 - *param_5;
    }
    else {
      uVar9 = 0;
    }
    *param_2 = uVar9;
    *param_5 = 0;
    *param_4 = '\0';
  }
  else if (*param_4 != '\0') {
    pcStack_2c = param_4 + uVar12 + 1;
    cVar13 = cVar13 + cRam20127e85 + cRam20127e84;
    cVar6 = cRam20127e84;
    goto joined_r0x0c664b26;
  }
  pcStack_2c = param_4 + 1;
  cVar13 = cRam20127e85 + cRam20127e84;
  cVar6 = cRam20127e84;
joined_r0x0c664b26:
  cRam20127e84 = cVar6;
  if (cRam20127e85 != '\0') {
    uVar9 = iRam20127e8c - iRam20127e94 & 0xff;
    func_0x0c4c8db0(pcStack_2c,iRam20127e94,uVar9);
    pcStack_2c = (char *)((int)pcStack_2c + uVar9);
    *param_5 = *param_5 + uVar9;
  }
  if (cVar6 != '\0') {
    uVar9 = (int)puRam20127e88 - iRam20127e90 & 0xff;
    func_0x0c4c8db0(pcStack_2c,iRam20127e90,uVar9);
    *param_5 = *param_5 + uVar9;
  }
  if ((int)((uint)bRam20127fdd << 0x1f) < 0) {
    if (sVar11 == 0) {
      bRam20127fdd = bRam20127fdd & 0xef;
    }
    else {
      bRam20127fdd = bRam20127fdd | 0x10;
    }
    iVar10 = FUN_0c66c654(0,cVar13,(char)*param_5,param_4 + 1);
  }
  else {
    if (-1 < (int)((uint)bRam20127fdd << 0x1b)) {
      return 0;
    }
    if (sVar11 != 0) {
      return 0;
    }
    bRam20127fdd = bRam20127fdd & 0xef | 1;
    iVar10 = FUN_0c66c654(0,0,0,param_4 + 1);
  }
  if (iVar10 == 0) {
    cRam20127fd9 = cRam20127fd9 + '\x01';
  }
  return 0;
}


