// FUN_0c76c02c @ 0xc76c02c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7754a6) */
/* WARNING: Removing unreachable block (ram,0x0c775462) */
/* WARNING: Removing unreachable block (ram,0x0c775488) */

void FUN_0c76c02c(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined2 uStack_1b8;
  undefined1 uStack_1b6;
  undefined2 uStack_1b0;
  undefined1 uStack_1a8;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_f8 [176];
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_2c;
  
  pcVar7 = (char *)0x200e3428;
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar4);
    if (iVar3 != 0) {
      uVar9 = *(uint *)(puVar4 + 4);
      goto LAB_0c76c068;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  uStack_44 = 8;
  uStack_48 = 0x2cddc3fc;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
  uVar9 = 0;
LAB_0c76c068:
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar4);
    if (iVar3 != 0) {
      uVar5 = (uint)(byte)puVar4[1];
      goto LAB_0c76c096;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  uStack_44 = 1;
  uStack_48 = 0x2cddc3fc;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
  uVar5 = 0;
LAB_0c76c096:
  puVar4 = (undefined1 *)0x200e3428;
  uStack_2c = uVar5;
  do {
    iVar3 = FUN_0c773878(*puVar4);
    if (iVar3 != 0) {
      uVar8 = ((uint)*(ushort *)(puVar4 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76c0cc;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  uStack_44 = 2;
  uStack_48 = 0x2cddc3fc;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
  uVar8 = 0;
LAB_0c76c0cc:
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar4);
    if (iVar3 != 0) goto LAB_0c76c0f6;
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  uStack_44 = 3;
  uStack_48 = 0x2cddc3fc;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
LAB_0c76c0f6:
  do {
    iVar3 = FUN_0c773878(*pcVar7);
    if (iVar3 != 0) {
      cVar2 = *pcVar7;
      iVar3 = FUN_0c773878(cVar2);
      if (iVar3 == 0) goto LAB_0c76c120;
      if (cVar2 == '\x02') {
        uStack_48 = 0x2cddc384;
        FUN_0ca4ef40(6,0,0x2cc8c628,0x2cca1904);
        return;
      }
      goto LAB_0c76c148;
    }
    pcVar7 = pcVar7 + 0x40;
  } while (pcVar7 != (char *)0x200e3568);
  uStack_48 = 0x2cddc3fc;
  uStack_44 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
  iVar3 = FUN_0c773878(0);
  if (iVar3 == 0) {
LAB_0c76c120:
    uStack_48 = 0x2cddc384;
    FUN_0ca4ef40(4,0,0x2cc8c600,0x2cca1904);
    return;
  }
LAB_0c76c148:
  uStack_48 = 0x2cddc384;
  FUN_0ca4ef40(6,0,0x2cc8c644,0x2cca1904);
  if (uVar5 < 5) {
    if (bRam200e3429 == uVar5) {
      pbVar6 = (byte *)0x200e3428;
    }
    else if (bRam200e3469 == uVar5) {
      pbVar6 = (byte *)0x200e3468;
    }
    else if (bRam200e34a9 == uVar5) {
      pbVar6 = (byte *)0x200e34a8;
    }
    else if (bRam200e34e9 == uVar5) {
      pbVar6 = (byte *)0x200e34e8;
    }
    else {
      if (bRam200e3529 != uVar5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc76c21a);
        (*pcVar1)();
      }
      pbVar6 = (byte *)0x200e3528;
    }
    uStack_40 = (uint)*pbVar6;
    uStack_38 = 2;
    uStack_34 = 0;
    uStack_48 = 0x2cddc3b8;
    uStack_44 = uVar9;
    FUN_0ca4ef40(6,0,0x2cc8c5ac,0x2cca1904);
    *pbVar6 = 2;
    *(uint *)(pbVar6 + 4) = uVar9;
  }
  else {
    uStack_48 = 0x2cddc3d0;
    uStack_44 = uStack_2c;
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904);
  }
  if ((uVar8 - 1 < 10) || (uVar8 == 0x14)) {
    FUN_0c775e5c();
  }
  FUN_0c7719f0(uVar9,2);
  if (cRam200e3608 != '\0') {
    func_0x0c596e18(auStack_1c8,0,0xd0);
    FUN_0ca4ef40(6,0,0x2cc8c068,0x2cca1904,0x2cddccd0,2);
    uRam200e3609 = 2;
    uStack_1b0 = 0x201;
    uStack_1b8 = (undefined2)uVar9;
    uStack_1b6 = 2;
    FUN_0c773818(auStack_1c8,auStack_1c4);
    FUN_0c773660(&uStack_1e0);
    uStack_1a0 = uStack_1e0;
    uStack_19c = uStack_1dc;
    uStack_198 = uStack_1d8;
    uStack_194 = uStack_1d4;
    uStack_1a8 = (undefined1)uStack_1e0;
    if ((uStack_1e0 & 0xff) != 0) {
      uStack_1a8 = 1;
    }
    uStack_190 = uStack_1d0;
    uStack_18c = uStack_1cc;
    iVar3 = FUN_0c9000b4(0x10);
    if (((-1 < iVar3) || (iVar3 = FUN_0c9000b4(0x15), -1 < iVar3)) &&
       (iVar3 = FUN_0c7735c4(iVar3,0x1a,0x14,auStack_1c8,0xd0), iVar3 == 0)) {
      FUN_0c280bc0(0x2010e568,&UNK_0c7752a5,3000,0,3000,0);
      return;
    }
    FUN_0c280a18(0x2010e568);
    FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904,0x2cddccb8);
    cRam200e3608 = 0;
    iVar3 = FUN_0c76b7dc(4);
    if (iVar3 == 0) {
      func_0x0c596e18(auStack_f8,0,0xe0);
      auStack_f8[0] = 10;
      FUN_0c774c08(auStack_f8);
    }
    else {
      FUN_0c77499c(iVar3,0xff000a,0);
    }
    cRam200e3608 = 1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8e5c0,0x2cca1904,0x2cddccd0);
  return;
}


