// FUN_0c4f12f8 @ 0xc4f12f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f12f8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r7;
  int iVar5;
  int unaff_r9;
  ushort *puVar6;
  
  func_0x0c4c83f8();
  if (unaff_r9 != 0) {
    *(undefined2 *)(unaff_r7 + 0x10) = 0;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    func_0x0c4c85c8();
    func_0x0c4c7d08();
  }
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x144);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cbbd2fc);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,2,0,0x80);
  FUN_0c988364(uVar1,unaff_r7 + 0x20);
  iVar5 = *(int *)(unaff_r7 + 0x24) + 0x90;
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x144);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c125c38(0x2cbbd314);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,2,0,iVar5);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
  FUN_0c988364(uVar1,unaff_r7 + 0x20);
  puVar6 = (ushort *)(unaff_r4 + 0x162);
  iVar5 = iVar5 + *(int *)(unaff_r7 + 0x24) + 0x18;
  *(int *)(unaff_r7 + 4) = unaff_r4 + 0x166;
  do {
    puVar6 = puVar6 + 1;
    uVar4 = (uint)*puVar6;
    FUN_0c130d20(6,0x2cbbd010,0x2cb7aa24,_FUN_0c4f1524);
    if (uVar4 == 0) break;
    iVar3 = FUN_0c4f1120();
    if (iVar3 != 0) {
      uVar1 = FUN_0c408ae0();
      FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
      func_0x0c4c8830(uVar1,2,0);
      if ((uVar4 == 0xb) || (uVar4 - 0xd < 2)) {
        *(undefined2 *)(unaff_r7 + 0x18) = 0xe61b;
        *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
        func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x18),0);
      }
      else {
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xe6a9;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xa2;
        func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
      }
      func_0x0c4c9188(iVar3,2,0,iVar5);
      func_0x0c4c8500(iVar3,100,0);
      iVar5 = iVar5 + 0x62;
    }
  } while (puVar6 != *(ushort **)(unaff_r7 + 4));
  uVar1 = FUN_0c4f1120();
  func_0x0c4c9188(uVar1,2,0,iVar5);
  func_0x0c4c8500(uVar1,100,0);
  uVar1 = FUN_0c408ae0(uVar1);
  FUN_0c3ff898(uVar1,0x2010d054,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c4ba698(1,*(undefined2 *)(unaff_r4 + 0x164),1,0);
  return;
}


