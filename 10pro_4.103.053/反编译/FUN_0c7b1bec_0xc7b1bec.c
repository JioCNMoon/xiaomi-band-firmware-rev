// FUN_0c7b1bec @ 0xc7b1bec  (thumb)

ushort FUN_0c7b1bec(int param_1)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  ushort uVar10;
  undefined1 *puVar11;
  int iVar12;
  byte bVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  uint uVar18;
  char *pcVar19;
  undefined4 uVar20;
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
  
  iVar12 = *(int *)(param_1 + 0xc);
  if (iVar12 != 0) {
    iVar12 = *(int *)(iVar12 + 0x34);
  }
  iVar6 = func_0x0c5971f8();
  piVar7 = (int *)FUN_0c7b0cb0();
  if (piVar7 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
  }
  else if (*piVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
  }
  else {
    *(undefined1 *)((int)piVar7 + 0x4a) = *(undefined1 *)((int)piVar7 + 0x45);
  }
  if ((iVar6 != 0) && (iVar6 = func_0x0c597298(iVar6), iVar6 != 0)) {
    func_0x0c595d70(iVar6,0);
  }
  puVar14 = (undefined1 *)0x200e3428;
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      iStack_8c = *(int *)(puVar11 + 4);
      goto LAB_0c76ee42;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iStack_8c = 0;
LAB_0c76ee42:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      bVar13 = puVar11[1];
      goto LAB_0c76ee6e;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar13 = 0;
LAB_0c76ee6e:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uStack_90 = ((uint)*(ushort *)(puVar11 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76ee9c;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uStack_90 = 0;
LAB_0c76ee9c:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uStack_78 = *(undefined8 *)(puVar11 + 0x30);
      goto LAB_0c76eed6;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_78 = 0;
LAB_0c76eed6:
  func_0x0c596e18(&uStack_80,0,0x28);
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uVar10 = *(ushort *)(puVar11 + 8);
      goto joined_r0x0c76ef2c;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar10 = 0;
joined_r0x0c76ef2c:
  if (iStack_8c == 0) {
    return uVar10;
  }
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) goto LAB_0c76ef58;
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,9);
LAB_0c76ef58:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    uVar4 = FUN_0c773878(*puVar11);
    if (uVar4 != 0) {
      bVar2 = puVar11[0x18];
      uStack_94 = bVar2 & 1;
      uStack_98 = uStack_90 - 1 & 0xff;
      iStack_a0 = FUN_0c778590(iStack_8c);
      if (uStack_98 < 10) goto LAB_0c76f21c;
      if ((bVar2 & 1) == 0) goto LAB_0c76efa0;
      puVar11 = (undefined1 *)0x200e3428;
      goto LAB_0c76f0b8;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  uStack_98 = uStack_90 - 1 & 0xff;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xd);
  iStack_a0 = FUN_0c778590(iStack_8c);
  if (9 < uStack_98) {
LAB_0c76efa0:
    if (iStack_a0 == 0) {
      return uVar10;
    }
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        sVar9 = *(short *)(puVar11 + 8);
        goto LAB_0c76efd6;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
    sVar9 = 0;
LAB_0c76efd6:
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        uVar16 = *(undefined4 *)(puVar11 + 4);
        goto LAB_0c76f006;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    uVar16 = 0;
LAB_0c76f006:
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        uVar17 = puVar11[1];
        goto LAB_0c76f036;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar17 = 0;
LAB_0c76f036:
    iVar12 = FUN_0c77857c(uVar16);
    if (iVar12 != 0) {
      iStack_a0 = iVar12;
      if (sVar9 == 2) {
        FUN_0c76bf60(uVar17,uVar16);
        FUN_0c76ed24();
        uVar4 = 0;
        uVar10 = 1;
        uVar16 = 5;
        uStack_94 = 0;
      }
      else {
        FUN_0c774668(1);
        uVar10 = 2;
        uVar16 = 5;
        uVar4 = 0;
        uStack_94 = 0;
      }
      goto LAB_0c76f4ae;
    }
    uVar4 = 0;
    uStack_94 = uVar4;
    if (sVar9 != 0x84) {
      uVar10 = sVar9 + 1;
      uVar16 = 5;
      goto LAB_0c76f4ae;
    }
    uVar10 = 0x84;
    goto LAB_0c76f7a2;
  }
  uStack_94 = 0;
LAB_0c76f21c:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) goto LAB_0c76f240;
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
LAB_0c76f240:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) {
      bVar2 = puVar11[1];
      goto LAB_0c76f274;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar2 = 0;
LAB_0c76f274:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) {
      uVar4 = ((uint)*(ushort *)(puVar11 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76f2a2;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar4 = 0;
LAB_0c76f2a2:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) goto LAB_0c76f2c6;
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76f2c6:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) {
      uVar10 = *(ushort *)(puVar11 + 8);
      goto LAB_0c76f2f6;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar10 = 0;
LAB_0c76f2f6:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar12 = FUN_0c773878(*puVar11);
    if (iVar12 != 0) {
      uVar15 = (uint)(byte)puVar11[0x14];
      uVar18 = uVar15 - 1 & 0xff;
      goto LAB_0c76f32a;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  uVar18 = 0xff;
  uVar15 = 0;
LAB_0c76f32a:
  uStack_58 = 0;
  FUN_0c76e0cc(uVar4,&uStack_58);
  iVar12 = FUN_0c77eb38(&uStack_58);
  if ((iVar12 == 0) || (*(byte *)(iVar12 + 8) < uVar18)) {
    FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cca1904,0x2cddc370,uVar4);
    uVar4 = 0;
  }
  else if (uVar18 == *(byte *)(iVar12 + 8) - 1) {
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar6 = 0x200e3428;
        bRam200e3441 = bRam200e3441 | 4;
      }
      else {
        if (bRam200e3469 == bVar2) {
          iVar6 = 0x200e3468;
        }
        else if (bRam200e34a9 == bVar2) {
          iVar6 = 0x200e34a8;
        }
        else if (bRam200e34e9 == bVar2) {
          iVar6 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != bVar2) {
            uRam00000018 = uRam00000018 & 0xfffffbff;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc76fb08);
            (*pcVar1)();
          }
          iVar6 = 0x200e3528;
        }
        *(byte *)(iVar6 + 0x19) = *(byte *)(iVar6 + 0x19) | 4;
        if (bRam200e3469 == bVar2) {
          iVar6 = 0x200e3468;
        }
        else if (bRam200e34a9 == bVar2) {
          iVar6 = 0x200e34a8;
        }
        else if (bRam200e34e9 == bVar2) {
          iVar6 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != bVar2) goto LAB_0c76faf8;
          iVar6 = 0x200e3528;
        }
      }
      *(undefined4 *)(iVar6 + 0xc) = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
    }
    uVar4 = 1;
    uVar10 = 8;
  }
  else {
    iVar6 = iVar12 + uVar15 * 0xc;
    uVar10 = (ushort)*(byte *)(iVar6 + 0xc);
    FUN_0c773958(*(undefined2 *)(iVar6 + 0xe));
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar8 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar2) {
        iVar8 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar2) {
        iVar8 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar2) {
        iVar8 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar2) {
          uRam0000000c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76fae2);
          (*pcVar1)();
        }
        iVar8 = 0x200e3528;
      }
      *(uint *)(iVar8 + 0xc) = (uint)*(ushort *)(iVar6 + 0xe);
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
    iRam2010e0dc = FUN_0c77c38c(0,0x94,&UNK_0c76aa01);
    uVar4 = 0;
  }
  FUN_0c77ea48(iVar12);
  uVar16 = 8;
  goto LAB_0c76f4ae;
code_r0x0c76f7e4:
  if (*(ushort *)(puVar11 + 0x12) <= uVar3) goto code_r0x0c76f83a;
  FUN_0c774668(1);
  FUN_0c76bf60(bVar2,uStack_b0);
  uVar4 = 0;
  uVar10 = 2;
  uVar16 = 0x31;
  goto LAB_0c76f750;
  while (puVar11 = puVar11 + 0x40, puVar11 != (undefined1 *)0x200e3568) {
LAB_0c76f0b8:
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uStack_b0 = *(undefined4 *)(puVar11 + 4);
      goto LAB_0c76f0e6;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uStack_b0 = 0;
LAB_0c76f0e6:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      bVar2 = puVar11[1];
      goto LAB_0c76f11a;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar2 = 0;
LAB_0c76f11a:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) goto LAB_0c76f13e;
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
LAB_0c76f13e:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) goto LAB_0c76f162;
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
LAB_0c76f162:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uVar10 = *(ushort *)(puVar11 + 8);
      goto LAB_0c76f192;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar10 = 0;
LAB_0c76f192:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      uVar3 = *(ushort *)(puVar11 + 0x10);
      goto LAB_0c76f1c6;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,9);
  uVar3 = 0;
LAB_0c76f1c6:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar11);
    if (iVar6 != 0) {
      switch(uVar10) {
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
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,10);
  switch(uVar10) {
  case 0:
code_r0x0c76f7d6:
    FUN_0c76ed24();
    goto code_r0x0c76f7da;
  case 1:
code_r0x0c76f83a:
    iVar6 = FUN_0c7a11ac(iVar12,0x33);
    if (iVar6 == 0) {
      uVar10 = 1;
    }
    else {
      uVar4 = 0;
      uVar10 = 3;
    }
    uVar16 = 0x50;
    break;
  case 2:
code_r0x0c76f7a8:
    FUN_0c76ed24();
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar11);
      if (iVar6 != 0) {
        if (*(int *)(puVar11 + 4) == 6) {
          FUN_0c7719f0(6,2);
        }
        goto code_r0x0c76f7da;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
code_r0x0c76f7da:
    uVar4 = 0;
    uVar10 = 1;
    uVar16 = 0x50;
    break;
  case 3:
code_r0x0c76f74c:
    uVar10 = 3;
    uVar16 = 0x50;
    break;
  default:
LAB_0c76fae4:
    uVar4 = 0;
    uVar16 = 0x50;
  }
LAB_0c76f750:
  puVar5 = (undefined4 *)FUN_0c7a27f4(iVar12,uVar16);
  if (puVar5 != (undefined4 *)0x0) {
    uVar16 = FUN_0c7a0e3c(puVar5,*puVar5,4);
    if (bVar2 < 5) {
      if (bRam200e3429 == bVar2) {
        iVar12 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar2) {
        iVar12 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar2) {
        iVar12 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar2) {
        iVar12 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar2) {
LAB_0c76faf8:
          uRam0000000c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76fafc);
          (*pcVar1)();
        }
        iVar12 = 0x200e3528;
      }
      *(undefined4 *)(iVar12 + 0xc) = uVar16;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar2);
    }
  }
LAB_0c76f7a2:
  uVar16 = 5;
LAB_0c76f4ae:
  FUN_0c77d124();
  if (bVar13 < 5) {
    if (bRam200e3429 == bVar13) {
      iVar12 = 0x200e3428;
    }
    else if (bRam200e3469 == bVar13) {
      iVar12 = 0x200e3468;
    }
    else if (bRam200e34a9 == bVar13) {
      iVar12 = 0x200e34a8;
    }
    else if (bRam200e34e9 == bVar13) {
      iVar12 = 0x200e34e8;
    }
    else {
      if (bRam200e3529 != bVar13) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc76faf6);
        (*pcVar1)();
      }
      iVar12 = 0x200e3528;
    }
    if (*(ushort *)(iVar12 + 8) == uVar10) {
      if ((*(ushort *)(iVar12 + 0x18) & 0x3fc) == 0x50) {
        *(ushort *)(iVar12 + 10) = uVar10;
      }
      *(int *)(iVar12 + 4) = iStack_8c;
    }
    else {
      *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 8);
      *(int *)(iVar12 + 4) = iStack_8c;
      *(ushort *)(iVar12 + 8) = uVar10;
      FUN_0c8f7474(0xf0005,0);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar13);
  }
  uVar17 = (undefined1)uStack_90;
  if (uStack_94 == 0) {
    FUN_0c8f7474(0xf001e,0,0);
    if (uVar4 != 0) goto LAB_0c76f520;
    if ((9 < uStack_98) && (uStack_90 != 0x14)) goto LAB_0c76f646;
  }
  else {
    if (uVar4 != 0) {
      FUN_0c8f7474(0xf001e,0);
      goto LAB_0c76f520;
    }
    pcVar19 = (char *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*pcVar19);
      if (iVar12 != 0) {
        if (*pcVar19 != '\x02') goto LAB_0c76f6be;
        FUN_0c8f7474(0xf001e,0);
        goto LAB_0c76f646;
      }
      pcVar19 = pcVar19 + 0x40;
    } while (pcVar19 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76f6be:
    uStack_80 = CONCAT31(uStack_80._1_3_,uVar17);
    FUN_0c76c528(3,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
                 uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar13);
    FUN_0c8f7474(0xf001e,0);
LAB_0c76f646:
    FUN_0c8f7474(0xf0004,0);
  }
  FUN_0c7e35d4(uVar16);
LAB_0c76f520:
  if ((iStack_a0 != 0) && (iVar12 = FUN_0c77857c(iStack_8c), iVar12 == 0)) {
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        uVar16 = *(undefined4 *)(puVar11 + 4);
        goto LAB_0c76f87c;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    uVar16 = 0;
LAB_0c76f87c:
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        uVar17 = puVar11[1];
        goto LAB_0c76f8a4;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar17 = 0;
LAB_0c76f8a4:
    puVar11 = (undefined1 *)0x200e3428;
    do {
      iVar12 = FUN_0c773878(*puVar11);
      if (iVar12 != 0) {
        uVar4 = ((uint)*(ushort *)(puVar11 + 0x18) << 0x16) >> 0x18;
        goto LAB_0c76f8cc;
      }
      puVar11 = puVar11 + 0x40;
    } while (puVar11 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
    uVar4 = 0;
LAB_0c76f8cc:
    do {
      iVar12 = FUN_0c773878(*puVar14);
      if (iVar12 != 0) {
        uStack_50 = *(undefined8 *)(puVar14 + 0x30);
        goto LAB_0c76f8f8;
      }
      puVar14 = puVar14 + 0x40;
    } while (puVar14 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
    uStack_50 = 0;
LAB_0c76f8f8:
    func_0x0c596e18(&uStack_58,0,0x28);
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar4);
    if ((uVar10 == 0x82) || (uVar10 == 0x84)) {
      FUN_0c76c02c();
      FUN_0c76c02c();
      FUN_0c76ed24();
      uVar20 = 8;
    }
    else {
      FUN_0c76c02c();
      FUN_0c774668(1);
      uVar20 = 7;
    }
    FUN_0c77094c(uVar20,uVar16,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
                 uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uVar17,0);
    return uVar10;
  }
  do {
    iVar12 = FUN_0c773878(*puVar14);
    if (iVar12 != 0) {
      sVar9 = *(short *)(puVar14 + 0x14) + 1;
      goto LAB_0c76f562;
    }
    puVar14 = puVar14 + 0x40;
  } while (puVar14 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  sVar9 = 1;
LAB_0c76f562:
  if (((uStack_98 < 10) || (uStack_90 == 0x14)) || (uVar4 == 0)) {
    if (bVar13 < 5) {
      if (bRam200e3429 == bVar13) {
        iVar12 = 0x200e3428;
      }
      else if (bRam200e3469 == bVar13) {
        iVar12 = 0x200e3468;
      }
      else if (bRam200e34a9 == bVar13) {
        iVar12 = 0x200e34a8;
      }
      else if (bRam200e34e9 == bVar13) {
        iVar12 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != bVar13) {
          uRam00000014 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76faf0);
          (*pcVar1)();
        }
        iVar12 = 0x200e3528;
      }
      *(short *)(iVar12 + 0x14) = sVar9;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar13);
    }
    uStack_80 = CONCAT31(uStack_80._1_3_,uVar17);
    FUN_0c76c528(7,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
                 uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar13);
    if (uVar4 == 0) {
      if (uStack_94 == 0) {
        return uVar10;
      }
      FUN_0c797370(0);
      return uVar10;
    }
  }
  uStack_80 = CONCAT31(uStack_80._1_3_,uVar17);
  FUN_0c76c528(6,iStack_8c,uStack_80,uStack_7c,(undefined4)uStack_78,uStack_78._4_4_,uStack_70,
               uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,bVar13);
  return uVar10;
}


