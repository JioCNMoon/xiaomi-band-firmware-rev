// FUN_0c735346 @ 0xc735346  (thumb)

void FUN_0c735346(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_r3;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *puStack_48;
  undefined1 uStack_44;
  undefined4 *puStack_40;
  undefined1 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  ppuVar5 = &puStack_48;
  uStack_44 = SUB41(in_r3,0);
  puStack_48 = in_r3;
  puStack_40 = in_r3;
  uStack_3c = uStack_44;
  puStack_38 = in_r3;
  puStack_34 = in_r3;
  puStack_30 = in_r3;
  puStack_2c = in_r3;
  puStack_28 = in_r3;
  puStack_24 = in_r3;
  iVar1 = FUN_0c8d8f18();
  iVar2 = FUN_0c8d8cd0();
  iVar3 = FUN_0c8d9530();
  iVar4 = FUN_0c8d94a8();
  if (iVar4 == 0) {
    FUN_0ca480a8((iVar3 * 100) / 0xff,ppuVar5,10,iVar3 * 0x32323264);
  }
  else {
    ppuVar5 = (undefined4 **)0x2cc84e54;
  }
  puStack_38 = ppuVar5;
  iVar3 = FUN_0c8d8c0c();
  FUN_0ca480a8(iVar3 / 1000,&puStack_40,10);
  if (iVar1 == 0) {
    puStack_30 = (undefined4 *)0x2cbcbd50;
  }
  else if (iVar1 == 1) {
    puStack_30 = (undefined4 *)0x2cc83330;
  }
  else {
    puStack_30 = (undefined4 *)0x2cc8332c;
    if (iVar1 != 2) {
      puStack_30 = (undefined4 *)0x2cbcbd50;
    }
  }
  puStack_34 = &puStack_40;
  iVar1 = FUN_0c8d9410();
  uVar7 = 0x2cbcbd50;
  if (iVar1 == 0) {
    puStack_2c = (undefined4 *)0x2cbcbd50;
  }
  else {
    puStack_2c = (undefined4 *)0x2cd0731c;
  }
  iVar1 = FUN_0c8d91d8();
  if (iVar1 == 0) {
    puStack_28 = (undefined4 *)0x2cbcbd50;
  }
  else {
    puStack_28 = (undefined4 *)0x2cd0731c;
  }
  if ((iVar2 != 0) && (uVar6 = iVar2 - 1U & 0xff, uVar6 < 3)) {
    uVar7 = *(undefined4 *)(uVar6 * 4 + 0x2cdd8c1c);
  }
  puStack_24 = (undefined4 *)uVar7;
  uVar8 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x1b,0,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,&puStack_38,6);
  return;
}


