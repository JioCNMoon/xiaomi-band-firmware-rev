// FUN_0c5ab098 @ 0xc5ab098  (thumb)

void FUN_0c5ab098(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  func_0x0c4c91b0(uRam2011feec,1);
  func_0x0c4c80a0(uRam2011feec,0);
  func_0x0c4c93c0(uRam2011feec,0x78,0);
  uVar1 = uRam2011feec;
  if (iRam2011fef0 == 0) {
    uVar5 = FUN_0c125c38(0x2cbe7534);
    iRam2011fef0 = FUN_0c9a7260(uVar1,uVar5,0,0,0);
  }
  if (iRam2011fee0 != 0) {
    func_0x0c4c8960(iRam2011fee0,1);
  }
  func_0x0c4c91b0(uRam2011feec,0x10);
  if (iRam2011fee0 == 0) {
    iRam2011fee0 = func_0x0c4c8f30(uRam2011feec);
    func_0x0c4c8628(iRam2011fee0,0x172,0x25);
    iVar6 = iRam2011fee0;
    uVar1 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(iVar6,uVar1,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0xaa0000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0xaaaa);
    func_0x0c4c8a70(iRam2011fee0,uStack_34,0);
  }
  func_0x0c4c91b0(iRam2011fee0,1);
  iVar6 = iRam2011fee0;
  uVar1 = FUN_0c125c38(0x2cbe7544);
  func_0x0c4c9490(iVar6,uVar1);
  func_0x0c4c8bf8(iRam2011fee0,0);
  func_0x0c4c9188(iRam2011fee0,7,0x30,0xffffffec);
  if (iRam200dc420 != 0x200dc41c) {
    iVar6 = 0;
    iVar2 = *(int *)(iRam200dc420 + 4);
    iVar4 = iRam200dc420;
    do {
      iVar3 = iVar2;
      if (*(int *)(iVar4 + 0x90) != 0) {
        func_0x0c4c8de8();
        *(undefined4 *)(iVar4 + 0x90) = 0;
        *(undefined4 *)(iVar4 + 0x94) = 0;
      }
      uVar1 = FUN_0c408514(uRam2011feec);
      *(undefined4 *)(iVar4 + 0x90) = uVar1;
      uStack_30 = uStack_30 & 0xff000000;
      func_0x0c4c8cb8(uVar1,uStack_30,0);
      func_0x0c4c8628(*(undefined4 *)(iVar4 + 0x90),0x1a2,0x48);
      uVar5 = *(undefined4 *)(iVar4 + 0x90);
      uVar1 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar5,uVar1,0);
      func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x90),7,0x30,0xffffffe8);
      FUN_0c408560(*(undefined4 *)(iVar4 + 0x90),0x2cbe7558,iVar4 + 0xe,0,0,0,0);
      uVar1 = FUN_0c408ae0(*(undefined4 *)(iVar4 + 0x90));
      func_0x0c4c8a70(uVar1,0xcccccc,0);
      if (*(int *)(iVar4 + 0x94) != 0) {
        func_0x0c4c8960(*(int *)(iVar4 + 0x94),1);
        isPrototypeOf(*(undefined4 *)(iVar4 + 0x94));
      }
      func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x90),1);
      if (iVar6 == 0) {
        uVar1 = 10;
        uVar5 = *(undefined4 *)(iVar4 + 0x90);
        iVar6 = iRam2011fee0;
      }
      else {
        uVar1 = 8;
        uVar5 = *(undefined4 *)(iVar4 + 0x90);
      }
      func_0x0c4c8ef0(uVar5,iVar6,0xe,0,uVar1);
      iVar6 = *(int *)(iVar4 + 0x90);
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = iVar3;
    } while (iVar3 != 0x200dc41c);
  }
  if (iRam2011fef4 == 0) {
    iRam2011fef4 = func_0x0c4c81e0(uRam2011feec,0);
    func_0x0c4c83f8(iRam2011fef4,0,0);
    func_0x0c4c8628(iRam2011fef4,0x200007d1,0x40);
    func_0x0c4c8770(iRam2011fef4,0,0);
    iVar6 = iRam2011fef4;
    func_0x0c4c89c0(iRam2011fef4,0,0);
    func_0x0c4c7c60(iVar6,0,0);
    func_0x0c4c80a0(iVar6,0,0);
    func_0x0c4c93c0(iVar6,0,0);
    if (iRam2011fef8 == 0) goto LAB_0c5ab362;
LAB_0c5ab36a:
    if (iRam2011fef4 == 0) goto LAB_0c5ab224;
  }
  else if (iRam2011fef8 == 0) {
LAB_0c5ab362:
    iRam2011fef8 = lineNumber(iRam2011fef4);
    goto LAB_0c5ab36a;
  }
  func_0x0c4c91b0(iRam2011fef4,1);
LAB_0c5ab224:
  func_0x0c4c7d08(iRam2011fef8,0x99,0);
  if (iRam200dc420 == 0x200dc41c) {
    iVar6 = 0xb8;
  }
  else {
    iVar2 = 0;
    iVar6 = iRam200dc420;
    do {
      iVar6 = *(int *)(iVar6 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar6 != 0x200dc41c);
    iVar6 = 0;
    iVar4 = iRam200dc420;
    do {
      iVar3 = iVar6;
      iVar4 = *(int *)(iVar4 + 4);
      iVar6 = iVar3 + 1;
    } while (iVar4 != 0x200dc41c);
    iVar6 = (iVar3 + 0x18 + iVar2 * 0xf) * 8;
  }
  func_0x0c4c9188(iRam2011fef4,2,0,iVar6);
  if (*(int *)(iRam2011fef8 + 0x44) != 0) {
    func_0x0c4c81b8(iRam2011fef8,0x2400 / *(int *)(iRam2011fef8 + 0x44));
  }
  if (iRam2011fefc == 0) {
    iRam2011fefc = func_0x0c4c8f30(iRam2011fef4);
  }
  iVar6 = iRam2011fefc;
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar6,uVar1,0);
  get_selected(iRam2011fefc,0);
  func_0x0c4c8628(iRam2011fefc,0x200007d1);
  func_0x0c4c8830(iRam2011fefc,2,0);
  iVar6 = iRam2011fefc;
  uVar1 = FUN_0c125c38(0x2cbe757c);
  func_0x0c4c9490(iVar6,uVar1);
  uStack_38 = CONCAT13(uStack_38._3_1_,0xaa0000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0xaaaa);
  func_0x0c4c8a70(iRam2011fefc,uStack_38,0);
  func_0x0c4c8ef0(iRam2011fefc,iRam2011fef8,0x14,0xfffffffc,0);
  func_0x0c4c8090(uRam2011feec);
  func_0x0c4c9420(uRam2011feec,0,1);
  return;
}


