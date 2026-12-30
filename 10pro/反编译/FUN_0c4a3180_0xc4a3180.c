// FUN_0c4a3180 @ 0xc4a3180  (thumb)

void FUN_0c4a3180(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined *puStack_34;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  FUN_0c130d20(6,0x2cbaca28,0x2cba5818,0x2cd251ac,cRam200d33b0);
  if (cRam200d33b0 != '\0') {
    if (iRam20112d84 != 0) {
      func_0x0c4c8de8();
    }
    iRam20112d84 = FUN_0c9a7244(uRam20112d8c);
    func_0x0c4c8960(uRam20112d90,1);
    func_0x0c4c8960(uRam20112d88,1);
    func_0x0c4c91b0(iRam20112d84,1);
    iVar1 = defineProperties(iRam20112d84,0x200d32b4);
    func_0x0c4c8980(&uStack_44,0,0x24);
    puStack_48 = &UNK_0c561b25;
    puStack_34 = &UNK_0c562bd5;
    uVar2 = FUN_0c125c38(0x2cbaca4c);
    FUN_0c40a130(iVar1,5,0,uVar2,0,&puStack_48,2);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iVar1,uVar2,0xa0000);
    uVar7 = *(undefined4 *)(iVar1 + 0x68);
    uVar6 = *(undefined4 *)(iVar1 + 0x6c);
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
    func_0x0c4c80e8(uVar2,0xde);
    func_0x0c4c9188(uVar2,2,0,0x60);
    func_0x0c4c8628(uVar7,0x90,0x60);
    func_0x0c4c8628(uVar6,0x90,0x60);
    func_0x0c4c8ef0(uVar7,uVar2,0xd,0x55,0x10);
    func_0x0c4c8ef0(uVar6,uVar2,0xd,0xed,0x10);
    return;
  }
  if (iRam20112d98 != 0) {
    if (cRam200d32b0 != '\0') {
      cRam200d32b0 = cRam200d33b0;
      FUN_0c223994(uRam20125700,0x20112cc8);
    }
    func_0x0c4c91b0(iRam20112d98,2);
    FUN_0c223b84(0x20112cc8,&UNK_0c562b95,3000,0,0,0);
  }
  invalidate(1);
  FUN_0c4a16ec(1);
  FUN_0c4a2584(1);
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25184);
  FUN_0c4a1420(0x100);
  iVar1 = *(int *)(iRam200d33ac + 4);
  if (iRam200d33ac == 0x200d33a8) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar8 = iVar1;
    iVar3 = iRam200d33ac;
    do {
      iVar5 = iVar8;
      if (*(char *)(iVar3 + 0x51) != '\0') {
        iVar4 = iVar4 + 1;
      }
      iVar8 = *(int *)(iVar5 + 4);
      iVar3 = iVar5;
    } while (iVar5 != 0x200d33a8);
  }
  if (iRam200d33ac == 0x200d33a8) {
    iVar8 = 0;
  }
  else {
    if (iVar1 == 0x200d33a8) {
      iVar8 = 1;
    }
    else {
      iVar8 = 1;
      iVar3 = iVar1;
      do {
        iVar3 = *(int *)(iVar3 + 4);
        iVar8 = iVar8 + 1;
      } while (iVar3 != 0x200d33a8);
    }
    if (iRam200d33ac != 0x200d33a8) {
      iVar5 = 0;
      iVar3 = iRam200d33ac;
      do {
        if (*(char *)(iVar3 + 0x51) != '\0') {
          iVar5 = iVar5 + 1;
        }
        bVar9 = iVar1 != 0x200d33a8;
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar1 + 4);
      } while (bVar9);
      iVar8 = iVar8 - iVar5;
    }
  }
  puStack_48 = (undefined *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  ROW_REVERSE(&puStack_48);
  if (iRam20112da0 == 0) {
    iRam20112da0 = func_0x0c4c81e0(uRam20112d90,0);
    func_0x0c4c83f8(iRam20112da0,0);
    iVar1 = func_0x0c4c9518(&puStack_48,0x2cb8639c);
    if (iVar1 == 0) {
      func_0x0c4c8628(iRam20112da0,0xa0,0x2e);
    }
    else {
      iVar1 = func_0x0c4c9518(&puStack_48,0x2cb89b78);
      if (iVar1 == 0) {
        func_0x0c4c8628(iRam20112da0,0xde,0x40);
      }
      else {
        func_0x0c4c8628(iRam20112da0,0x200007d1,0x40);
      }
    }
    func_0x0c4c8770(iRam20112da0,0);
    iVar1 = iRam20112da0;
    func_0x0c4c89c0(iRam20112da0,0);
    func_0x0c4c7c60(iVar1,0);
    func_0x0c4c80a0(iVar1,0);
    func_0x0c4c93c0(iVar1,0);
    if (iRam20112da4 == 0) goto LAB_0c4a35ba;
LAB_0c4a35a2:
    if (iRam20112da0 == 0) goto LAB_0c4a3296;
  }
  else if (iRam20112da4 == 0) {
LAB_0c4a35ba:
    iRam20112da4 = lineNumber(iRam20112da0);
    goto LAB_0c4a35a2;
  }
  func_0x0c4c91b0(iRam20112da0,1);
LAB_0c4a3296:
  if (iRam20112dac != 0) {
    func_0x0c4c8960(iRam20112dac,1);
  }
  func_0x0c4c7d08(iRam20112da4,0x99,0);
  iVar1 = iRam20112da4;
  iVar3 = *(int *)(iRam20112da4 + 0x44);
  if (iVar3 != 0) {
    func_0x0c4c81b8(iRam20112da4,0x2400 / iVar3);
    iVar5 = -*(int *)(iVar1 + 0x44);
    iVar3 = iVar5 + 0x24;
    if (iVar3 < 0) {
      iVar3 = iVar5 + 0x27;
    }
    iVar3 = iVar3 >> 2;
  }
  if (iVar4 < 1) {
    func_0x0c4c9188(iRam20112da0,2,iVar3,iVar8 * 0x80 + 0x132);
  }
  else {
    iVar5 = (iVar4 + -1) * 8;
    if (iVar8 < 1) {
      func_0x0c4c9188(iRam20112da0,2,iVar3,iVar4 * 0x78 + iVar5 + 0x176);
    }
    else {
      func_0x0c4c9188(iRam20112da0,2,iVar3,iVar5 + iVar4 * 0x78 + 0x182 + iVar8 * 0x80);
    }
  }
  if (iRam20112da8 == 0) {
    iRam20112da8 = func_0x0c4c8f30(iRam20112da0);
  }
  iVar4 = iRam20112da8;
  iVar1 = *(int *)(iVar1 + 0x44);
  if (iVar1 != 0) {
    iVar1 = (0x24 - iVar1) / 2 + 10;
  }
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar4,uVar2,0);
  get_selected(iRam20112da8,0);
  func_0x0c4c8628(iRam20112da8,0x200007d1);
  func_0x0c4c8830(iRam20112da8,2,0);
  iVar4 = iRam20112da8;
  uVar2 = FUN_0c125c38(uRam2cd1a64c);
  func_0x0c4c9490(iVar4,uVar2);
  func_0x0c4c8a70(iRam20112da8,0xaaaaaa,0);
  iVar4 = func_0x0c4c9518(&puStack_48,0x2cb8639c);
  if ((iVar4 == 0) || (iVar4 = func_0x0c4c9518(&puStack_48,0x2cb89b78), iVar4 == 0)) {
    func_0x0c4c8ef0(iRam20112da4,iRam20112da8,0x14,5,2);
    func_0x0c4c92b0(iRam20112da0,7);
  }
  else {
    func_0x0c4c8ef0(iRam20112da8,iRam20112da4,0x14,iVar1,0);
  }
  FUN_0c4a1d98(1);
  return;
}


