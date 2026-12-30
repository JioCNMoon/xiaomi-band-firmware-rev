// FUN_0c493894 @ 0xc493894  (thumb)

void FUN_0c493894(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000000 = 0;
  uStack00000004 = 1;
  uStack00000008 = 1;
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 8),0,uRam201122f4,0);
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 8),0xcc,0x2010cf28,uRam201122f4);
  FUN_0c48c194(*(undefined4 *)(*unaff_r4 + 8),0xcc,uRam201122f4,0);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 8));
  func_0x0c4c83f0(uVar1,&UNK_0c554029,7,0);
  func_0x0c4c91b0(uVar1,4);
  uStack00000000 = 0;
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[2],*(undefined4 *)*unaff_r4,0xe,0);
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack00000000 = 0;
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 0xc),0,uRam201122f8,0x2cc124d0);
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0xc),0x130,0x2010cf28,uRam201122f8);
  FUN_0c48c194(*(undefined4 *)(*unaff_r4 + 0xc),0x130,uRam201122f8,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c554029,7,1);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0xc),4);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0xe,0);
  uRam201121b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  iVar2 = FUN_0c9b2544();
  if (iVar2 == 0) {
    func_0x0c4c8bf8(uRam201121b8,0);
    func_0x0c4c9490(uRam201121b8,uRam201122e4);
    uVar3 = uRam201121b8;
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uRam201121b8,1,0);
    *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
    func_0x0c4c8a70(uRam201121b8,*(undefined4 *)(unaff_r7 + 0x18),0);
    func_0x0c4c8420(uRam201121b8,0x130);
    uStack00000000 = 8;
    func_0x0c4c8ef0(uRam201121b8,*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  }
  uStack00000004 = 0;
  uStack00000008 = 1;
  uStack00000000 = 0;
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 0x10),0,uRam201122fc,0);
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0x10),0xcc,0x2010cf28,uRam201122fc);
  FUN_0c48c194(*(undefined4 *)(*unaff_r4 + 0x10),0xcc,uRam201122fc,0);
  uVar3 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0x10));
  func_0x0c4c83f0(uVar3,&UNK_0c554029,7,2);
  func_0x0c4c91b0(uVar3,4);
  iVar2 = FUN_0c9b2544();
  if (iVar2 == 0) {
    uStack00000000 = 8;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),uRam201121b8,0xe,0);
  }
  else {
    uStack00000000 = 8;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  }
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar4 = FUN_0c125c38(0x2cbaa8b4);
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack00000000 = 0;
  FUN_0c408560(uVar6,0,uVar4,0x20112234);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar4 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c058(uVar6,0x130,0x2010cf28,uVar4);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar4 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c194(uVar6,0x130,uVar4,0x20112234);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x14),&UNK_0c554029,7,3);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x14),4);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x10),0xe,0);
  iVar2 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar5 = FUN_0c3fb834();
  if ((iVar5 != 0) && (iVar2 != 0)) {
    func_0x0c4c8420(iVar2,0x12f);
  }
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar4 = FUN_0c125c38(0x2cbaa8c8);
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack00000000 = 0;
  FUN_0c408560(uVar6,0,uVar4,0x201121f4);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar4 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c058(uVar6,0x130,0x2010cf28,uVar4);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar4 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c194(uVar6,0x130,uVar4,0x201121f4);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x18),&UNK_0c554029,7,4);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x18),4);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x14),0xe,0);
  iVar2 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar5 = FUN_0c3fb834();
  if ((iVar5 != 0) && (iVar2 != 0)) {
    func_0x0c4c8420(iVar2,0x12f);
  }
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack00000000 = 0;
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 0x1c),0,uRam20112300,0);
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0x1c),0x130,0x2010cf28,uRam20112300);
  FUN_0c48c194(*(undefined4 *)(*unaff_r4 + 0x1c),0x130,uRam20112300,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x1c),&UNK_0c554029,7,5);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x1c),4);
  uRam201122d4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8bf8(uRam201122d4,0);
  func_0x0c4c9490(uRam201122d4,uRam201122e0);
  uVar4 = uRam201122d4;
  uVar6 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar6,0);
  func_0x0c4c8830(uRam201122d4,1,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uRam201122d4,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8420(uRam201122d4,0x130);
  uRam201122d0 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8628(uRam201122d0,0x148,0x70);
  uStack00000000 = 0;
  func_0x0c4c8ef0(uRam201122d0,uRam201122d4,0xe,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0;
  *(undefined1 *)(unaff_r7 + 0x12) = 0;
  func_0x0c4c8cb8(uRam201122d0,*(undefined4 *)(unaff_r7 + 0x10),0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0;
  *(undefined1 *)(unaff_r7 + 0xe) = 0;
  func_0x0c4c7b10(uRam201122d0,*(undefined4 *)(unaff_r7 + 0xc),0);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 != 9) && (iVar2 = FUN_0c3fb858(), iVar2 != 0x12)) {
    return;
  }
  func_0x0c4c92b0(uVar1,0xec);
  func_0x0c4c92b0(uVar3,0xec);
  func_0x0c4c8830(uRam201122d4,3,0);
  func_0x0c4c8830(uRam201121b8,3,0);
  return;
}


