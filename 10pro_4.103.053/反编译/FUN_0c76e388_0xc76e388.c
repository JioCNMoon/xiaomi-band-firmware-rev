// FUN_0c76e388 @ 0xc76e388  (thumb)

void FUN_0c76e388(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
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
  while (iVar5 = FUN_0c773878(*puVar7), iVar5 == 0) {
    puVar7 = puVar7 + 0x40;
    if (puVar7 == (undefined1 *)0x200e3568) {
      return;
    }
  }
  if (puVar7[1] == '\x02') {
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc8cafc,0x2cca1904);
  puVar8 = (undefined1 *)0x200e3428;
  puVar7 = (undefined1 *)0x200e3428;
  do {
    iVar5 = FUN_0c773878(*puVar7);
    if (iVar5 != 0) {
      iVar5 = *(int *)(puVar7 + 4);
      goto LAB_0c76e1c4;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar5 = 0;
LAB_0c76e1c4:
  puVar7 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar7);
    if (iVar1 != 0) {
      uVar9 = puVar7[1];
      goto LAB_0c76e1ee;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar9 = 0;
LAB_0c76e1ee:
  puVar7 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar7);
    if (iVar1 != 0) {
      uVar6 = ((uint)*(ushort *)(puVar7 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76e21c;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar6 = 0;
LAB_0c76e21c:
  puVar7 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar7);
    if (iVar1 != 0) {
      uStack_50 = *(undefined8 *)(puVar7 + 0x30);
      goto LAB_0c76e25c;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_50 = 0;
LAB_0c76e25c:
  func_0x0c596e18(&uStack_58,0,0x28);
  uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar6);
  iVar1 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc8caa8,0x2cca1904,0x2cddc2b4,iVar5,uVar6);
  do {
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) {
      iVar3 = FUN_0c773878(*puVar8);
      iVar2 = iVar1;
      goto joined_r0x0c76e2c4;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0,uVar6);
  iVar3 = FUN_0c773878(0);
joined_r0x0c76e2c4:
  if (iVar3 == 0) {
    return;
  }
  iVar1 = FUN_0c77ca60(iVar5);
  if (iVar1 != 0) {
    uVar4 = FUN_0c20010c();
    FUN_0c1ffaf8(0,uVar4,0x2cc8cae8);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc88578,0x2cc8cae8,uVar4);
    FUN_0c1feff0(uVar4);
    FUN_0c76c528(0xe,iVar5,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
                 uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uVar9);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8cacc,0x2cca1904,0x2cddc2b4,iVar2);
  return;
}


