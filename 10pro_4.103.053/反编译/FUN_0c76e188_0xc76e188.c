// FUN_0c76e188 @ 0xc76e188  (thumb)

void FUN_0c76e188(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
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
  
  puVar8 = (undefined1 *)0x200e3428;
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar6);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar6 + 4);
      goto LAB_0c76e1c4;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar1 = 0;
LAB_0c76e1c4:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      uVar9 = puVar6[1];
      goto LAB_0c76e1ee;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar9 = 0;
LAB_0c76e1ee:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      uVar7 = ((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76e21c;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar7 = 0;
LAB_0c76e21c:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar6);
    if (iVar2 != 0) {
      uStack_50 = *(undefined8 *)(puVar6 + 0x30);
      goto LAB_0c76e25c;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_50 = 0;
LAB_0c76e25c:
  func_0x0c596e18(&uStack_58,0,0x28);
  uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar7);
  iVar2 = iVar1;
  FUN_0ca4ef40(6,0,0x2cc8caa8,0x2cca1904,0x2cddc2b4,iVar1,uVar7);
  do {
    iVar3 = FUN_0c773878(*puVar8);
    if (iVar3 != 0) {
      iVar4 = FUN_0c773878(*puVar8);
      iVar3 = iVar2;
      goto joined_r0x0c76e2c4;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0,uVar7);
  iVar4 = FUN_0c773878(0);
joined_r0x0c76e2c4:
  if (iVar4 == 0) {
    return;
  }
  iVar2 = FUN_0c77ca60(iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc8cacc,0x2cca1904,0x2cddc2b4,iVar3);
    return;
  }
  uVar5 = FUN_0c20010c();
  FUN_0c1ffaf8(0,uVar5,0x2cc8cae8);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc88578,0x2cc8cae8,uVar5);
  FUN_0c1feff0(uVar5);
  FUN_0c76c528(0xe,iVar1,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
               uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uVar9);
  return;
}


