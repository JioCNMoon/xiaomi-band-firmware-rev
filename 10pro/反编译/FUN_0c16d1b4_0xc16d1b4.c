// FUN_0c16d1b4 @ 0xc16d1b4  (thumb)

undefined4 FUN_0c16d1b4(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_r5;
  int iVar15;
  bool bVar16;
  uint uStack_34;
  
  if (param_2 == 0) {
    if ((*(uint *)(param_3 + 0x14) & 0xc) == 0) goto LAB_0c16d1f0;
    unaff_r5 = 0x40300000;
    if (param_3[8] == '\x02') {
      if (*(int *)(param_3 + 0xc) != 3) {
        func_0x0c4c83c0(0x42,0x2ccce8e3,0x2ccda4f1);
      }
      uVar13 = uRam40300044 | 1;
      goto LAB_0c16d1e8;
    }
    pcVar12 = param_3;
    if (param_3[8] == '\x01') goto LAB_0c16d262;
    func_0x0c4c83c0(0x12,0x2ccce912,0x2ccda4f1);
    uVar11 = 0xea2;
    pcVar12 = (char *)0x2ccce92a;
  }
  else {
    if ((*(uint *)(param_3 + 0x14) & 0xc) != 0) {
      uRam200fe460 = *(uint *)(param_3 + 0xc);
      unaff_r5 = 0;
      if ((uRam200fe460 & 0x10000) == 0) {
        uVar13 = 0;
        uVar6 = uRam200fe460;
        uRam200fe464 = uVar13;
      }
      else {
        uVar13 = 8;
        uVar6 = uRam200fe460 & 0xfffeffff;
        uRam200fe464 = uVar13;
      }
      while (uVar6 != 0) {
        if (unaff_r5 == 3) {
LAB_0c16d464:
          func_0x0c4c83c0(0x13,0x2ccceb32,0x2ccda4f1,uVar6,uVar13);
          uVar11 = 0xfc6;
          pcVar12 = (char *)0x2ccceb5d;
          goto LAB_0c16d25c;
        }
        bVar2 = FUN_0c164a18(uVar6);
        for (; uVar14 = 1 << (unaff_r5 & 0xff), (uVar14 & uVar13) != 0; unaff_r5 = unaff_r5 + 1) {
          if (unaff_r5 == 3) goto LAB_0c16d464;
        }
        if (unaff_r5 == 3) goto LAB_0c16d464;
        uVar8 = (uint)bVar2;
        uRam200fe464 = uVar14 | uRam200fe464;
        uVar13 = uVar13 | uRam200fe464;
        uVar14 = 0x100 << (unaff_r5 & 0xff);
        if ((0xff00 >> uVar8) << 0x1f < 0) {
          uVar9 = FUN_0c16de68();
          uRam403000c8 = uRam403000c8 & ~(7 << (unaff_r5 * 3 & 0xff)) |
                         (uVar9 & 7) << (unaff_r5 * 3 & 0xff);
          uRam403000c4 = uVar14 | uRam403000c4;
        }
        else {
          *(uint *)(unaff_r5 * 4 + 0x40300084) =
               *(uint *)(unaff_r5 * 4 + 0x40300084) & 0xfffffff1 | (uVar8 & 7) << 1;
          uRam403000c4 = uRam403000c4 & ~uVar14;
        }
        unaff_r5 = unaff_r5 + 1;
        uVar6 = uVar6 & ~(1 << uVar8);
      }
    }
    uVar13 = *(uint *)(param_3 + 0x14) & 1;
    if (uVar13 != 0) {
      cVar1 = *param_3;
      if (cVar1 == '\x18') {
        uVar13 = 2;
      }
      else if (cVar1 == ' ') {
        uVar13 = 4;
      }
      else if (cVar1 != '\x10') {
        func_0x0c4c83c0(0x12,0x2ccceb6a,0x2ccda4f1);
        uVar11 = 0xfd3;
        pcVar12 = (char *)0x2cccbfbc;
        goto LAB_0c16d25c;
      }
      uRam40300040 = uRam40300040 & 0xfffffff8 | uVar13;
    }
    uVar6 = 0;
    uVar13 = 0;
    do {
      unaff_r5 = 1 << (uVar13 & 0xff);
      bVar16 = (unaff_r5 & uRam200fe464) != 0;
      if (bVar16) {
        uVar6 = uVar6 + 1;
      }
      uVar13 = uVar13 + 1;
      if (bVar16) {
        uVar6 = uVar6 & 0xff;
      }
    } while (uVar13 != 4);
    if ((byte)param_3[8] == uVar6) {
      if (-1 < *(int *)(param_3 + 0x14) << 0x1e) goto LAB_0c16d8ae;
      uVar13 = 0;
      iVar15 = *(int *)(param_3 + 4);
      do {
        iVar7 = uVar13 * 0xc;
        unaff_r5 = iVar7 + 0x2ccda5a0;
        if (*(int *)(iVar7 + 0x2ccda5a0) == iVar15) {
          uVar6 = (uint)*(byte *)(iVar7 + 0x2ccda5a8);
          bVar2 = *(byte *)(iVar7 + 0x2ccda5a9);
          if ((int)(short)((ushort)*(byte *)(iVar7 + 0x2ccda5a8) / (ushort)bVar2) *
              (int)(short)(ushort)bVar2 - uVar6 != 0) {
            func_0x0c4c83c0(0x14,0x2cccebdd,0x2ccda4f1,iVar15,uVar6,(uint)bVar2);
            uVar11 = 0xfec;
            pcVar12 = (char *)0x2cccec1a;
            goto LAB_0c16d25c;
          }
          func_0x0c4c83c0(0x42,0x2cccec7d,0x2ccda4f1,iVar15);
          iVar10 = func_0x0c4c79d8();
          if ((iVar10 != 0) && (*(int *)(iVar7 + 0x2ccda5a4) != 24000000)) {
            cRam200fe475 = param_3[8];
            if (((uRam403000e4 & 0x400) == 0) || (bRam200fe477 != uVar13)) {
              bRam200fe477 = (byte)uVar13;
              uRam403000e4 = uRam403000e4 & 0xfffffbff;
              FUN_0c16c5e0();
              FUN_0c16c770();
              uRam403000f0 = FUN_0c16c5b4();
              FUN_0c16c5e0();
              uRam403000e4 = uRam403000e4 | 0x400;
            }
            uRam403000e4 = uRam403000e4 & 0xffffff8f | ((byte)param_3[8] - 1 & 7) << 4;
          }
          uVar14 = 0;
          uStack_34 = 0;
          unaff_r5 = uRam200fe460;
          goto LAB_0c16d696;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != 0x10);
      func_0x0c4c83c0(0x12,0x2cccedf4,0x2ccda4f1,iVar15);
      uVar11 = 0xfe9;
      pcVar12 = (char *)0x2cccee18;
    }
    else {
      func_0x0c4c83c0(0x14,0x2ccceb7f,0x2ccda4f1,uRam200fe460,uRam200fe464,(uint)(byte)param_3[8]);
      uVar11 = 0xfde;
      pcVar12 = (char *)0x2cccebc5;
    }
  }
LAB_0c16d25c:
  uVar5 = 0x2ccda4da;
  uVar6 = unaff_r5;
LAB_0c16d25e:
  FUN_0c124180(uVar5,uVar11);
  unaff_r5 = uVar6;
LAB_0c16d262:
  if (3 < *(uint *)(pcVar12 + 0xc)) {
    func_0x0c4c83c0(0x12,0x2ccce950,0x2ccda4f1);
    uVar11 = 0xea4;
    pcVar12 = (char *)0x2ccce96f;
    goto LAB_0c16d25c;
  }
  uVar13 = *(uint *)(unaff_r5 + 0x44) & 0xfffffffe;
LAB_0c16d1e8:
  *(uint *)(unaff_r5 + 0x44) = uVar13;
  uRam200fe468 = 1;
LAB_0c16d1f0:
  if (*(int *)(param_3 + 0x14) << 0x1f < 0) {
    cVar1 = *param_3;
    if (cVar1 == '\x10') {
      uRam40300044 = uRam40300044 & 0xfffffff3 | 4;
    }
    else if (cVar1 == '\x18') {
      uRam40300044 = uRam40300044 & 0xfffffff3;
    }
    else {
      if (cVar1 != ' ') {
        func_0x0c4c83c0(0x12,0x2ccce9b6,0x2ccda4f1);
        uVar11 = 0xeb3;
        pcVar12 = (char *)0x2cccbfbc;
        goto LAB_0c16d25c;
      }
      uRam40300044 = uRam40300044 & 0xfffffff3 | 8;
    }
  }
  if (-1 < *(int *)(param_3 + 0x14) << 0x1e) goto LAB_0c16d3de;
  uVar13 = 0;
  iVar15 = *(int *)(param_3 + 4);
  while( true ) {
    unaff_r5 = uVar13 * 0x10;
    iVar7 = uVar13 * 0x10;
    if (*(int *)(unaff_r5 + 0x2ccda660) == iVar15) break;
    uVar13 = uVar13 + 1;
    if (uVar13 == 0x12) {
      func_0x0c4c83c0(0x12,0x2ccceda9,0x2ccda4f1,iVar15);
      uVar11 = 0xecd;
      pcVar12 = (char *)0x2cccedce;
      goto LAB_0c16d25c;
    }
  }
  bVar2 = *(byte *)(iVar7 + 0x2ccda668);
  bVar3 = *(byte *)(iVar7 + 0x2ccda669);
  if ((int)(short)((ushort)bVar2 / (ushort)bVar3) * (int)(short)(ushort)bVar3 - (uint)bVar2 != 0) {
    func_0x0c4c83c0(0x14,0x2ccce9cc,0x2ccda4f1,iVar15,(uint)bVar2,bVar3);
    uVar11 = 0xed0;
    pcVar12 = (char *)0x2cccea0a;
    goto LAB_0c16d25c;
  }
  func_0x0c4c83c0(0x42,0x2cccea6d,0x2ccda4f1,iVar15);
  uVar6 = func_0x0c4c79d8();
  if (uVar6 == 0) {
LAB_0c16d35a:
    uVar13 = 0x82;
  }
  else {
    if (*(int *)(iVar7 + 0x2ccda664) == 24000000) {
      uVar6 = 0;
      goto LAB_0c16d35a;
    }
    if (((uRam403000e4 & 0x80) == 0) || (bRam200fe476 != uVar13)) {
      bRam200fe476 = (byte)uVar13;
      uRam403000e4 = uRam403000e4 & 0xffffff7f;
      FUN_0c16c5e0();
      FUN_0c16c738();
      uRam403000ec = FUN_0c16c5b4();
      FUN_0c16c5e0();
      uRam403000e4 = uRam403000e4 | 0x80;
    }
    uVar13 = 2;
    uVar6 = (uRam200fe468 & 1) << 1;
  }
  uRam403000e4 = uRam403000e4 & ~uVar13 | uVar6;
  iVar7 = func_0x0c4c79d8();
  if (iVar7 == 0) {
    if (*(int *)(unaff_r5 + 0x2ccda664) == 24000000) goto code_r0x0c16d344;
    FUN_0c16badc(*(int *)(unaff_r5 + 0x2ccda664),*(undefined1 *)(unaff_r5 + 0x2ccda668));
    FUN_0c16c964((uint)*(byte *)(unaff_r5 + 0x2ccda669) << 1);
  }
  switch(*(undefined1 *)(unaff_r5 + 0x2ccda66a)) {
  case 1:
    iVar15 = 4;
    break;
  case 2:
    iVar15 = 0;
    break;
  case 3:
    iVar15 = 1;
    break;
  case 4:
    iVar15 = 2;
    break;
  default:
    goto LAB_0c16d3b0;
  case 6:
    iVar15 = 3;
  }
  uVar6 = unaff_r5 + 0x2ccda660;
  switch(*(undefined1 *)(unaff_r5 + 0x2ccda66b)) {
  case 0:
    uVar13 = 0;
    break;
  case 1:
    uVar13 = 0x800;
    break;
  case 2:
    uVar13 = 0x1800;
    break;
  case 3:
    uVar13 = 0x3800;
    break;
  default:
    uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar15 << 0xe;
    func_0x0c4c83c0(0x12,0x2ccceb13,0x2ccda4a4);
    uVar11 = 0xd0d;
    pcVar12 = (char *)0x2cccbfbc;
    uVar5 = 0x2ccda4a4;
    goto LAB_0c16d25e;
  }
  uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar15 << 0xe | uVar13;
LAB_0c16d3de:
  if (-1 < *(int *)(param_3 + 0x14) << 0x1b) {
    return 0;
  }
  uVar11 = aKJMI((byte)param_3[0x10] >> 1);
  FUN_0c16c7e4(3,uVar11);
  return 0;
LAB_0c16d696:
  if (unaff_r5 == 0) goto LAB_0c16d706;
  if (uVar14 == 0x10) {
    func_0x0c4c83c0(0x12,0x2cccece8,0x2ccda4f1,unaff_r5);
    uVar11 = 0x101e;
    pcVar12 = (char *)0x2ccceb5d;
    goto LAB_0c16d25c;
  }
  bVar3 = FUN_0c164a18(unaff_r5);
  uVar8 = (uint)bVar3;
  unaff_r5 = unaff_r5 & ~(1 << uVar8);
  if (uVar8 == 0x10) {
    uVar9 = 3;
  }
  else {
    bVar3 = FUN_0c16c69c();
    uVar9 = (uint)bVar3;
    if (2 < uVar9) {
      func_0x0c4c83c0(0x14,0x2cccec99,0x2ccda4f1,uVar8,uRam200fe460,uRam200fe464);
      uVar11 = 0x1018;
      pcVar12 = (char *)0x2ccceccb;
      goto LAB_0c16d25c;
    }
  }
  uStack_34 = uStack_34 | uVar9 << (uVar14 & 0xff);
  uVar14 = uVar14 + 4;
  goto LAB_0c16d696;
code_r0x0c16d344:
  func_0x0c4c83c0(0x12,0x2cccea8a,0x2ccda4f1,iVar15);
  uVar11 = 0xefc;
  pcVar12 = (char *)0x2ccceabb;
  goto LAB_0c16d25c;
LAB_0c16d3b0:
  func_0x0c4c83c0(0x12,0x2ccceafc,0x2ccda4c5);
  uVar11 = 0xd3a;
  pcVar12 = (char *)0x2cccbfbc;
  uVar5 = 0x2ccda4c5;
  uVar6 = unaff_r5;
  goto LAB_0c16d25e;
LAB_0c16d706:
  uRam403000e8 = uStack_34;
  uRam403000e4 = uRam403000e4 | 0x2000000;
  iVar7 = func_0x0c4c79d8();
  if (iVar7 == 0) {
    iVar7 = *(int *)(uVar13 * 0xc + 0x2ccda5a4);
    if (iVar7 == 24000000) {
      func_0x0c4c83c0(0x12,0x2ccced04,0x2ccda4f1,iVar15);
      uVar11 = 0x1027;
      pcVar12 = (char *)0x2ccced34;
      goto LAB_0c16d25c;
    }
    FUN_0c16badc(iVar7,uVar6);
    FUN_0c16c93c((uint)bVar2 << 1);
  }
  cVar1 = *(char *)(uVar13 * 0xc + 0x2ccda5aa);
  uVar6 = unaff_r5;
  if (cVar1 == '\x03') {
    iVar15 = 0;
  }
  else if (cVar1 == '\x06') {
    iVar15 = 1;
  }
  else {
    if (cVar1 != '\x01') {
      func_0x0c4c83c0(0x12,0x2ccced75,0x2ccda48d);
      uVar11 = 0xd84;
      pcVar12 = (char *)0x2cccbfbc;
      uVar5 = 0x2ccda48d;
      goto LAB_0c16d25e;
    }
    iVar15 = 2;
  }
  uVar14 = iVar15 << 4;
  if ((uRam200fe464 & 1) != 0) {
    uRam40300084 = uRam40300084 & 0xffffffcf | uVar14;
  }
  if ((uRam200fe464 & 2) != 0) {
    uRam40300088 = uRam40300088 & 0xffffffcf | uVar14;
  }
  if ((uRam200fe464 & 4) != 0) {
    uRam4030008c = uRam4030008c & 0xffffffcf | uVar14;
  }
  if ((uRam200fe464 & 8) != 0) {
    uRam40300098 = uRam40300098 & 0xfffffff9 | iVar15 << 1;
  }
  switch(*(undefined1 *)(uVar13 * 0xc + 0x2ccda5ab)) {
  case 0:
    uVar6 = 0;
    uVar13 = 0;
    break;
  case 1:
    uVar6 = 8;
    uVar13 = 0x40;
    break;
  case 2:
    uVar6 = 0x18;
    uVar13 = 0xc0;
    break;
  case 3:
    uVar6 = 0x38;
    uVar13 = 0x1c0;
    break;
  default:
    func_0x0c4c83c0(0x12,0x2ccced8e,0x2ccda46c);
    uVar11 = 0xda4;
    pcVar12 = (char *)0x2cccbfbc;
    uVar5 = 0x2ccda46c;
    goto LAB_0c16d25e;
  }
  if ((uRam200fe464 & 1) != 0) {
    uRam40300084 = uRam40300084 & 0xfffffe3f | uVar13;
  }
  if ((uRam200fe464 & 2) != 0) {
    uRam40300088 = uRam40300088 & 0xfffffe3f | uVar13;
  }
  if ((uRam200fe464 & 4) != 0) {
    uRam4030008c = uRam4030008c & 0xfffffe3f | uVar13;
  }
  if ((uRam200fe464 & 8) != 0) {
    uRam40300098 = uRam40300098 & 0xffffffc7 | uVar6;
  }
LAB_0c16d8ae:
  uVar13 = uRam200fe460;
  if (*(int *)(param_3 + 0x14) << 0x1b < 0) {
    for (; uVar13 != 0; uVar13 = uVar13 & ~uVar6) {
      bVar2 = FUN_0c164a18(uVar13);
      uVar6 = 1 << (uint)bVar2;
      uVar4 = FUN_0c16de50(uVar6);
      FUN_0c16c8cc(uVar6,uVar4);
    }
  }
  return 0;
}


