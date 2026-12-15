// FUN_0c688208 @ 0xc688208  (thumb)

void FUN_0c688208(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*piRam201081c8 != 2) {
    if (*piRam201081c8 == 4) {
      uVar1 = FUN_0ca41974(0x2cc610ec);
      uVar1 = FUN_0c5f98b8(param_1,uVar1,1,0,0);
      FUN_0c5f9860(uVar1,0xffffff);
      iVar2 = FUN_0c685d90(7);
      uVar3 = FUN_0c909348(0x20119f74);
      uVar4 = FUN_0ca41974(0x2cc61104);
      uVar9 = **(undefined4 **)(iVar2 + 4);
      uVar7 = (*(undefined4 **)(iVar2 + 4))[1];
      iVar5 = func_0x0c597170(param_1);
      func_0x0c595d58(iVar5,uVar3,0);
      func_0x0c5966a0(iVar5,0xffffff,0);
      func_0x0c5964c0(iVar5,0x144);
      func_0x0c595c20(iVar5,uVar4);
      func_0x0c597290(iVar5,2,uVar9,uVar7);
      uVar3 = FUN_0c909348(0x20119f74);
      uVar4 = FUN_0ca41974(0x2cc61114);
      uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
      uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
      iVar6 = func_0x0c597170(param_1);
      func_0x0c595d58(iVar6,uVar3,0);
      func_0x0c5966a0(iVar6,0xffffff,0);
      func_0x0c5964c0(iVar6,0x144);
      func_0x0c595c20(iVar6,uVar4);
      if (iVar5 == 0) {
        func_0x0c597290(iVar6,2,uVar9);
      }
      else {
        func_0x0c596ac8(iVar6,iVar5,0xe,uVar9,uVar7);
      }
      uVar3 = FUN_0c909348(0x20119f74);
      uVar4 = FUN_0ca41974(0x2cc61124);
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
      uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14);
      uVar7 = func_0x0c597170(param_1);
      func_0x0c595d58(uVar7,uVar3,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      func_0x0c5964c0(uVar7,0x144);
      func_0x0c595c20(uVar7,uVar4);
      if (iVar6 == 0) {
        func_0x0c597290(uVar7,2,uVar8,uVar9);
      }
      else {
        func_0x0c596ac8(uVar7,iVar6,0xe,uVar8,uVar9);
      }
      iVar2 = func_0x0c597298(uVar1);
      if (iVar2 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce060,0x2cbda5e4);
      }
      else {
        iVar2 = func_0x0c596478();
        func_0x0c5973a8(uVar1,iVar2 + -1);
      }
      piRam201081c8[1] = 2;
    }
    return;
  }
  iVar2 = FUN_0c685d90(6);
  uVar1 = FUN_0ca41974(0x2cc610f0);
  uVar1 = FUN_0c5f98b8(param_1,uVar1,1,0,0);
  FUN_0c5f9860(uVar1,0xffffff);
  uVar3 = FUN_0c909348(0x20119f8c);
  uVar4 = FUN_0ca41974(0x2cc610f4);
  uVar9 = **(undefined4 **)(iVar2 + 4);
  uVar7 = (*(undefined4 **)(iVar2 + 4))[1];
  iVar5 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar5,uVar3,0);
  func_0x0c5966a0(iVar5,0xffffff,0);
  func_0x0c5964c0(iVar5,0x144);
  func_0x0c595c20(iVar5,uVar4);
  func_0x0c597290(iVar5,2,uVar9,uVar7);
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(0x2cc6108c);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
  iVar6 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar6,uVar3,0);
  func_0x0c5966a0(iVar6,0xcccccc,0);
  func_0x0c5964c0(iVar6,0x144);
  func_0x0c595c20(iVar6,uVar4);
  if (iVar5 == 0) {
    func_0x0c597290(iVar6,2,uVar7);
  }
  else {
    func_0x0c596ac8(iVar6,iVar5,0xe,uVar7,uVar9);
  }
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(0x2cc610a0);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14);
  iVar5 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar5,uVar3,0);
  func_0x0c5966a0(iVar5,0xcccccc,0);
  func_0x0c5964c0(iVar5,0x144);
  func_0x0c595c20(iVar5,uVar4);
  if (iVar6 == 0) {
    func_0x0c597290(iVar5,2,uVar9);
  }
  else {
    func_0x0c596ac8(iVar5,iVar6,0xe,uVar9,uVar7);
  }
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(0x2cc610b4);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x18);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x1c);
  iVar6 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar6,uVar3,0);
  func_0x0c5966a0(iVar6,0xcccccc,0);
  func_0x0c5964c0(iVar6,0x144);
  func_0x0c595c20(iVar6,uVar4);
  if (iVar5 == 0) {
    func_0x0c597290(iVar6,2,uVar9);
  }
  else {
    func_0x0c596ac8(iVar6,iVar5,0xe,uVar9,uVar7);
  }
  uVar3 = FUN_0c909348(0x20119f8c);
  uVar4 = FUN_0ca41974(uRam2cdcb9f4);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x20);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
  iVar5 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar5,uVar3,0);
  func_0x0c5966a0(iVar5,0xffffff,0);
  func_0x0c5964c0(iVar5,0x144);
  func_0x0c595c20(iVar5,uVar4);
  if (iVar6 == 0) {
    func_0x0c597290(iVar5,2,uVar9);
  }
  else {
    func_0x0c596ac8(iVar5,iVar6,0xe,uVar9,uVar7);
  }
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(uRam2cdcb9e4);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x2c);
  iVar6 = func_0x0c597170(param_1);
  func_0x0c595d58(iVar6,uVar3,0);
  func_0x0c5966a0(iVar6,0xcccccc,0);
  func_0x0c5964c0(iVar6,0x144);
  func_0x0c595c20(iVar6,uVar4);
  if (iVar5 == 0) {
    func_0x0c597290(iVar6,2,uVar9);
  }
  else {
    func_0x0c596ac8(iVar6,iVar5,0xe,uVar9,uVar7);
  }
  uVar3 = FUN_0c909348(0x20119f5c);
  uVar4 = FUN_0ca41974(uRam2cdcb9d8);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x30);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x34);
  uVar7 = func_0x0c597170(param_1);
  func_0x0c595d58(uVar7,uVar3,0);
  func_0x0c5966a0(uVar7,0xffffff,0);
  func_0x0c5964c0(uVar7,0x144);
  func_0x0c595c20(uVar7,uVar4);
  if (iVar6 == 0) {
    func_0x0c597290(uVar7,2,uVar8);
  }
  else {
    func_0x0c596ac8(uVar7,iVar6,0xe,uVar8,uVar9);
  }
  func_0x0c595b38(uVar7,2,0);
  iVar5 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(iVar5,0x2cc5aaa0);
  func_0x0c596ac8(iVar5,uVar7,0xe,0,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x3c));
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(uRam2cdcb9e0);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x40);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x44);
  uVar7 = func_0x0c597170(param_1);
  func_0x0c595d58(uVar7,uVar3,0);
  func_0x0c5966a0(uVar7,0xcccccc,0);
  func_0x0c5964c0(uVar7,0x144);
  func_0x0c595c20(uVar7,uVar4);
  if (iVar5 == 0) {
    func_0x0c597290(uVar7,2,uVar8);
  }
  else {
    func_0x0c596ac8(uVar7,iVar5,0xe,uVar8,uVar9);
  }
  iVar5 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(iVar5,0x2cc610c8);
  func_0x0c596ac8(iVar5,uVar7,0xe,0,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x4c));
  uVar3 = FUN_0c909348(0x20119f74);
  uVar4 = FUN_0ca41974(0x2cc5a948);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50);
  uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x54);
  uVar7 = func_0x0c597170(param_1);
  func_0x0c595d58(uVar7,uVar3,0);
  func_0x0c5966a0(uVar7,0xcccccc,0);
  func_0x0c5964c0(uVar7,0x144);
  func_0x0c595c20(uVar7,uVar4);
  if (iVar5 == 0) {
    func_0x0c597290(uVar7,2,uVar8,uVar9);
  }
  else {
    func_0x0c596ac8(uVar7,iVar5,0xe,uVar8,uVar9);
  }
  iVar2 = func_0x0c597298(uVar1);
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce060,0x2cbda5e4);
  }
  else {
    iVar2 = func_0x0c596478();
    func_0x0c5973a8(uVar1,iVar2 + -1);
  }
  piRam201081c8[1] = 1;
  return;
}


