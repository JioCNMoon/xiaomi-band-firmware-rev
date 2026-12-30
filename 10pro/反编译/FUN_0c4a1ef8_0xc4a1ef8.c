// FUN_0c4a1ef8 @ 0xc4a1ef8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a1ef8(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = _FUN_0c4a21c4;
  if (*_FUN_0c4a21c4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c2ef578();
  }
  FUN_0c130d20(6,0x2cbac80c,0x2cba5818,0x2cd2549c,uVar2);
  iVar4 = *(int *)(iRam200d33ac + 4);
  if (iRam200d33ac == 0x200d33a8) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar6 = iVar4;
    iVar3 = iRam200d33ac;
    do {
      iVar7 = iVar6;
      if (*(char *)(iVar3 + 0x51) != '\0') {
        iVar5 = iVar5 + 1;
      }
      iVar6 = *(int *)(iVar7 + 4);
      iVar3 = iVar7;
    } while (iVar7 != 0x200d33a8);
  }
  if (iRam200d33ac == 0x200d33a8) {
    iVar6 = 0;
  }
  else {
    if (iVar4 == 0x200d33a8) {
      iVar6 = 1;
    }
    else {
      iVar6 = 1;
      iVar3 = iVar4;
      do {
        iVar3 = *(int *)(iVar3 + 4);
        iVar6 = iVar6 + 1;
      } while (iVar3 != 0x200d33a8);
    }
    if (iRam200d33ac != 0x200d33a8) {
      iVar7 = 0;
      iVar3 = iRam200d33ac;
      do {
        if (*(char *)(iVar3 + 0x51) != '\0') {
          iVar7 = iVar7 + 1;
        }
        bVar8 = iVar4 != 0x200d33a8;
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 4);
      } while (bVar8);
      iVar6 = iVar6 - iVar7;
    }
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  ROW_REVERSE(&uStack_28);
  if (((*piVar1 == 0) || (iVar4 = FUN_0c2ef578(), iVar4 == 0)) && (cRam20112d55 == '\0')) {
    if (iRam20112dac == 0) {
      iRam20112dac = FUN_0c988474(uRam20112d90);
      func_0x0c4c83f0(iRam20112dac,&UNK_0c563a15,7,0);
      if (iRam20112da0 != 0) goto LAB_0c4a20d4;
LAB_0c4a20da:
      if (iRam20112dac == 0) goto LAB_0c4a20e6;
    }
    else if (iRam20112da0 != 0) {
LAB_0c4a20d4:
      func_0x0c4c8960(iRam20112da0,1);
      goto LAB_0c4a20da;
    }
    func_0x0c4c91b0(iRam20112dac,1);
LAB_0c4a20e6:
    iVar4 = iRam20112dac;
    uVar2 = FUN_0c125c38(uRam2cd1a638);
    FUN_0c988688(iVar4,0x2cb417c4,uVar2);
    func_0x0c4c8628(iRam20112dac,0xf0,0x5a);
    FUN_0c988510(iRam20112dac,0x222222);
    if (iVar5 < 1) {
      if (iVar6 < 1) {
        func_0x0c4c9188(iRam20112dac,2,0,0xf5);
      }
      else {
        func_0x0c4c9188(iRam20112dac,2,0,iVar6 * 0x80 + 0x13a);
      }
    }
    else {
      iVar4 = (iVar5 + -1) * 8;
      if (iVar6 < 1) {
        func_0x0c4c9188(iRam20112dac,2,0,iVar5 * 0x78 + 0x142 + iVar4);
      }
      else {
        func_0x0c4c9188(iRam20112dac,2,0,iVar4 + iVar5 * 0x78 + iVar6 * 0x80 + 0x18a);
      }
    }
    FUN_0c9885b4(iRam20112dac,0xffffff);
    iVar4 = iRam20112dac;
    uVar2 = Keyboard(_FUN_0c4a21fc);
    analyze_vigor_detail(iVar4,uVar2);
    return;
  }
  if (iRam20112da0 == 0) {
    iRam20112da0 = func_0x0c4c81e0(uRam20112d90,0);
    func_0x0c4c83f8(iRam20112da0,0);
    iVar4 = func_0x0c4c9518(&uStack_28,0x2cb8639c);
    if (iVar4 == 0) {
      func_0x0c4c8628(iRam20112da0,0xa0,0x2e);
    }
    else {
      iVar4 = func_0x0c4c9518(&uStack_28,0x2cb89b78);
      if (iVar4 == 0) {
        func_0x0c4c8628(iRam20112da0,0xde,0x40);
      }
      else {
        func_0x0c4c8628(iRam20112da0,0x200007d1,0x40);
      }
    }
    func_0x0c4c8770(iRam20112da0,0);
    iVar4 = iRam20112da0;
    func_0x0c4c89c0(iRam20112da0,0);
    func_0x0c4c7c60(iVar4,0);
    func_0x0c4c80a0(iVar4,0);
    func_0x0c4c93c0(iVar4,0);
    if (iRam20112da4 == 0) goto LAB_0c4a2278;
LAB_0c4a2280:
    if (iRam20112da0 == 0) goto LAB_0c4a1fbc;
  }
  else if (iRam20112da4 == 0) {
LAB_0c4a2278:
    iRam20112da4 = lineNumber(iRam20112da0);
    goto LAB_0c4a2280;
  }
  func_0x0c4c91b0(iRam20112da0,1);
LAB_0c4a1fbc:
  if (iRam20112dac != 0) {
    func_0x0c4c8960(iRam20112dac,1);
  }
  func_0x0c4c7d08(iRam20112da4,0x99,0);
  iVar4 = iRam20112da4;
  if (*(int *)(iRam20112da4 + 0x44) == 0) {
    iVar3 = 0;
  }
  else {
    func_0x0c4c81b8(iRam20112da4,0x2400 / *(int *)(iRam20112da4 + 0x44));
    iVar7 = -*(int *)(iVar4 + 0x44);
    iVar3 = iVar7 + 0x24;
    if (iVar3 < 0) {
      iVar3 = iVar7 + 0x27;
    }
    iVar3 = iVar3 >> 2;
  }
  if (iVar5 < 1) {
    func_0x0c4c9188(iRam20112da0,2,iVar3,iVar6 * 0x80 + 0x132);
  }
  else {
    iVar7 = (iVar5 + -1) * 8;
    if (iVar6 < 1) {
      func_0x0c4c9188(iRam20112da0,2,iVar3,iVar5 * 0x78 + iVar7 + 0x176);
    }
    else {
      func_0x0c4c9188(iRam20112da0,2,iVar3,iVar7 + iVar5 * 0x78 + 0x182 + iVar6 * 0x80);
    }
  }
  if (iRam20112da8 == 0) {
    iRam20112da8 = func_0x0c4c8f30(iRam20112da0);
  }
  iVar5 = iRam20112da8;
  iVar4 = *(int *)(iVar4 + 0x44);
  if (iVar4 != 0) {
    iVar4 = (0x24 - iVar4) / 2 + 10;
  }
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar5,uVar2,0);
  get_selected(iRam20112da8,0);
  func_0x0c4c8628(iRam20112da8,0x200007d1);
  func_0x0c4c8830(iRam20112da8,2,0);
  iVar5 = iRam20112da8;
  uVar2 = FUN_0c125c38(uRam2cd1a64c);
  func_0x0c4c9490(iVar5,uVar2);
  func_0x0c4c8a70(iRam20112da8,0xaaaaaa,0);
  iVar5 = func_0x0c4c9518(&uStack_28,0x2cb8639c);
  if ((iVar5 != 0) && (iVar5 = func_0x0c4c9518(&uStack_28,0x2cb89b78), iVar5 != 0)) {
    func_0x0c4c8ef0(iRam20112da8,iRam20112da4,0x14,iVar4,0);
    return;
  }
  func_0x0c4c8ef0(iRam20112da4,iRam20112da8,0x14,5,2);
  func_0x0c4c92b0(iRam20112da0,7);
  return;
}


