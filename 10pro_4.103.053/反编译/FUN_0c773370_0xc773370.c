// FUN_0c773370 @ 0xc773370  (thumb)

ushort FUN_0c773370(void)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  short sVar8;
  ushort uVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined4 uStack_b0;
  int iStack_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (uRam200e3574 != 0 || uRam200e3574 < (5 < uRam200e3570)) {
    FUN_0c8edbd8();
    uRam200e3570 = 5;
    uRam200e3574 = 0;
  }
  uRam2010e550 = 0;
  puVar12 = (undefined1 *)0x200e3428;
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      iStack_8c = *(int *)(puVar10 + 4);
      goto LAB_0c76ee42;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iStack_8c = 0;
LAB_0c76ee42:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      bVar11 = puVar10[1];
      goto LAB_0c76ee6e;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar11 = 0;
LAB_0c76ee6e:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uStack_90 = ((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76ee9c;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uStack_90 = 0;
LAB_0c76ee9c:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uStack_78 = *(undefined8 *)(puVar10 + 0x30);
      goto LAB_0c76eed6;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_78 = 0;
LAB_0c76eed6:
  func_0x0c596e18(&uStack_80,0,0x28);
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar9 = *(ushort *)(puVar10 + 8);
      goto joined_r0x0c76ef2c;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar9 = 0;
joined_r0x0c76ef2c:
  if (iStack_8c == 0) {
    return uVar9;
  }
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) goto LAB_0c76ef58;
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,9);
LAB_0c76ef58:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    uVar5 = FUN_0c773878(*puVar10);
    if (uVar5 != 0) {
      bVar2 = puVar10[0x18];
      uStack_94 = bVar2 & 1;
      uStack_98 = uStack_90 - 1 & 0xff;
      iStack_a0 = FUN_0c778590(iStack_8c);
      if (uStack_98 < 10) goto LAB_0c76f21c;
      if ((bVar2 & 1) == 0) goto LAB_0c76efa0;
      puVar10 = (undefined1 *)0x200e3428;
      goto LAB_0c76f0b8;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  uStack_98 = uStack_90 - 1 & 0xff;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xd);
  iStack_a0 = FUN_0c778590(iStack_8c);
  if (9 < uStack_98) {
LAB_0c76efa0:
    if (iStack_a0 == 0) {
      return uVar9;
    }
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        sVar8 = *(short *)(puVar10 + 8);
        goto LAB_0c76efd6;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
    sVar8 = 0;
LAB_0c76efd6:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        uVar15 = *(undefined4 *)(puVar10 + 4);
        goto LAB_0c76f006;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    uVar15 = 0;
LAB_0c76f006:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        uVar16 = puVar10[1];
        goto LAB_0c76f036;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar16 = 0;
LAB_0c76f036:
    iVar4 = FUN_0c77857c(uVar15);
    if (iVar4 != 0) {
      iStack_a0 = iVar4;
      if (sVar8 == 2) {
        FUN_0c76bf60(uVar16,uVar15);
        FUN_0c76ed24();
        uVar5 = 0;
        uVar9 = 1;
        uVar15 = 5;
        uStack_94 = 0;
      }
      else {
        FUN_0c774668(1);
        uVar9 = 2;
        uVar15 = 5;
        uVar5 = 0;
        uStack_94 = 0;
      }
      goto LAB_0c76f4ae;
    }
    uVar5 = 0;
    uStack_94 = uVar5;
    if (sVar8 != 0x84) {
      uVar9 = sVar8 + 1;
      uVar15 = 5;
      goto LAB_0c76f4ae;
    }
    uVar9 = 0x84;
    goto LAB_0c76f7a2;
  }
  uStack_94 = 0;
LAB_0c76f21c:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) goto LAB_0c76f240;
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
LAB_0c76f240:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      bVar2 = puVar10[1];
      goto LAB_0c76f274;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar2 = 0;
LAB_0c76f274:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar5 = ((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76f2a2;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar5 = 0;
LAB_0c76f2a2:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) goto LAB_0c76f2c6;
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76f2c6:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar9 = *(ushort *)(puVar10 + 8);
      goto LAB_0c76f2f6;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar9 = 0;
LAB_0c76f2f6:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar14 = (uint)(byte)puVar10[0x14];
      uVar17 = uVar14 - 1 & 0xff;
      goto LAB_0c76f32a;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  uVar17 = 0xff;
  uVar14 = 0;
LAB_0c76f32a:
  uStack_58 = 0;
  FUN_0c76e0cc(uVar5,&uStack_58);
  iVar4 = FUN_0c77eb38(&uStack_58);
  if ((iVar4 == 0) || (*(byte *)(iVar4 + 8) < uVar17)) {
    FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cca1904,0x2cddc370,uVar5);
    uVar5 = 0;
  }
  else if (uVar17 == *(byte *)(iVar4 + 8) - 1) {
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar13 = 0x200e3428;
        bRam200e3441 = bRam200e3441 | 4;
      }
      else {
        if (bRam200e3469 == bVar2) {
          iVar13 = 0x200e3468;
        }
        else if (bRam200e34a9 == bVar2) {
          iVar13 = 0x200e34a8;
        }
        else if (bRam200e34e9 == bVar2) {
          iVar13 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != bVar2) {
            uRam00000018 = uRam00000018 & 0xfffffbff;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc76fb08);
            (*pcVar1)();
          }
          iVar13 = 0x200e3528;
        }
        *(byte *)(iVar13 + 0x19) = *(byte *)(iVar13 + 0x19) | 4;
        if (bRam200e3469 == bVar2) {
          iVar13 = 0x200e3468;
        }
        else if (bRam200e34a9 == bVar2) {
          iVar13 = 0x200e34a8;
        }
        else if (bRam200e34e9 == bVar2) {
          iVar13 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != bVar2) goto LAB_0c76faf8;
          iVar13 = 0x200e3528;
        }
      }
      *(undefined4 *)(iVar13 + 0xc) = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
    }
    uVar5 = 1;
    uVar9 = 8;
  }
  else {
    iVar13 = iVar4 + uVar14 * 0xc;
    uVar9 = (ushort)*(byte *)(iVar13 + 0xc);
    FUN_0c773958(*(undefined2 *)(iVar13 + 0xe));
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar7 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar2) {
        iVar7 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar2) {
        iVar7 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar2) {
        iVar7 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar2) {
          uRam0000000c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76fae2);
          (*pcVar1)();
        }
        iVar7 = 0x200e3528;
      }
      *(uint *)(iVar7 + 0xc) = (uint)*(ushort *)(iVar13 + 0xe);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
    }
    FUN_0c77c5c0(0x94);
    if (iRam2010e0dc != 0) {
      FUN_0ca4ef40(3,0,0x2cc8ccd8,0x2cca1904,0x2cddc370);
      FUN_0c77c460(iRam2010e0dc);
      iRam2010e0dc = 0;
    }
    iRam2010e0dc = FUN_0c77c38c(0,0x94,0xc76aa01);
    uVar5 = 0;
  }
  FUN_0c77ea48(iVar4);
  uVar15 = 8;
  goto LAB_0c76f4ae;
code_r0x0c76f7e4:
  if (*(ushort *)(puVar10 + 0x12) <= uVar3) goto code_r0x0c76f83a;
  FUN_0c774668(1);
  FUN_0c76bf60(bVar2,uStack_b0);
  uVar5 = 0;
  uVar9 = 2;
  uVar15 = 0x31;
  goto LAB_0c76f750;
  while (puVar10 = puVar10 + 0x40, puVar10 != (undefined1 *)0x200e3568) {
LAB_0c76f0b8:
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uStack_b0 = *(undefined4 *)(puVar10 + 4);
      goto LAB_0c76f0e6;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uStack_b0 = 0;
LAB_0c76f0e6:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      bVar2 = puVar10[1];
      goto LAB_0c76f11a;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar2 = 0;
LAB_0c76f11a:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) goto LAB_0c76f13e;
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
LAB_0c76f13e:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) goto LAB_0c76f162;
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76f162:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar9 = *(ushort *)(puVar10 + 8);
      goto LAB_0c76f192;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar9 = 0;
LAB_0c76f192:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      uVar3 = *(ushort *)(puVar10 + 0x10);
      goto LAB_0c76f1c6;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,9);
  uVar3 = 0;
LAB_0c76f1c6:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar4 = FUN_0c773878(*puVar10);
    if (iVar4 != 0) {
      switch(uVar9) {
      case 0:
        goto code_r0x0c76f7d6;
      case 1:
        goto code_r0x0c76f7e4;
      case 2:
        goto code_r0x0c76f7a8;
      case 3:
        goto code_r0x0c76f74c;
      default:
        goto LAB_0c76fae4;
      }
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,10);
  switch(uVar9) {
  case 0:
code_r0x0c76f7d6:
    FUN_0c76ed24();
    goto code_r0x0c76f7da;
  case 1:
code_r0x0c76f83a:
    iVar4 = FUN_0c7a11ac(0,0x33);
    if (iVar4 == 0) {
      uVar9 = 1;
    }
    else {
      uVar5 = 0;
      uVar9 = 3;
    }
    uVar15 = 0x50;
    break;
  case 2:
code_r0x0c76f7a8:
    FUN_0c76ed24();
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        if (*(int *)(puVar10 + 4) == 6) {
          FUN_0c7719f0(6,2);
        }
        goto code_r0x0c76f7da;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
code_r0x0c76f7da:
    uVar5 = 0;
    uVar9 = 1;
    uVar15 = 0x50;
    break;
  case 3:
code_r0x0c76f74c:
    uVar9 = 3;
    uVar15 = 0x50;
    break;
  default:
LAB_0c76fae4:
    uVar5 = 0;
    uVar15 = 0x50;
  }
LAB_0c76f750:
  puVar6 = (undefined4 *)FUN_0c7a27f4(0,uVar15);
  if (puVar6 != (undefined4 *)0x0) {
    uVar15 = FUN_0c7a0e3c(puVar6,*puVar6,4);
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar4 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar2) {
        iVar4 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar2) {
        iVar4 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar2) {
        iVar4 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar2) {
LAB_0c76faf8:
          uRam0000000c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76fafc);
          (*pcVar1)();
        }
        iVar4 = 0x200e3528;
      }
      *(undefined4 *)(iVar4 + 0xc) = uVar15;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
    }
  }
LAB_0c76f7a2:
  uVar15 = 5;
LAB_0c76f4ae:
  FUN_0c77d124();
  if (bVar11 < 5) {
    if (bRam200e3429 == bVar11) {
      iVar4 = 0x200e3428;
    }
    else if (bRam200e3469 == bVar11) {
      iVar4 = 0x200e3468;
    }
    else if (bRam200e34a9 == bVar11) {
      iVar4 = 0x200e34a8;
    }
    else if (bRam200e34e9 == bVar11) {
      iVar4 = 0x200e34e8;
    }
    else {
      if (bRam200e3529 != bVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc76faf6);
        (*pcVar1)();
      }
      iVar4 = 0x200e3528;
    }
    if (*(ushort *)(iVar4 + 8) == uVar9) {
      if ((*(ushort *)(iVar4 + 0x18) & 0x3fc) == 0x50) {
        *(ushort *)(iVar4 + 10) = uVar9;
      }
      *(int *)(iVar4 + 4) = iStack_8c;
    }
    else {
      *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 8);
      *(int *)(iVar4 + 4) = iStack_8c;
      *(ushort *)(iVar4 + 8) = uVar9;
      FUN_0c8f7474(0xf0005,0);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar11);
  }
  uVar16 = (undefined1)uStack_90;
  if (uStack_94 == 0) {
    FUN_0c8f7474(0xf001e,0,0);
    if (uVar5 != 0) goto LAB_0c76f520;
    if ((9 < uStack_98) && (uStack_90 != 0x14)) goto LAB_0c76f646;
  }
  else {
    if (uVar5 != 0) {
      FUN_0c8f7474(0xf001e,0);
      goto LAB_0c76f520;
    }
    pcVar18 = (char *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*pcVar18);
      if (iVar4 != 0) {
        if (*pcVar18 != '\x02') goto LAB_0c76f6be;
        FUN_0c8f7474(0xf001e,0);
        goto LAB_0c76f646;
      }
      pcVar18 = pcVar18 + 0x40;
    } while (pcVar18 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76f6be:
    uStack_80 = CONCAT31(uStack_80._1_3_,uVar16);
    FUN_0c76c528(3,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
                 uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar11);
    FUN_0c8f7474(0xf001e,0);
LAB_0c76f646:
    FUN_0c8f7474(0xf0004,0);
  }
  FUN_0c7e35d4(uVar15);
LAB_0c76f520:
  if ((iStack_a0 != 0) && (iVar4 = FUN_0c77857c(iStack_8c), iVar4 == 0)) {
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        uVar15 = *(undefined4 *)(puVar10 + 4);
        goto LAB_0c76f87c;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    uVar15 = 0;
LAB_0c76f87c:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        uVar16 = puVar10[1];
        goto LAB_0c76f8a4;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar16 = 0;
LAB_0c76f8a4:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar4 = FUN_0c773878(*puVar10);
      if (iVar4 != 0) {
        uVar5 = ((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18;
        goto LAB_0c76f8cc;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
    uVar5 = 0;
LAB_0c76f8cc:
    do {
      iVar4 = FUN_0c773878(*puVar12);
      if (iVar4 != 0) {
        uStack_50 = *(undefined8 *)(puVar12 + 0x30);
        goto LAB_0c76f8f8;
      }
      puVar12 = puVar12 + 0x40;
    } while (puVar12 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
    uStack_50 = 0;
LAB_0c76f8f8:
    func_0x0c596e18(&uStack_58,0,0x28);
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar5);
    if ((uVar9 == 0x82) || (uVar9 == 0x84)) {
      FUN_0c76c02c();
      FUN_0c76c02c();
      FUN_0c76ed24();
      uVar19 = 8;
    }
    else {
      FUN_0c76c02c();
      FUN_0c774668(1);
      uVar19 = 7;
    }
    FUN_0c77094c(uVar19,uVar15,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
                 uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uVar16,0);
    return uVar9;
  }
  do {
    iVar4 = FUN_0c773878(*puVar12);
    if (iVar4 != 0) {
      sVar8 = *(short *)(puVar12 + 0x14) + 1;
      goto LAB_0c76f562;
    }
    puVar12 = puVar12 + 0x40;
  } while (puVar12 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  sVar8 = 1;
LAB_0c76f562:
  if (((uStack_98 < 10) || (uStack_90 == 0x14)) || (uVar5 == 0)) {
    if (bVar11 < 5) {
      if (bRam200e3429 == bVar11) {
        iVar4 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar11) {
        iVar4 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar11) {
        iVar4 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar11) {
        iVar4 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar11) {
          uRam00000014 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76faf0);
          (*pcVar1)();
        }
        iVar4 = 0x200e3528;
      }
      *(short *)(iVar4 + 0x14) = sVar8;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar11);
    }
    uStack_80 = CONCAT31(uStack_80._1_3_,uVar16);
    FUN_0c76c528(7,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
                 uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar11);
    if (uVar5 == 0) {
      if (uStack_94 == 0) {
        return uVar9;
      }
      FUN_0c797370(0);
      return uVar9;
    }
  }
  uStack_80 = CONCAT31(uStack_80._1_3_,uVar16);
  FUN_0c76c528(6,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
               uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar11);
  return uVar9;
}


