// FUN_0c788a54 @ 0xc788a54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */

void FUN_0c788a54(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  pcVar7 = (char *)0x200e3428;
  FUN_0c8f7474(0xf001e,0);
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      iVar2 = *(int *)(puVar6 + 4);
      goto LAB_0c76d610;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar2 = 0;
LAB_0c76d610:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar8 = puVar6[1];
      goto LAB_0c76d63c;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar8 = 0;
LAB_0c76d63c:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar9 = (undefined1)(((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d66c;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar9 = 0;
LAB_0c76d66c:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uStack_48 = *(undefined8 *)(puVar6 + 0x30);
      goto LAB_0c76d69a;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_48 = 0;
LAB_0c76d69a:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar9);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc46c);
    return;
  }
  do {
    iVar3 = FUN_0c773878(*pcVar7);
    if (iVar3 != 0) {
      if (*pcVar7 == '\a') {
        FUN_0ca4ef40(4,0,0x2cc8c4b8,0x2cca1904,0x2cddc46c);
        return;
      }
      goto LAB_0c76d6d6;
    }
    pcVar7 = pcVar7 + 0x40;
  } while (pcVar7 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d6d6:
  iVar3 = FUN_0c773298();
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc46c);
    FUN_0c76c528(0xc,iVar2,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                 uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,uVar8);
    return;
  }
  pcVar7 = (char *)0x200e3428;
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      iVar2 = *(int *)(puVar6 + 4);
      goto LAB_0c76d45e;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar2 = 0;
LAB_0c76d45e:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      cVar1 = puVar6[1];
      goto LAB_0c76d48a;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  cVar1 = '\0';
LAB_0c76d48a:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar8 = (undefined1)(((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d4ba;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar8 = 0;
LAB_0c76d4ba:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar10 = *(undefined8 *)(puVar6 + 0x30);
      goto LAB_0c76d4e8;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uVar10 = 0;
LAB_0c76d4e8:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar8);
  uStack_48 = uVar10;
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc458);
    return;
  }
  do {
    iVar3 = FUN_0c773878(*pcVar7);
    if (iVar3 != 0) {
      if (*pcVar7 == '\x02') {
        FUN_0ca4ef40(4,0,0x2cc8c4e0,0x2cca1904,0x2cddc458);
        return;
      }
      goto LAB_0c76d524;
    }
    pcVar7 = pcVar7 + 0x40;
  } while (pcVar7 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d524:
  FUN_0c76c528(3,iVar2,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,uStack_3c
               ,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
  if (cVar1 == '\x02') {
    return;
  }
  if (iVar2 == 0x32b) {
    return;
  }
  cVar1 = FUN_0c76ba24(2);
  if ((byte)(cVar1 - 1U) < 10) {
    FUN_0c76ba24(2);
  }
  else {
    FUN_0c76ba24(2);
  }
  uVar4 = FUN_0c76a8b0(1,3);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar5 = 0;
    do {
      iVar3 = iRam2010e0bc + 8 + uVar5 * 8;
      iVar2 = uVar5 * 8;
      uVar5 = uVar5 + 1 & 0xff;
      if (uVar4 == ((uint)*(byte *)(iVar3 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar2) << 0x10 | (uint)*(byte *)(iVar3 + 2)))
      {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar2 != 0) {
          iVar3 = func_0x0c5975d8(iVar2);
          puVar6 = &stack0xffffffd8 + -(iVar3 + 8U & 0xfffffff8);
          func_0x0c596e18(puVar6,0,iVar3 + 1);
          FUN_0ca46ac0(puVar6,iVar3 + 1,iVar2);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,puVar6,0);
          return;
        }
        break;
      }
    } while (uVar5 < *(uint *)(iRam2010e0bc + 4));
  }
  uStack_30 = 0x2cddc1e8;
  uStack_2c = uVar4;
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
  return;
}


