// FUN_0c1cbf34 @ 0xc1cbf34  (thumb)

undefined4 FUN_0c1cbf34(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puStack_40;
  undefined4 uStack_3c;
  ushort *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c54d850(0x2cbc5168,&uStack_30,0xd);
  if ((iVar1 < 1) && (iVar1 = FUN_0ca53f70(0x2cbc5184,0), iVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2cbc51a0);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca53f70(0x2cbc5184,0);
  if (iVar1 != 0) {
    uVar2 = func_0x0c5975d8(&uStack_30);
    iVar1 = FUN_0ca4e8ec(&uStack_30,0x2cbc5210,uVar2);
    if (iVar1 == 0) {
      return 3;
    }
    uVar2 = func_0x0c5975d8(&uStack_30);
    iVar1 = FUN_0ca4e8ec(&uStack_30,0x2cbc5218,uVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    return 4;
  }
  FUN_0c27aebc(&puStack_40,0,0);
  puStack_38 = puStack_40;
  uStack_34 = uStack_3c;
  iVar1 = FUN_0c2838a8(uRam200fde6c,0x2cbc4f84,&puStack_38,0,0);
  if (iVar1 == 0) {
    uVar4 = (uint)*puStack_38;
    uVar3 = (uint)puStack_38[1];
    uVar2 = 0;
    puVar5 = puStack_38;
    if (uVar3 == uVar4 * 0xa0) goto LAB_0c1cc05c;
    if (uVar3 == uVar4 * 0xa4) {
      uVar2 = 1;
      goto LAB_0c1cc05c;
    }
    if (uVar3 == uVar4 * 0xf4) goto LAB_0c1cc05a;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbc51b8,0x2cd77224,iVar1);
    FUN_0c27aebc(&puStack_40,0,0);
    puStack_38 = puStack_40;
    uStack_34 = uStack_3c;
    iVar1 = FUN_0c2838a8(uRam200fde6c,0x2cbc4f78,&puStack_38,0,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cbc51dc,0x2cd77224,iVar1);
      return 0xffffffff;
    }
    uVar2 = 0;
    puVar5 = puStack_38;
    if ((uint)puStack_38[1] == (uint)*puStack_38 * 0x50) goto LAB_0c1cc05c;
    if ((uint)puStack_38[1] == (uint)*puStack_38 * 0x54) {
LAB_0c1cc05a:
      uVar2 = 2;
      puVar5 = puStack_38;
      goto LAB_0c1cc05c;
    }
  }
  puVar5 = puStack_38;
  FUN_0ca4ef40(3,0,0x2cbc51fc,0x2cd77224);
  uVar2 = 0xffffffff;
LAB_0c1cc05c:
  FUN_0ca57f88(puVar5);
  return uVar2;
}


