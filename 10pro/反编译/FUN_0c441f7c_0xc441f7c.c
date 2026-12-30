// FUN_0c441f7c @ 0xc441f7c  (thumb)

void FUN_0c441f7c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r7;
  uint uVar8;
  
  func_0x0c4c8830();
  FUN_0c125c38(0x2cb95b30);
  func_0x0c4c9490();
  puVar5 = (undefined4 *)FUN_0c1349c4(0x2010fda0);
  uVar6 = func_0x0c4c8f30();
  func_0x0c4c9160(uVar6,0);
  FUN_0c3ff898(uVar6,0x2010d1c8,0xff,0);
  func_0x0c4c8d60(uVar6,0x2cbe5ea4,puVar5[1],*puVar5);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9188(uVar6,2,0,0x36);
  uVar6 = FUN_0c988474();
  FUN_0c9884ec(uVar6,0x2cb95158);
  func_0x0c4c8628(uVar6,0x8a,0x40);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c8500(uVar6,100,0);
  func_0x0c4c9188(uVar6,5,0,0xfffffff3);
  uVar7 = FUN_0c988474();
  FUN_0c9884ec(uVar7,0x2cb95274);
  func_0x0c4c8628(uVar7,0x8a,0x40);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8500(uVar7,100,0);
  func_0x0c4c9188(uVar7,4,0x13,0xfffffff3);
  func_0x0c4c8960(uVar7,1);
  func_0x0c4c83f0(uVar6,&UNK_0c5018d1,4);
  func_0x0c4c83f0(uVar7,&UNK_0c501c6d,4);
  func_0x0c4c83f0(uVar6,&UNK_0c5018d1,5);
  func_0x0c4c83f0(uVar7,&UNK_0c501c6d,5);
  iVar1 = func_0x0c4c86e0();
  iVar2 = func_0x0c4c86e0();
  iVar3 = func_0x0c4c86e0();
  iVar4 = func_0x0c4c86e0();
  if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) && (iVar4 != 0)) {
    uVar6 = FUN_0c125c38(0x2cb95b30);
    func_0x0c4c9490(iVar1,uVar6);
    uVar6 = uRam2010fda4;
    uVar8 = (uint)bRam2010fd9d;
    if (uVar8 == 0) {
      FUN_0c43eb10(0x2010fdc0,8);
      if (iRam2010fdc0 == 0 && iRam2010fdc4 == 0) {
        iRam2010fdc0 = 300;
        iRam2010fdc4 = 0;
      }
      iVar1 = iRam2010fdc4;
      *(int *)(unaff_r7 + 0x10) = iRam2010fdc0;
      *(int *)(unaff_r7 + 0x14) = iVar1;
      func_0x0c4c8960(iVar4,1);
      func_0x0c4c9188(iVar3,5,0,0xfffffff3);
      uVar8 = (uint)bRam2010fd9d;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x10) = uRam2010fda0;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
    }
    if (uVar8 - 2 < 2) {
      func_0x0c4c9188(iVar3,6,0xffffffed,0xfffffff3);
      func_0x0c4c91b0(iVar4,1);
      if (bRam2010fd9d == 2) {
        uVar6 = 0x2cb95158;
      }
      else {
        uVar6 = 0x2cb950dc;
      }
      FUN_0c9884ec(iVar3,uVar6);
      uVar8 = (uint)bRam2010fd9d;
    }
    if (uVar8 == 1) {
      FUN_0c9884ec(iVar3,0x2cb950dc);
      func_0x0c4c91b0(iVar4,1);
      func_0x0c4c9188(iVar3,6,0xffffffed,0xfffffff3);
    }
    else {
      FUN_0c9884ec(iVar3,0x2cb95158);
    }
    iVar1 = FUN_0c1349c4(unaff_r7 + 0x10);
    func_0x0c4c8d60(iVar2,0x2cb2a444,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  }
  return;
}


