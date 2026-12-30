// FUN_0c3ab3f4 @ 0xc3ab3f4  (thumb)

void FUN_0c3ab3f4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 **ppuVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte bStack_48;
  undefined1 auStack_47 [3];
  uint uStack_44;
  undefined1 *puStack_40;
  undefined4 *apuStack_3c [3];
  undefined4 *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_28;
  int iStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x244);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x240) >> 1);
  }
  if (uVar5 == 0) {
    uVar8 = 0x40;
    goto LAB_0c3ab528;
  }
  if (*(int *)(param_1 + 0x274) == 0) {
    uVar9 = *(undefined4 *)(param_1 + 4);
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = FUN_0c4916d8(0x30);
    FUN_0c0781a8(iVar1,0x2c62996e,0);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = uVar9;
    *(undefined4 *)(iVar1 + 0x18) = uVar8;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(int *)(param_1 + 0x274) = iVar1;
  }
  FUN_0c07813e(&bStack_48,param_1 + 0x240);
  uStack_54 = 0;
  uStack_50 = 0;
  puVar7 = puStack_40;
  if (-1 < (int)((uint)bStack_48 << 0x1f)) {
    uStack_44 = (uint)(bStack_48 >> 1);
    puVar7 = auStack_47;
  }
  puVar2 = (undefined1 *)__proto__(puVar7,puVar7 + uStack_44,0x2c624630);
  if ((puVar7 + uStack_44 == puVar2) || (puVar2 != puVar7)) {
    uVar8 = func_0x0c434888(puVar7);
    FUN_0c0781a8(&puStack_30,puVar7,uVar8);
    em_ble_thrcntl_ratecntl_pack(param_1,&puStack_30);
    FUN_0c0761d8(&puStack_30);
    if (-1 < (int)((uint)bStack_48 << 0x1f)) {
      puStack_40 = auStack_47;
    }
    iVar1 = FUN_0c3a07b2(*(undefined4 *)(param_1 + 0x274),puStack_40,&uStack_54,&uStack_50);
    if (iVar1 == 0) {
      FUN_0c0781a8(&puStack_30,0x2c62996e,0);
      em_ble_thrcntl_ratecntl_pack(param_1,&puStack_30);
      ppuVar3 = &puStack_30;
      goto LAB_0c3ab5c4;
    }
    goto LAB_0c3ab51c;
  }
  uStack_4c = 0;
  puVar6 = *(undefined4 **)(param_1 + 4);
  func_0x0c4349c0(&puStack_30,0,0x10);
  puStack_30 = &uStack_4c;
  puStack_2c = puStack_40;
  if (-1 < (int)((uint)bStack_48 << 0x1f)) {
    puStack_2c = auStack_47;
  }
  puStack_28 = &UNK_0c427d95;
  iStack_24 = param_1;
  if (*(int *)(param_1 + 0x27c) != 0) {
    FUN_0c398e48(1,0x2c744c60,0x2c744b1f);
    FUN_0c0908f0(*(undefined4 *)(param_1 + 0x27c));
    *(undefined4 *)(param_1 + 0x27c) = 0;
  }
  FUN_0c1d9674();
  uVar8 = FUN_0c092414(*puVar6,&puStack_30,param_1 + 0x27c);
  switch(uVar8) {
  case 0:
    FUN_0c398e48(2,0x2c744c60,0x2c744c95,uVar8);
    FUN_0c418040(param_1,extraout_r1_00,0,0x40);
    break;
  case 1:
    FUN_0c398e48(1,0x2c744c60,0x2c744cae,uVar8);
    goto LAB_0c3ab56c;
  case 2:
    if (-1 < (int)((uint)bStack_48 << 0x1f)) {
      puStack_40 = auStack_47;
    }
    FUN_0c398e48(1,0x2c744c60,0x2c744c6e,puStack_40);
    break;
  case 3:
    uVar9 = 1;
    uVar4 = 0x2c744c81;
    uVar8 = uStack_4c;
    goto LAB_0c3ab546;
  default:
    uVar9 = 2;
    uVar4 = 0x2c744cb9;
LAB_0c3ab546:
    FUN_0c398e48(uVar9,0x2c744c60,uVar4,uVar8);
LAB_0c3ab56c:
    uVar8 = uStack_4c;
    uVar9 = func_0x0c434888(uStack_4c);
    FUN_0c0781a8(apuStack_3c,uVar8,uVar9);
    em_ble_thrcntl_ratecntl_pack(param_1,apuStack_3c);
    FUN_0c0761d8(apuStack_3c);
    iVar1 = FUN_0c3a07b2(*(undefined4 *)(param_1 + 0x274),uStack_4c,&uStack_54,&uStack_50);
    if (iVar1 == 0) {
      FUN_0c0781a8(apuStack_3c,0x2c62996e,0);
      em_ble_thrcntl_ratecntl_pack(param_1,apuStack_3c);
      ppuVar3 = apuStack_3c;
LAB_0c3ab5c4:
      FUN_0c0761d8(ppuVar3);
      FUN_0c418040(param_1,extraout_r1_01,0,0x40);
    }
    goto LAB_0c3ab51c;
  }
  FUN_0c0781a8(apuStack_3c,0x2c62996e,0);
  em_ble_thrcntl_ratecntl_pack(param_1,apuStack_3c);
  FUN_0c0761d8(apuStack_3c);
LAB_0c3ab51c:
  FUN_0c0761d8(&bStack_48);
  uVar8 = 0x20;
  param_2 = extraout_r1;
LAB_0c3ab528:
  FUN_0c418040(param_1,param_2,0,uVar8);
  FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x14),1);
  return;
}


