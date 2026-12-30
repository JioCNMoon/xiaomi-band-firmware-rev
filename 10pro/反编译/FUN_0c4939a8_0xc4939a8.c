// FUN_0c4939a8 @ 0xc4939a8  (thumb)

void FUN_0c4939a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  FUN_0c48c194(param_1,param_2,*(undefined4 *)(unaff_r6 + 8));
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0x10));
  func_0x0c4c83f0(uVar1,&UNK_0c554029,7,2);
  func_0x0c4c91b0(uVar1,4);
  iVar2 = FUN_0c9b2544();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*unaff_r9,0xe,0);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe);
  }
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar3 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c408560(uVar5,0,uVar3,0x20112234);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar3 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c058(uVar5,0x130,0x2010cf28,uVar3);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar3 = FUN_0c125c38(0x2cbaa8b4);
  FUN_0c48c194(uVar5,0x130,uVar3,0x20112234);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x14),&UNK_0c554029,7,3);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x14),4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x10),0xe,0);
  iVar2 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar4 = FUN_0c3fb834();
  if ((iVar4 != 0) && (iVar2 != 0)) {
    func_0x0c4c8420(iVar2,0x12f);
  }
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar3 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c408560(uVar5,0,uVar3,0x201121f4);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar3 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c058(uVar5,0x130,0x2010cf28,uVar3);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar3 = FUN_0c125c38(0x2cbaa8c8);
  FUN_0c48c194(uVar5,0x130,uVar3,0x201121f4);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x18),&UNK_0c554029,7,4);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x18),4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x14),0xe,0);
  iVar2 = FUN_0c408b30(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar4 = FUN_0c3fb834();
  if ((iVar4 != 0) && (iVar2 != 0)) {
    func_0x0c4c8420(iVar2,0x12f);
  }
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 0x1c),0,*(undefined4 *)(unaff_r6 + 0xc),0);
  FUN_0c48c058(*(undefined4 *)(*unaff_r4 + 0x1c),0x130,0x2010cf28,*(undefined4 *)(unaff_r6 + 0xc));
  FUN_0c48c194(*(undefined4 *)(*unaff_r4 + 0x1c),0x130,*(undefined4 *)(unaff_r6 + 0xc),0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x1c),&UNK_0c554029,7,5);
  func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x1c),4);
  uRam201122d4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8bf8(uRam201122d4,0);
  func_0x0c4c9490(uRam201122d4,uRam201122e0);
  uVar3 = uRam201122d4;
  uVar5 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar3,uVar5,0);
  func_0x0c4c8830(uRam201122d4,1,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uRam201122d4,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8420(uRam201122d4,0x130);
  uRam201122d0 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8628(uRam201122d0,0x148,0x70);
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
  func_0x0c4c92b0();
  func_0x0c4c92b0(uVar1,0xec);
  func_0x0c4c8830(uRam201122d4,3,0);
  func_0x0c4c8830(*unaff_r9,3,0);
  return;
}


