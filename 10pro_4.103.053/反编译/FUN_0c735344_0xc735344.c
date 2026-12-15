// FUN_0c735344 @ 0xc735344  (thumb)

void FUN_0c735344(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar5 = &uStack_48;
  puStack_34 = (undefined4 *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_38 = (undefined4 *)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_24 = 0;
  uStack_3c = 0;
  iVar1 = FUN_0c8d8f18();
  iVar2 = FUN_0c8d8cd0();
  iVar3 = FUN_0c8d9530();
  iVar4 = FUN_0c8d94a8();
  if (iVar4 == 0) {
    FUN_0ca480a8((iVar3 * 100) / 0xff,puVar5,10,iVar3 * 0x32323264);
  }
  else {
    puVar5 = (undefined4 *)0x2cc84e54;
  }
  puStack_38 = puVar5;
  iVar3 = FUN_0c8d8c0c();
  FUN_0ca480a8(iVar3 / 1000,&uStack_40,10);
  if (iVar1 == 0) {
    uStack_30 = 0x2cbcbd50;
  }
  else if (iVar1 == 1) {
    uStack_30 = 0x2cc83330;
  }
  else {
    uStack_30 = 0x2cc8332c;
    if (iVar1 != 2) {
      uStack_30 = 0x2cbcbd50;
    }
  }
  puStack_34 = &uStack_40;
  iVar1 = FUN_0c8d9410();
  uVar7 = 0x2cbcbd50;
  if (iVar1 == 0) {
    uStack_2c = 0x2cbcbd50;
  }
  else {
    uStack_2c = 0x2cd0731c;
  }
  iVar1 = FUN_0c8d91d8();
  if (iVar1 == 0) {
    uStack_28 = 0x2cbcbd50;
  }
  else {
    uStack_28 = 0x2cd0731c;
  }
  if ((iVar2 != 0) && (uVar6 = iVar2 - 1U & 0xff, uVar6 < 3)) {
    uVar7 = *(undefined4 *)(uVar6 * 4 + 0x2cdd8c1c);
  }
  uStack_24 = uVar7;
  uVar8 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x1b,0,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,&puStack_38,6);
  return;
}


