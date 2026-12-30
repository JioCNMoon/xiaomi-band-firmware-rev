// FUN_0c5844b4 @ 0xc5844b4  (thumb)

void FUN_0c5844b4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  undefined4 unaff_r10;
  bool bVar9;
  
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
  uVar1 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c4c86e0();
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  iVar2 = func_0x0c4c86e0();
  iVar3 = func_0x0c4c86e0();
  iVar4 = func_0x0c4c86e0();
  iVar5 = FUN_0c57a5fc();
  iVar8 = *(int *)(iVar5 + 4) + -1;
  if (-1 < iVar8) {
    do {
      iVar7 = iVar8 * 0x4a8 + *(int *)(iVar5 + 8);
      if ((iVar7 != 0) && (iVar6 = FUN_0c5fb604(iVar7), iVar6 != 0)) goto LAB_0c58456a;
      bVar9 = iVar8 != 0;
      iVar8 = iVar8 + -1;
    } while (bVar9);
    if (iVar7 != 0) {
LAB_0c58456a:
      iVar5 = FUN_0c57a614(*(undefined4 *)(iVar7 + 8),0,*(undefined4 *)(iVar7 + 0xc));
      if (iVar5 == 0) {
        iVar7 = 0x2011dc58;
      }
      goto LAB_0c584580;
    }
  }
  iVar7 = 0x2011dc58;
  iVar5 = 0;
LAB_0c584580:
  if ((*(int *)(unaff_r7 + 0xc) != 0) && (*(int *)(unaff_r7 + 4) != 0)) {
    FUN_0c582aa4(*(int *)(unaff_r7 + 0xc),*(undefined4 *)(iVar7 + 4),*(int *)(unaff_r7 + 4));
  }
  uVar1 = FUN_0c125c38(0x2cbdff2c);
  if (*(int *)(unaff_r7 + 8) != 0) {
    FUN_0c582c68(*(int *)(unaff_r7 + 8),uVar1);
  }
  func_0x0c4c8628(iVar2,0x148,0x46);
  func_0x0c4c9160(iVar2,0);
  func_0x0c4c8f10(iVar2,0);
  func_0x0c4c89c0(iVar2,0);
  func_0x0c4c7c60(iVar2,0);
  func_0x0c4c80a0(iVar2,0);
  func_0x0c4c93c0(iVar2,0);
  func_0x0c4c8248(iVar2,2,0);
  func_0x0c4c9188(iVar2,2,0,0x3b);
  func_0x0c4c91b0(iVar2,2);
  if (iVar2 != 0) {
    func_0x0c4c9570(iVar2,&UNK_0c6424a1);
    func_0x0c4c83f0(iVar2,&UNK_0c6424a1,0x17,iVar5);
    func_0x0c4c7ab8(iVar2);
    FUN_0c586f14(iVar2,iVar5);
    func_0x0c4c7ab8(iVar2);
  }
  uVar1 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(iVar3,uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x5bad;
  *(undefined1 *)(unaff_r7 + 0x16) = 100;
  func_0x0c4c8a70(iVar3,*(undefined4 *)(unaff_r7 + 0x14),0);
  if (*(int *)(iVar7 + 4) == 0) {
    if (iVar3 != 0) {
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x80);
      uVar1 = FUN_0c125c38(0x2cbdf9d8);
      FUN_0c130bd8(unaff_r7 + 0x18,uVar1,0x7f);
      func_0x0c4c9490(iVar3,unaff_r7 + 0x18);
      func_0x0c4c9188(iVar3,1,4,0x84);
    }
  }
  else {
    FUN_0c582680(iVar3,(int)*(char *)(iVar7 + 0x13),*(undefined4 *)(iVar7 + 8),0);
  }
  uVar1 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(iVar4,uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x5bad;
  *(undefined1 *)(unaff_r7 + 0x12) = 100;
  func_0x0c4c8a70(iVar4,*(undefined4 *)(unaff_r7 + 0x10),0);
  if (*(int *)(iVar7 + 4) != 0) {
    FUN_0c582680(iVar4,(int)*(char *)(iVar7 + 0x13),*(undefined4 *)(iVar7 + 0xc));
    return;
  }
  if (iVar4 != 0) {
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x80);
    uVar1 = FUN_0c125c38(0x2cbdfa08);
    FUN_0c130bd8(unaff_r7 + 0x18,uVar1,0x7f);
    func_0x0c4c9490(iVar4,unaff_r7 + 0x18);
    func_0x0c4c9188(iVar4,3,0xfffffffc,0x84);
  }
  return;
}


