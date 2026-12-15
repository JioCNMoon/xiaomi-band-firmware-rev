// FUN_0c76d79c @ 0xc76d79c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */

void FUN_0c76d79c(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  byte *pbVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 unaff_r5;
  undefined1 uVar11;
  undefined4 unaff_r6;
  char *pcVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined8 unaff_d8;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  pbVar8 = (byte *)0x200e3428;
  while( true ) {
    uStack_1c = FUN_0c773878(*pbVar8);
    if (uStack_1c != 0) break;
    pbVar8 = pbVar8 + 0x40;
    if (pbVar8 == (byte *)0x200e3568) {
      uStack_20 = 0x2cddc3fc;
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
      if ((param_1 != 0) || (cRam2010e0c1 == '\0')) {
        return;
      }
      uStack_1c = 0;
LAB_0c76d814:
      uStack_20 = 0x2cddc548;
      cRam2010e0c1 = (char)param_1;
      FUN_0ca4ef40(6,0,0x2cc8c920,0x2cca1904);
      return;
    }
  }
  uStack_1c = (uint)*pbVar8;
  uStack_28 = (undefined4)unaff_d8;
  puStack_24 = (undefined1 *)((ulonglong)unaff_d8 >> 0x20);
  if (param_1 != 0) {
    if (uStack_1c != 2) {
      return;
    }
    uStack_20 = 0x2cddc548;
    cRam2010e0c1 = 1;
    FUN_0ca4ef40(6,0,0x2cc8c8fc,0x2cca1904);
    pcVar12 = (char *)0x200e3428;
    uStack_20 = unaff_r4;
    uStack_1c = unaff_r5;
    uStack_18 = unaff_r6;
    FUN_0c8f7474(0xf001e,0);
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar5 = FUN_0c773878(*puVar10);
      if (iVar5 != 0) {
        iVar5 = *(int *)(puVar10 + 4);
        goto LAB_0c76d290;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    iVar5 = 0;
LAB_0c76d290:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uVar9 = (uint)(byte)puVar10[1];
        goto LAB_0c76d2bc;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar9 = 0;
LAB_0c76d2bc:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uVar11 = (undefined1)(((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18);
        goto LAB_0c76d2ec;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
    uVar11 = 0;
LAB_0c76d2ec:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uStack_48 = *(undefined8 *)(puVar10 + 0x30);
        goto LAB_0c76d31a;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
    uStack_48 = 0;
LAB_0c76d31a:
    func_0x0c596e18(&uStack_50,0,0x28);
    uStack_50 = CONCAT71(uStack_50._1_7_,uVar11);
    if (iVar5 == 0) {
      FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc4ac);
      return;
    }
    do {
      iVar6 = FUN_0c773878(*pcVar12);
      if (iVar6 != 0) {
        if (*pcVar12 == '\x06') {
          FUN_0ca4ef40(4,0,0x2cc8c414,0x2cca1904,0x2cddc4ac);
          return;
        }
        goto LAB_0c76d356;
      }
      pcVar12 = pcVar12 + 0x40;
    } while (pcVar12 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d356:
    iVar6 = FUN_0c773298();
    uVar7 = uStack_1c;
    uVar2 = uStack_20;
    puVar10 = puStack_24;
    if (iVar6 != 0) {
      FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc4ac);
      uStack_58 = uVar9;
      FUN_0c76c528(0xb,iVar5,(undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,
                   uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
      return;
    }
    uStack_1c = uStack_18;
    uStack_20 = uVar7;
    puStack_24 = (undefined1 *)uVar2;
    puVar13 = (undefined1 *)0x200e3428;
    uStack_2c = uStack_28;
    uStack_28 = puVar10;
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar5 = FUN_0c773878(*puVar10);
      if (iVar5 != 0) {
        iVar5 = *(int *)(puVar10 + 4);
        goto LAB_0c76cfa8;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
    iVar5 = 0;
LAB_0c76cfa8:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uVar9 = (uint)(byte)puVar10[1];
        goto LAB_0c76cfd2;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
    uVar9 = 0;
LAB_0c76cfd2:
    puVar10 = (undefined1 *)0x200e3428;
    uVar7 = uVar9;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uVar11 = (undefined1)(((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18);
        goto LAB_0c76cffe;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
    uVar11 = 0;
LAB_0c76cffe:
    puVar10 = (undefined1 *)0x200e3428;
    do {
      iVar6 = FUN_0c773878(*puVar10);
      if (iVar6 != 0) {
        uVar14 = *(undefined8 *)(puVar10 + 0x30);
        goto LAB_0c76d03c;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
    uVar14 = 0;
LAB_0c76d03c:
    func_0x0c596e18(&uStack_58,0,0x28);
    uStack_58 = CONCAT31(uStack_58._1_3_,uVar11);
    uStack_50 = uVar14;
    if (iVar5 == 0) {
      FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc49c);
    }
    else {
      puVar10 = (undefined1 *)0x200e3428;
      do {
        iVar6 = FUN_0c773878(*puVar10);
        if (iVar6 != 0) {
          if ((*(ushort *)(puVar10 + 8) - 2 < 2) ||
             ((*(ushort *)(puVar10 + 8) & 0xfffffffd) == 0x81)) goto LAB_0c76d0bc;
          goto LAB_0c76d07a;
        }
        puVar10 = puVar10 + 0x40;
      } while (puVar10 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d07a:
      pcVar12 = (char *)0x200e3428;
      do {
        iVar6 = FUN_0c773878(*pcVar12);
        if (iVar6 != 0) {
          if (*pcVar12 == '\x03') {
            FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc49c);
            return;
          }
          goto LAB_0c76d130;
        }
        pcVar12 = pcVar12 + 0x40;
      } while (pcVar12 != (char *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d130:
      FUN_0c773898(iVar5,uVar9,2);
      FUN_0c76c528(2,iVar5,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,
                   (undefined4)uStack_48,uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,
                   uVar9);
      do {
        iVar5 = FUN_0c773878(*puVar13);
        if (iVar5 != 0) {
          iVar5 = *(int *)(puVar13 + 0x20) + 1;
          goto LAB_0c76d18c;
        }
        puVar13 = puVar13 + 0x40;
      } while (puVar13 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x10);
      iVar5 = 1;
LAB_0c76d18c:
      if (4 < uVar9) {
        FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,uVar7);
        return;
      }
      if (bRam200e3429 == uVar9) {
        iVar6 = 0x200e3428;
      }
      else if (bRam200e3469 == uVar9) {
        iVar6 = 0x200e3468;
      }
      else if (bRam200e34a9 == uVar9) {
        iVar6 = 0x200e34a8;
      }
      else if (bRam200e34e9 == uVar9) {
        iVar6 = 0x200e34e8;
      }
      else {
        if (bRam200e3529 != uVar9) {
          uRam00000020 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc76d204);
          (*pcVar1)();
        }
        iVar6 = 0x200e3528;
      }
      *(int *)(iVar6 + 0x20) = iVar5;
    }
    return;
  }
  if (cRam2010e0c1 == '\0') {
    return;
  }
  if (uStack_1c != 3) goto LAB_0c76d814;
  uStack_20 = 0x2cddc548;
  cRam2010e0c1 = (char)param_1;
  FUN_0ca4ef40(6,0,0x2cc8c94c,0x2cca1904);
  pcVar12 = (char *)0x200e3428;
  FUN_0c8f7474(0xf001e,0);
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar5 = FUN_0c773878(*puVar10);
    if (iVar5 != 0) {
      iVar5 = *(int *)(puVar10 + 4);
      goto LAB_0c76d610;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar5 = 0;
LAB_0c76d610:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uVar9 = (uint)(byte)puVar10[1];
      goto LAB_0c76d63c;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar9 = 0;
LAB_0c76d63c:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uVar11 = (undefined1)(((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d66c;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar11 = 0;
LAB_0c76d66c:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uStack_48 = *(undefined8 *)(puVar10 + 0x30);
      goto LAB_0c76d69a;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_48 = 0;
LAB_0c76d69a:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT71(uStack_50._1_7_,uVar11);
  if (iVar5 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc46c);
    return;
  }
  do {
    iVar6 = FUN_0c773878(*pcVar12);
    if (iVar6 != 0) {
      if (*pcVar12 == '\a') {
        FUN_0ca4ef40(4,0,0x2cc8c4b8,0x2cca1904,0x2cddc46c);
        return;
      }
      goto LAB_0c76d6d6;
    }
    pcVar12 = pcVar12 + 0x40;
  } while (pcVar12 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d6d6:
  iVar6 = FUN_0c773298();
  if (iVar6 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc46c);
    uStack_58 = uVar9;
    FUN_0c76c528(0xc,iVar5,(undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,
                 uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
    return;
  }
  pcVar12 = (char *)0x200e3428;
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar5 = FUN_0c773878(*puVar10);
    if (iVar5 != 0) {
      iVar5 = *(int *)(puVar10 + 4);
      goto LAB_0c76d45e;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar5 = 0;
LAB_0c76d45e:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uVar9 = (uint)(byte)puVar10[1];
      goto LAB_0c76d48a;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar9 = 0;
LAB_0c76d48a:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uVar11 = (undefined1)(((uint)*(ushort *)(puVar10 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d4ba;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar11 = 0;
LAB_0c76d4ba:
  puVar10 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar10);
    if (iVar6 != 0) {
      uVar14 = *(undefined8 *)(puVar10 + 0x30);
      goto LAB_0c76d4e8;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uVar14 = 0;
LAB_0c76d4e8:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT71(uStack_50._1_7_,uVar11);
  uStack_48 = uVar14;
  if (iVar5 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc458);
    return;
  }
  do {
    iVar6 = FUN_0c773878(*pcVar12);
    if (iVar6 != 0) {
      if (*pcVar12 == '\x02') {
        FUN_0ca4ef40(4,0,0x2cc8c4e0,0x2cca1904,0x2cddc458);
        return;
      }
      goto LAB_0c76d524;
    }
    pcVar12 = pcVar12 + 0x40;
  } while (pcVar12 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d524:
  uStack_58 = uVar9;
  FUN_0c76c528(3,iVar5,(undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,uStack_48._4_4_,
               uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
  if (uVar9 == 2) {
    return;
  }
  if (iVar5 == 0x32b) {
    return;
  }
  cVar3 = FUN_0c76ba24(2);
  if ((byte)(cVar3 - 1U) < 10) {
    FUN_0c76ba24(2);
  }
  else {
    FUN_0c76ba24(2);
  }
  uVar9 = FUN_0c76a8b0(1,3);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar7 = 0;
    do {
      iVar6 = iRam2010e0bc + 8 + uVar7 * 8;
      iVar5 = uVar7 * 8;
      uVar7 = uVar7 + 1 & 0xff;
      if (uVar9 == ((uint)*(byte *)(iVar6 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar5) << 0x10 | (uint)*(byte *)(iVar6 + 2)))
      {
        iVar5 = *(int *)(iVar6 + 4);
        if (iVar5 != 0) {
          iVar4 = func_0x0c5975d8(iVar5);
          iVar6 = (int)&uStack_28 - (iVar4 + 8U & 0xfffffff8);
          func_0x0c596e18(iVar6,0,iVar4 + 1);
          puStack_24 = &stack0xfffffff8;
          FUN_0ca46ac0(iVar6,iVar4 + 1,iVar5);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar6,0);
          return;
        }
        break;
      }
    } while (uVar7 < *(uint *)(iRam2010e0bc + 4));
  }
  uStack_30 = 0x2cddc1e8;
  uStack_2c = uVar9;
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
  return;
  while (puVar13 = puVar13 + 0x40, puVar13 != (undefined1 *)0x200e3568) {
LAB_0c76d0bc:
    iVar5 = FUN_0c773878(*puVar13);
    if (iVar5 != 0) goto LAB_0c76d10a;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d10a:
  FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc49c);
  return;
}


