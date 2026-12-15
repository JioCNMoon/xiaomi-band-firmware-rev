// tm_hour @ 0xc794fc0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */

void tm_hour(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xc);
  }
  uVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
  uVar5 = FUN_0c1ff808(uVar4,0x2cc8317c);
  iVar6 = FUN_0c200264();
  if ((iVar6 != 0) && (iVar6 = FUN_0c200248(uVar5), iVar6 != 0)) {
    uVar5 = FUN_0c20010c();
    FUN_0c1ffa50(uVar5,0x2cc8318c,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83168,uVar5);
    FUN_0c1feff0(uVar5);
  }
  FUN_0c1feff0(uVar4);
  if ((param_1 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x1d4) << 0x1f))) {
    FUN_0c8a991c(0xfffff);
  }
  else if (*(int *)(param_1 + 0x1d0) != 0) {
    func_0x0c597748();
  }
  pcVar9 = (char *)0x200e3428;
  FUN_0c8f7474(0xf001e,0);
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar8);
    if (iVar6 != 0) {
      iVar6 = *(int *)(puVar8 + 4);
      goto LAB_0c76d610;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar6 = 0;
LAB_0c76d610:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      uVar10 = puVar8[1];
      goto LAB_0c76d63c;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar10 = 0;
LAB_0c76d63c:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      uVar11 = (undefined1)(((uint)*(ushort *)(puVar8 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d66c;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar11 = 0;
LAB_0c76d66c:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      uStack_48 = *(undefined8 *)(puVar8 + 0x30);
      goto LAB_0c76d69a;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_48 = 0;
LAB_0c76d69a:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar11);
  if (iVar6 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc46c);
    return;
  }
  do {
    iVar2 = FUN_0c773878(*pcVar9);
    if (iVar2 != 0) {
      if (*pcVar9 == '\a') {
        FUN_0ca4ef40(4,0,0x2cc8c4b8,0x2cca1904,0x2cddc46c);
        return;
      }
      goto LAB_0c76d6d6;
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d6d6:
  iVar2 = FUN_0c773298();
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc46c);
    FUN_0c76c528(0xc,iVar6,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                 uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,uVar10);
    return;
  }
  pcVar9 = (char *)0x200e3428;
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar6 = FUN_0c773878(*puVar8);
    if (iVar6 != 0) {
      iVar6 = *(int *)(puVar8 + 4);
      goto LAB_0c76d45e;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar6 = 0;
LAB_0c76d45e:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      cVar1 = puVar8[1];
      goto LAB_0c76d48a;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  cVar1 = '\0';
LAB_0c76d48a:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      uVar10 = (undefined1)(((uint)*(ushort *)(puVar8 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d4ba;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar10 = 0;
LAB_0c76d4ba:
  puVar8 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      uVar12 = *(undefined8 *)(puVar8 + 0x30);
      goto LAB_0c76d4e8;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uVar12 = 0;
LAB_0c76d4e8:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar10);
  uStack_48 = uVar12;
  if (iVar6 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc458);
    return;
  }
  do {
    iVar2 = FUN_0c773878(*pcVar9);
    if (iVar2 != 0) {
      if (*pcVar9 == '\x02') {
        FUN_0ca4ef40(4,0,0x2cc8c4e0,0x2cca1904,0x2cddc458);
        return;
      }
      goto LAB_0c76d524;
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d524:
  FUN_0c76c528(3,iVar6,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,uStack_3c
               ,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
  if (cVar1 == '\x02') {
    return;
  }
  if (iVar6 == 0x32b) {
    return;
  }
  cVar1 = FUN_0c76ba24(2);
  if ((byte)(cVar1 - 1U) < 10) {
    FUN_0c76ba24(2);
  }
  else {
    FUN_0c76ba24(2);
  }
  uVar3 = FUN_0c76a8b0(1,3);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar7 = 0;
    do {
      iVar2 = iRam2010e0bc + 8 + uVar7 * 8;
      iVar6 = uVar7 * 8;
      uVar7 = uVar7 + 1 & 0xff;
      if (uVar3 == ((uint)*(byte *)(iVar2 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar6) << 0x10 | (uint)*(byte *)(iVar2 + 2)))
      {
        iVar6 = *(int *)(iVar2 + 4);
        if (iVar6 != 0) {
          iVar2 = func_0x0c5975d8(iVar6);
          puVar8 = &stack0xffffffd8 + -(iVar2 + 8U & 0xfffffff8);
          func_0x0c596e18(puVar8,0,iVar2 + 1);
          FUN_0ca46ac0(puVar8,iVar2 + 1,iVar6);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,puVar8,0);
          return;
        }
        break;
      }
    } while (uVar7 < *(uint *)(iRam2010e0bc + 4));
  }
  uStack_30 = 0x2cddc1e8;
  uStack_2c = uVar3;
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
  return;
}


