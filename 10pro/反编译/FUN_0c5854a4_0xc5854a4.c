// FUN_0c5854a4 @ 0xc5854a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5854a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  int unaff_r7;
  int iVar8;
  bool bVar9;
  
  func_0x0c4c9570();
  iVar1 = func_0x0c4c81d8();
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c81d8(), iVar1 != 6)) {
    FUN_0c130d20(4,0x2cbe0210,0x2cbde740,_FUN_0c58579c);
    func_0x0c4c8a30();
    FUN_0c9882bc();
  }
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbe024c,0x2cbde740,_FUN_0c58579c);
    iVar1 = 0;
    do {
      if (iVar1 == 2) {
LAB_0c58576a:
        func_0x0c4c81e0();
LAB_0c585772:
        FUN_0c5872c0();
        iVar1 = 4;
      }
      else {
        if (iVar1 == 3) goto LAB_0c585772;
        if (iVar1 == 1) {
          func_0x0c4c94c0();
          goto LAB_0c58576a;
        }
      }
      iVar1 = iVar1 + 1;
      func_0x0c4c8f30();
    } while (iVar1 != 6);
  }
  uVar2 = func_0x0c4c86e0();
  uVar3 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  uVar3 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  uVar3 = func_0x0c4c86e0();
  uVar4 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  uVar4 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  uVar5 = func_0x0c4c9448();
  *(uint *)(unaff_r7 + 0x1c) = uVar5;
  if ((uVar5 & 0xff) == 1) {
    uVar4 = 0xffffffec;
  }
  else {
    uVar4 = 0x14;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar5 = func_0x0c4c9448();
  *(uint *)(unaff_r7 + 0x1c) = uVar5;
  if ((uVar5 & 0xff) == 1) {
    func_0x0c4c8720();
  }
  else {
    func_0x0c4c8720();
  }
  iVar1 = FUN_0c57a5fc();
  iVar8 = *(int *)(iVar1 + 4) + -1;
  if (-1 < iVar8) {
    do {
      iVar7 = iVar8 * 0x4a8 + *(int *)(iVar1 + 8);
      if ((iVar7 != 0) && (iVar6 = FUN_0c5fb604(iVar7), iVar6 != 0)) {
        iVar1 = FUN_0c57a614(*(undefined4 *)(iVar7 + 8),0,*(undefined4 *)(iVar7 + 0xc));
        if (iVar1 != 0) goto LAB_0c58559e;
        goto LAB_0c585578;
      }
      bVar9 = iVar8 != 0;
      iVar8 = iVar8 + -1;
    } while (bVar9);
  }
  FUN_0c130d20(4,0x2cbe0304,0x2cbde740,_FUN_0c5857b4);
LAB_0c585578:
  FUN_0c130d20(4,0x2cbe031c,0x2cbde740,_FUN_0c58579c);
  iVar1 = 0;
  iVar7 = 0x2011e104;
LAB_0c58559e:
  uVar4 = FUN_0c125c38(0x2cbdee8c);
  func_0x0c4c9490(uVar2,uVar4);
  uVar4 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(uVar2,uVar4,0);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x77e5;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x82;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x1c),0);
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c4c9188(uVar2,0,uVar4,0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c5849e0(uVar2,extraout_r1,*(undefined4 *)(iVar7 + 4),0);
  func_0x0c4c9188(uVar2,0,uVar4,0x2c);
  func_0x0c4c9570();
  func_0x0c4c9570();
  func_0x0c4c9570();
  if (*(int *)(iVar7 + 4) == 0) {
    FUN_0c130d20(6,0x2cbe0354,0x2cbde740,_FUN_0c58579c);
    uRam2011e5b0 = 0;
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0xc),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 8),1);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c91b0(uVar2,1);
    FUN_0c584dd0(uVar2);
    return;
  }
  FUN_0c130d20(6,0x2cbe0374,0x2cbde740,_FUN_0c58579c);
  uRam2011e5b0 = 1;
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x10),1);
  func_0x0c4c91b0(uVar3,1);
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c4c91b0(uVar4,1);
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4c91b0(uVar2,1);
  func_0x0c4c8628(uVar3,0x11e,0x40);
  func_0x0c4c9160(uVar3,0,0);
  func_0x0c4c89c0(uVar3,0,0);
  func_0x0c4c7c60(uVar3,0,0);
  func_0x0c4c80a0(uVar3,0,0);
  func_0x0c4c93c0(uVar3,0,0);
  func_0x0c4c8248(uVar3,10,0);
  func_0x0c4c9188(uVar3,2,0,0x65);
  FUN_0c5872dc(uVar3,iVar1);
  FUN_0c584cac(uVar4,extraout_r1_00,*(undefined4 *)(iVar7 + 8),0);
  FUN_0c584cac(uVar2,(int)*(char *)(iVar7 + 0x13),*(undefined4 *)(iVar7 + 0xc),0);
  return;
}


