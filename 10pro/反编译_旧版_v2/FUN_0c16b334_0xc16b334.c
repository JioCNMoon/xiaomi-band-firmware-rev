// FUN_0c16b334 @ 0xc16b334  (FUN_0c3a2658)

undefined4 FUN_0c16b334(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint unaff_r5;
  int iVar17;
  bool bVar18;
  uint uStack_34;
  
  uVar5 = func_0x0c4c83c0(0x42,0x2ccce5da,0x2ccda2ff,param_1,param_4);
  if (*(char *)(param_1 + 0x200fe3c1) == '\0') {
    return uVar5;
  }
  *(undefined1 *)(param_1 + 0x200fe3c1) = 0;
  iVar14 = param_1 * 0x1c;
  *(undefined4 *)(iVar14 + 0x200fe3dc) = 0x10;
  pcVar12 = (char *)(iVar14 + 0x200fe3c8);
  uVar15 = *(uint *)(iVar14 + 0x200fe3dc) & 0xc;
  if (param_1 == 0) {
    if (uVar15 == 0) goto LAB_0c16d1f0;
    unaff_r5 = 0x40300000;
    if (*(char *)(iVar14 + 0x200fe3d0) == '\x02') {
      if (*(int *)(iVar14 + 0x200fe3d4) != 3) {
        func_0x0c4c83c0(0x42,0x2ccce8e3,0x2ccda4f1);
      }
      uVar15 = uRam40300044 | 1;
      goto LAB_0c16d1e8;
    }
    pcVar13 = pcVar12;
    if (*(char *)(iVar14 + 0x200fe3d0) == '\x01') goto LAB_0c16d262;
    func_0x0c4c83c0(0x12,0x2ccce912,0x2ccda4f1);
    uVar5 = 0xea2;
    pcVar13 = (char *)0x2ccce92a;
  }
  else {
    if (uVar15 != 0) {
      uRam200fe460 = *(uint *)(iVar14 + 0x200fe3d4);
      unaff_r5 = 0;
      if ((uRam200fe460 & 0x10000) == 0) {
        uVar15 = 0;
        uVar7 = uRam200fe460;
        uRam200fe464 = uVar15;
      }
      else {
        uVar15 = 8;
        uVar7 = uRam200fe460 & 0xfffeffff;
        uRam200fe464 = uVar15;
      }
      while (uVar7 != 0) {
        if (unaff_r5 == 3) {
LAB_0c16d464:
          func_0x0c4c83c0(0x13,0x2ccceb32,0x2ccda4f1,uVar7,uVar15);
          uVar5 = 0xfc6;
          pcVar13 = (char *)0x2ccceb5d;
          goto LAB_0c16d25c;
        }
        bVar2 = func_0x0c164a18(uVar7);
        for (; uVar16 = 1 << (unaff_r5 & 0xff), (uVar16 & uVar15) != 0; unaff_r5 = unaff_r5 + 1) {
          if (unaff_r5 == 3) goto LAB_0c16d464;
        }
        if (unaff_r5 == 3) goto LAB_0c16d464;
        uVar9 = (uint)bVar2;
        uRam200fe464 = uVar16 | uRam200fe464;
        uVar15 = uVar15 | uRam200fe464;
        uVar16 = 0x100 << (unaff_r5 & 0xff);
        if ((0xff00 >> uVar9) << 0x1f < 0) {
          uVar10 = func_0x0c16de68();
          uRam403000c8 = uRam403000c8 & ~(7 << (unaff_r5 * 3 & 0xff)) |
                         (uVar10 & 7) << (unaff_r5 * 3 & 0xff);
          uRam403000c4 = uVar16 | uRam403000c4;
        }
        else {
          *(uint *)(unaff_r5 * 4 + 0x40300084) =
               *(uint *)(unaff_r5 * 4 + 0x40300084) & 0xfffffff1 | (uVar9 & 7) << 1;
          uRam403000c4 = uRam403000c4 & ~uVar16;
        }
        unaff_r5 = unaff_r5 + 1;
        uVar7 = uVar7 & ~(1 << uVar9);
      }
    }
    uVar15 = *(uint *)(iVar14 + 0x200fe3dc) & 1;
    if (uVar15 != 0) {
      cVar1 = *pcVar12;
      if (cVar1 == '\x18') {
        uVar15 = 2;
      }
      else if (cVar1 == ' ') {
        uVar15 = 4;
      }
      else if (cVar1 != '\x10') {
        func_0x0c4c83c0(0x12,0x2ccceb6a,0x2ccda4f1);
        uVar5 = 0xfd3;
        pcVar13 = (char *)0x2cccbfbc;
        goto LAB_0c16d25c;
      }
      uRam40300040 = uRam40300040 & 0xfffffff8 | uVar15;
    }
    uVar7 = 0;
    uVar15 = 0;
    do {
      unaff_r5 = 1 << (uVar15 & 0xff);
      bVar18 = (unaff_r5 & uRam200fe464) != 0;
      if (bVar18) {
        uVar7 = uVar7 + 1;
      }
      uVar15 = uVar15 + 1;
      if (bVar18) {
        uVar7 = uVar7 & 0xff;
      }
    } while (uVar15 != 4);
    if (*(byte *)(iVar14 + 0x200fe3d0) == uVar7) {
      if (-1 < *(int *)(iVar14 + 0x200fe3dc) << 0x1e) goto LAB_0c16d8ae;
      uVar15 = 0;
      iVar17 = *(int *)(iVar14 + 0x200fe3cc);
      do {
        iVar8 = uVar15 * 0xc;
        unaff_r5 = iVar8 + 0x2ccda5a0;
        if (*(int *)(iVar8 + 0x2ccda5a0) == iVar17) {
          uVar7 = (uint)*(byte *)(iVar8 + 0x2ccda5a8);
          bVar2 = *(byte *)(iVar8 + 0x2ccda5a9);
          if ((int)(short)((ushort)*(byte *)(iVar8 + 0x2ccda5a8) / (ushort)bVar2) *
              (int)(short)(ushort)bVar2 - uVar7 != 0) {
            func_0x0c4c83c0(0x14,0x2cccebdd,0x2ccda4f1,iVar17,uVar7,(uint)bVar2);
            uVar5 = 0xfec;
            pcVar13 = (char *)0x2cccec1a;
            goto LAB_0c16d25c;
          }
          func_0x0c4c83c0(0x42,0x2cccec7d,0x2ccda4f1,iVar17);
          iVar11 = func_0x0c4c79d8();
          if ((iVar11 != 0) && (*(int *)(iVar8 + 0x2ccda5a4) != 24000000)) {
            uRam200fe475 = *(undefined1 *)(iVar14 + 0x200fe3d0);
            if (((uRam403000e4 & 0x400) == 0) || (bRam200fe477 != uVar15)) {
              bRam200fe477 = (byte)uVar15;
              uRam403000e4 = uRam403000e4 & 0xfffffbff;
              func_0x0c16c5e0();
              func_0x0c16c770();
              uRam403000f0 = func_0x0c16c5b4();
              func_0x0c16c5e0();
              uRam403000e4 = uRam403000e4 | 0x400;
            }
            uRam403000e4 = uRam403000e4 & 0xffffff8f | (*(byte *)(iVar14 + 0x200fe3d0) - 1 & 7) << 4
            ;
          }
          uVar16 = 0;
          uStack_34 = 0;
          unaff_r5 = uRam200fe460;
          goto LAB_0c16d696;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 0x10);
      func_0x0c4c83c0(0x12,0x2cccedf4,0x2ccda4f1,iVar17);
      uVar5 = 0xfe9;
      pcVar13 = (char *)0x2cccee18;
    }
    else {
      func_0x0c4c83c0(0x14,0x2ccceb7f,0x2ccda4f1,uRam200fe460,uRam200fe464,
                      (uint)*(byte *)(iVar14 + 0x200fe3d0));
      uVar5 = 0xfde;
      pcVar13 = (char *)0x2cccebc5;
    }
  }
LAB_0c16d25c:
  uVar6 = 0x2ccda4da;
  uVar7 = unaff_r5;
LAB_0c16d25e:
  func_0x0c124180(uVar6,uVar5);
  unaff_r5 = uVar7;
LAB_0c16d262:
  if (3 < *(uint *)(pcVar13 + 0xc)) {
    func_0x0c4c83c0(0x12,0x2ccce950,0x2ccda4f1);
    uVar5 = 0xea4;
    pcVar13 = (char *)0x2ccce96f;
    goto LAB_0c16d25c;
  }
  uVar15 = *(uint *)(unaff_r5 + 0x44) & 0xfffffffe;
LAB_0c16d1e8:
  *(uint *)(unaff_r5 + 0x44) = uVar15;
  uRam200fe468 = 1;
LAB_0c16d1f0:
  if (*(int *)(iVar14 + 0x200fe3dc) << 0x1f < 0) {
    cVar1 = *pcVar12;
    if (cVar1 == '\x10') {
      uRam40300044 = uRam40300044 & 0xfffffff3 | 4;
    }
    else if (cVar1 == '\x18') {
      uRam40300044 = uRam40300044 & 0xfffffff3;
    }
    else {
      if (cVar1 != ' ') {
        func_0x0c4c83c0(0x12,0x2ccce9b6,0x2ccda4f1);
        uVar5 = 0xeb3;
        pcVar13 = (char *)0x2cccbfbc;
        goto LAB_0c16d25c;
      }
      uRam40300044 = uRam40300044 & 0xfffffff3 | 8;
    }
  }
  if (-1 < *(int *)(iVar14 + 0x200fe3dc) << 0x1e) goto LAB_0c16d3de;
  uVar15 = 0;
  iVar17 = *(int *)(iVar14 + 0x200fe3cc);
  while( true ) {
    unaff_r5 = uVar15 * 0x10;
    iVar8 = uVar15 * 0x10;
    if (*(int *)(unaff_r5 + 0x2ccda660) == iVar17) break;
    uVar15 = uVar15 + 1;
    if (uVar15 == 0x12) {
      func_0x0c4c83c0(0x12,0x2ccceda9,0x2ccda4f1,iVar17);
      uVar5 = 0xecd;
      pcVar13 = (char *)0x2cccedce;
      goto LAB_0c16d25c;
    }
  }
  bVar2 = *(byte *)(iVar8 + 0x2ccda668);
  bVar3 = *(byte *)(iVar8 + 0x2ccda669);
  if ((int)(short)((ushort)bVar2 / (ushort)bVar3) * (int)(short)(ushort)bVar3 - (uint)bVar2 != 0) {
    func_0x0c4c83c0(0x14,0x2ccce9cc,0x2ccda4f1,iVar17,(uint)bVar2,bVar3);
    uVar5 = 0xed0;
    pcVar13 = (char *)0x2cccea0a;
    goto LAB_0c16d25c;
  }
  func_0x0c4c83c0(0x42,0x2cccea6d,0x2ccda4f1,iVar17);
  uVar7 = func_0x0c4c79d8();
  if (uVar7 == 0) {
LAB_0c16d35a:
    uVar15 = 0x82;
  }
  else {
    if (*(int *)(iVar8 + 0x2ccda664) == 24000000) {
      uVar7 = 0;
      goto LAB_0c16d35a;
    }
    if (((uRam403000e4 & 0x80) == 0) || (bRam200fe476 != uVar15)) {
      bRam200fe476 = (byte)uVar15;
      uRam403000e4 = uRam403000e4 & 0xffffff7f;
      func_0x0c16c5e0();
      func_0x0c16c738();
      uRam403000ec = func_0x0c16c5b4();
      func_0x0c16c5e0();
      uRam403000e4 = uRam403000e4 | 0x80;
    }
    uVar15 = 2;
    uVar7 = (uRam200fe468 & 1) << 1;
  }
  uRam403000e4 = uRam403000e4 & ~uVar15 | uVar7;
  iVar8 = func_0x0c4c79d8();
  if (iVar8 == 0) {
    if (*(int *)(unaff_r5 + 0x2ccda664) == 24000000) goto code_r0x0c16d344;
    func_0x0c16badc(*(int *)(unaff_r5 + 0x2ccda664),*(undefined1 *)(unaff_r5 + 0x2ccda668));
    func_0x0c16c964((uint)*(byte *)(unaff_r5 + 0x2ccda669) << 1);
  }
  switch(*(undefined1 *)(unaff_r5 + 0x2ccda66a)) {
  case 1:
    iVar17 = 4;
    break;
  case 2:
    iVar17 = 0;
    break;
  case 3:
    iVar17 = 1;
    break;
  case 4:
    iVar17 = 2;
    break;
  default:
    goto LAB_0c16d3b0;
  case 6:
    iVar17 = 3;
  }
  uVar7 = unaff_r5 + 0x2ccda660;
  switch(*(undefined1 *)(unaff_r5 + 0x2ccda66b)) {
  case 0:
    uVar15 = 0;
    break;
  case 1:
    uVar15 = 0x800;
    break;
  case 2:
    uVar15 = 0x1800;
    break;
  case 3:
    uVar15 = 0x3800;
    break;
  default:
    uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar17 << 0xe;
    func_0x0c4c83c0(0x12,0x2ccceb13,0x2ccda4a4);
    uVar5 = 0xd0d;
    pcVar13 = (char *)0x2cccbfbc;
    uVar6 = 0x2ccda4a4;
    goto LAB_0c16d25e;
  }
  uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar17 << 0xe | uVar15;
LAB_0c16d3de:
  if (-1 < *(int *)(iVar14 + 0x200fe3dc) << 0x1b) {
    return 0;
  }
  uVar5 = func_0x0c16ddf4(*(byte *)(iVar14 + 0x200fe3d8) >> 1);
  func_0x0c16c7e4(3,uVar5);
  return 0;
LAB_0c16d696:
  if (unaff_r5 == 0) goto LAB_0c16d706;
  if (uVar16 == 0x10) {
    func_0x0c4c83c0(0x12,0x2cccece8,0x2ccda4f1,unaff_r5);
    uVar5 = 0x101e;
    pcVar13 = (char *)0x2ccceb5d;
    goto LAB_0c16d25c;
  }
  bVar3 = func_0x0c164a18(unaff_r5);
  uVar9 = (uint)bVar3;
  unaff_r5 = unaff_r5 & ~(1 << uVar9);
  if (uVar9 == 0x10) {
    uVar10 = 3;
  }
  else {
    bVar3 = func_0x0c16c69c();
    uVar10 = (uint)bVar3;
    if (2 < uVar10) {
      func_0x0c4c83c0(0x14,0x2cccec99,0x2ccda4f1,uVar9,uRam200fe460,uRam200fe464);
      uVar5 = 0x1018;
      pcVar13 = (char *)0x2ccceccb;
      goto LAB_0c16d25c;
    }
  }
  uStack_34 = uStack_34 | uVar10 << (uVar16 & 0xff);
  uVar16 = uVar16 + 4;
  goto LAB_0c16d696;
code_r0x0c16d344:
  func_0x0c4c83c0(0x12,0x2cccea8a,0x2ccda4f1,iVar17);
  uVar5 = 0xefc;
  pcVar13 = (char *)0x2ccceabb;
  goto LAB_0c16d25c;
LAB_0c16d3b0:
  func_0x0c4c83c0(0x12,0x2ccceafc,0x2ccda4c5);
  uVar5 = 0xd3a;
  pcVar13 = (char *)0x2cccbfbc;
  uVar6 = 0x2ccda4c5;
  uVar7 = unaff_r5;
  goto LAB_0c16d25e;
LAB_0c16d706:
  uRam403000e8 = uStack_34;
  uRam403000e4 = uRam403000e4 | 0x2000000;
  iVar8 = func_0x0c4c79d8();
  if (iVar8 == 0) {
    iVar8 = *(int *)(uVar15 * 0xc + 0x2ccda5a4);
    if (iVar8 == 24000000) {
      func_0x0c4c83c0(0x12,0x2ccced04,0x2ccda4f1,iVar17);
      uVar5 = 0x1027;
      pcVar13 = (char *)0x2ccced34;
      goto LAB_0c16d25c;
    }
    func_0x0c16badc(iVar8,uVar7);
    func_0x0c16c93c((uint)bVar2 << 1);
  }
  cVar1 = *(char *)(uVar15 * 0xc + 0x2ccda5aa);
  uVar7 = unaff_r5;
  if (cVar1 == '\x03') {
    iVar17 = 0;
  }
  else if (cVar1 == '\x06') {
    iVar17 = 1;
  }
  else {
    if (cVar1 != '\x01') {
      func_0x0c4c83c0(0x12,0x2ccced75,0x2ccda48d);
      uVar5 = 0xd84;
      pcVar13 = (char *)0x2cccbfbc;
      uVar6 = 0x2ccda48d;
      goto LAB_0c16d25e;
    }
    iVar17 = 2;
  }
  uVar16 = iVar17 << 4;
  if ((uRam200fe464 & 1) != 0) {
    uRam40300084 = uRam40300084 & 0xffffffcf | uVar16;
  }
  if ((uRam200fe464 & 2) != 0) {
    uRam40300088 = uRam40300088 & 0xffffffcf | uVar16;
  }
  if ((uRam200fe464 & 4) != 0) {
    uRam4030008c = uRam4030008c & 0xffffffcf | uVar16;
  }
  if ((uRam200fe464 & 8) != 0) {
    uRam40300098 = uRam40300098 & 0xfffffff9 | iVar17 << 1;
  }
  switch(*(undefined1 *)(uVar15 * 0xc + 0x2ccda5ab)) {
  case 0:
    uVar7 = 0;
    uVar15 = 0;
    break;
  case 1:
    uVar7 = 8;
    uVar15 = 0x40;
    break;
  case 2:
    uVar7 = 0x18;
    uVar15 = 0xc0;
    break;
  case 3:
    uVar7 = 0x38;
    uVar15 = 0x1c0;
    break;
  default:
    func_0x0c4c83c0(0x12,0x2ccced8e,0x2ccda46c);
    uVar5 = 0xda4;
    pcVar13 = (char *)0x2cccbfbc;
    uVar6 = 0x2ccda46c;
    goto LAB_0c16d25e;
  }
  if ((uRam200fe464 & 1) != 0) {
    uRam40300084 = uRam40300084 & 0xfffffe3f | uVar15;
  }
  if ((uRam200fe464 & 2) != 0) {
    uRam40300088 = uRam40300088 & 0xfffffe3f | uVar15;
  }
  if ((uRam200fe464 & 4) != 0) {
    uRam4030008c = uRam4030008c & 0xfffffe3f | uVar15;
  }
  if ((uRam200fe464 & 8) != 0) {
    uRam40300098 = uRam40300098 & 0xffffffc7 | uVar7;
  }
LAB_0c16d8ae:
  uVar15 = uRam200fe460;
  if (*(int *)(iVar14 + 0x200fe3dc) << 0x1b < 0) {
    for (; uVar15 != 0; uVar15 = uVar15 & ~uVar7) {
      bVar2 = func_0x0c164a18(uVar15);
      uVar7 = 1 << (uint)bVar2;
      uVar4 = func_0x0c16de50(uVar7);
      func_0x0c16c8cc(uVar7,uVar4);
    }
  }
  return 0;
}


