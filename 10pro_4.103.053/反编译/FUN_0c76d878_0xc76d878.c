// FUN_0c76d878 @ 0xc76d878  (thumb)

void FUN_0c76d878(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  short sVar8;
  undefined1 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar7 = (undefined1 *)0x200e3428;
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      iVar2 = *(int *)(puVar6 + 4);
      goto LAB_0c76d8b6;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar2 = 0;
LAB_0c76d8b6:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar5 = puVar6[1];
      goto LAB_0c76d8e6;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar5 = 0;
LAB_0c76d8e6:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uVar9 = (undefined1)(((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76d912;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar9 = 0;
LAB_0c76d912:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      uStack_50 = *(undefined8 *)(puVar6 + 0x30);
      goto LAB_0c76d950;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_50 = 0;
LAB_0c76d950:
  func_0x0c596e18(&uStack_58,0,0x28);
  uStack_58 = CONCAT31(uStack_58._1_3_,uVar9);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc448);
    return;
  }
  uVar4 = func_0x0c596bc8();
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      iVar3 = -((int)((uint)(byte)puVar6[0x19] << 0x1b) >> 0x1f);
      FUN_0ca4ef40(6,0,0x2cc8c998,0x2cca1904,0x2cddc448,iVar3);
      if (iVar3 != 0) {
        FUN_0c773898(iVar2,uVar5,4);
      }
      goto LAB_0c76d9b8;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x15);
  FUN_0ca4ef40(6,0,0x2cc8c998,0x2cca1904,0x2cddc448,0);
LAB_0c76d9b8:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      if (-1 < (int)((uint)(byte)puVar6[0x18] << 0x1f)) goto LAB_0c76d9e4;
      puVar6 = (undefined1 *)0x200e3428;
      goto LAB_0c76da70;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xd);
  goto LAB_0c76d9e4;
  while (puVar6 = puVar6 + 0x40, puVar6 != (undefined1 *)0x200e3568) {
LAB_0c76da70:
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      sVar1 = *(short *)(puVar6 + 0x14);
      goto LAB_0c76da9e;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  sVar1 = 0;
LAB_0c76da9e:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar6);
    if (iVar3 != 0) {
      sVar8 = *(short *)(puVar6 + 0x16);
      goto LAB_0c76dacc;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xc);
  sVar8 = 0;
LAB_0c76dacc:
  do {
    iVar3 = FUN_0c773878(*puVar7);
    if (iVar3 != 0) {
      if (sVar8 != sVar1) goto LAB_0c76d9e4;
      if (*(short *)(puVar7 + 8) == 3) goto LAB_0c76db04;
      goto LAB_0c76dafa;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  if (sVar8 == sVar1) {
LAB_0c76dafa:
    iVar3 = FUN_0c7973a4();
    if (iVar3 != 0) {
LAB_0c76db04:
      FUN_0c796820(0x4e,0,0,0,0);
    }
  }
LAB_0c76d9e4:
  FUN_0c76c528(4,iVar2,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,uStack_44
               ,uStack_40,uStack_3c,uStack_38,uStack_34,uVar5);
  uVar4 = func_0x0c596b50(uVar4);
  FUN_0ca4ef40(6,0,0x2cc8c974,0x2cca1904,0x2cddc448,uVar4);
  return;
}


