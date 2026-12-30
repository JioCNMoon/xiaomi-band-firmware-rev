// FUN_0c492134 @ 0xc492134  (thumb)

void FUN_0c492134(void)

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
  if (iRam2011216c != 0) {
    FUN_0c98151c();
  }
  func_0x0c4c7aa8(uRam201121b0);
  puStack_34 = (undefined4 *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_38 = (undefined4 *)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  iVar1 = FUN_0c9b2544();
  iVar2 = FUN_0c9b2398();
  iVar3 = FUN_0c9b2a3c();
  iVar4 = FUN_0c9b29bc();
  if (iVar4 == 0) {
    FUN_0c12bd34((iVar3 * 100) / 0xff,puVar5,10);
  }
  else {
    puVar5 = (undefined4 *)0x2cbaa518;
  }
  puStack_38 = puVar5;
  iVar3 = FUN_0c9b22dc();
  FUN_0c12bd34(iVar3 / 1000,&uStack_40,10);
  if (iVar1 == 0) {
    uStack_30 = 0x2cb875b4;
  }
  else if (iVar1 == 1) {
    uStack_30 = 0x2cba8cc8;
  }
  else {
    uStack_30 = 0x2cba8ccc;
    if (iVar1 != 2) {
      uStack_30 = 0x2cb875b4;
    }
  }
  puStack_34 = &uStack_40;
  iVar1 = FUN_0c9b2958();
  uVar7 = 0x2cb875b4;
  if (iVar1 == 0) {
    uStack_2c = 0x2cb875b4;
  }
  else {
    uStack_2c = 0x2cc220ec;
  }
  iVar1 = FUN_0c9b2794();
  if (iVar1 == 0) {
    uStack_28 = 0x2cb875b4;
  }
  else {
    uStack_28 = 0x2cc220ec;
  }
  if ((iVar2 != 0) && (uVar6 = iVar2 - 1U & 0xff, uVar6 < 3)) {
    uVar7 = *(undefined4 *)(uVar6 * 4 + 0x2cd24838);
  }
  uStack_24 = uVar7;
  uVar8 = FUN_0c131664(0);
  FUN_0c9e44d8(0x1b,6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,&puStack_38,6);
  uRam201121b0 = 0;
  uRam20112170 = 0;
  return;
}


