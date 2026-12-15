// FUN_0c68895c @ 0xc68895c  (thumb)

void FUN_0c68895c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam201081c8 != (int *)0x0) {
    func_0x0c5972e8(piRam201081c8[2]);
    iVar7 = piRam201081c8[2];
    if (*piRam201081c8 != 2) {
      if (*piRam201081c8 == 4) {
        uVar1 = FUN_0ca41974(0x2cc610ec);
        uVar1 = FUN_0c5f98b8(iVar7,uVar1,1,0,0);
        FUN_0c5f9860(uVar1,0xffffff);
        iVar2 = FUN_0c685d90(7);
        uVar3 = FUN_0c909348(0x20119f74);
        uVar4 = FUN_0ca41974(0x2cc61104);
        uVar10 = **(undefined4 **)(iVar2 + 4);
        uVar8 = (*(undefined4 **)(iVar2 + 4))[1];
        iVar5 = func_0x0c597170(iVar7);
        func_0x0c595d58(iVar5,uVar3,0);
        func_0x0c5966a0(iVar5,0xffffff,0);
        func_0x0c5964c0(iVar5,0x144);
        func_0x0c595c20(iVar5,uVar4);
        func_0x0c597290(iVar5,2,uVar10,uVar8);
        uVar3 = FUN_0c909348(0x20119f74);
        uVar4 = FUN_0ca41974(0x2cc61114);
        uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
        uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
        iVar6 = func_0x0c597170(iVar7);
        func_0x0c595d58(iVar6,uVar3,0);
        func_0x0c5966a0(iVar6,0xffffff,0);
        func_0x0c5964c0(iVar6,0x144);
        func_0x0c595c20(iVar6,uVar4);
        if (iVar5 == 0) {
          func_0x0c597290(iVar6,2,uVar10);
        }
        else {
          func_0x0c596ac8(iVar6,iVar5,0xe,uVar10,uVar8);
        }
        uVar3 = FUN_0c909348(0x20119f74);
        uVar4 = FUN_0ca41974(0x2cc61124);
        uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
        uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14);
        uVar8 = func_0x0c597170(iVar7);
        func_0x0c595d58(uVar8,uVar3,0);
        func_0x0c5966a0(uVar8,0xffffff,0);
        func_0x0c5964c0(uVar8,0x144);
        func_0x0c595c20(uVar8,uVar4);
        if (iVar6 == 0) {
          func_0x0c597290(uVar8,2,uVar9,uVar10);
        }
        else {
          func_0x0c596ac8(uVar8,iVar6,0xe,uVar9,uVar10);
        }
        iVar7 = func_0x0c597298(uVar1);
        if (iVar7 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce060,0x2cbda5e4);
        }
        else {
          iVar7 = func_0x0c596478();
          func_0x0c5973a8(uVar1,iVar7 + -1);
        }
        piRam201081c8[1] = 2;
      }
      return;
    }
    iVar2 = FUN_0c685d90(6);
    uVar1 = FUN_0ca41974(0x2cc610f0);
    uVar1 = FUN_0c5f98b8(iVar7,uVar1,1,0,0);
    FUN_0c5f9860(uVar1,0xffffff);
    uVar3 = FUN_0c909348(0x20119f8c);
    uVar4 = FUN_0ca41974(0x2cc610f4);
    uVar10 = **(undefined4 **)(iVar2 + 4);
    uVar8 = (*(undefined4 **)(iVar2 + 4))[1];
    iVar5 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar5,uVar3,0);
    func_0x0c5966a0(iVar5,0xffffff,0);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c595c20(iVar5,uVar4);
    func_0x0c597290(iVar5,2,uVar10,uVar8);
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(0x2cc6108c);
    uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
    iVar6 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar6,uVar3,0);
    func_0x0c5966a0(iVar6,0xcccccc,0);
    func_0x0c5964c0(iVar6,0x144);
    func_0x0c595c20(iVar6,uVar4);
    if (iVar5 == 0) {
      func_0x0c597290(iVar6,2,uVar8);
    }
    else {
      func_0x0c596ac8(iVar6,iVar5,0xe,uVar8,uVar10);
    }
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(0x2cc610a0);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x10);
    uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14);
    iVar5 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar5,uVar3,0);
    func_0x0c5966a0(iVar5,0xcccccc,0);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c595c20(iVar5,uVar4);
    if (iVar6 == 0) {
      func_0x0c597290(iVar5,2,uVar10);
    }
    else {
      func_0x0c596ac8(iVar5,iVar6,0xe,uVar10,uVar8);
    }
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(0x2cc610b4);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x18);
    uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x1c);
    iVar6 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar6,uVar3,0);
    func_0x0c5966a0(iVar6,0xcccccc,0);
    func_0x0c5964c0(iVar6,0x144);
    func_0x0c595c20(iVar6,uVar4);
    if (iVar5 == 0) {
      func_0x0c597290(iVar6,2,uVar10);
    }
    else {
      func_0x0c596ac8(iVar6,iVar5,0xe,uVar10,uVar8);
    }
    uVar3 = FUN_0c909348(0x20119f8c);
    uVar4 = FUN_0ca41974(uRam2cdcb9f4);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x20);
    uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
    iVar5 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar5,uVar3,0);
    func_0x0c5966a0(iVar5,0xffffff,0);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c595c20(iVar5,uVar4);
    if (iVar6 == 0) {
      func_0x0c597290(iVar5,2,uVar10);
    }
    else {
      func_0x0c596ac8(iVar5,iVar6,0xe,uVar10,uVar8);
    }
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(uRam2cdcb9e4);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28);
    uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x2c);
    iVar6 = func_0x0c597170(iVar7);
    func_0x0c595d58(iVar6,uVar3,0);
    func_0x0c5966a0(iVar6,0xcccccc,0);
    func_0x0c5964c0(iVar6,0x144);
    func_0x0c595c20(iVar6,uVar4);
    if (iVar5 == 0) {
      func_0x0c597290(iVar6,2,uVar10);
    }
    else {
      func_0x0c596ac8(iVar6,iVar5,0xe,uVar10,uVar8);
    }
    uVar3 = FUN_0c909348(0x20119f5c);
    uVar4 = FUN_0ca41974(uRam2cdcb9d8);
    uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x30);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x34);
    uVar8 = func_0x0c597170(iVar7);
    func_0x0c595d58(uVar8,uVar3,0);
    func_0x0c5966a0(uVar8,0xffffff,0);
    func_0x0c5964c0(uVar8,0x144);
    func_0x0c595c20(uVar8,uVar4);
    if (iVar6 == 0) {
      func_0x0c597290(uVar8,2,uVar9);
    }
    else {
      func_0x0c596ac8(uVar8,iVar6,0xe,uVar9,uVar10);
    }
    func_0x0c595b38(uVar8,2,0);
    iVar5 = func_0x0c5965a8(iVar7);
    func_0x0c5963e8(iVar5,0x2cc5aaa0);
    func_0x0c596ac8(iVar5,uVar8,0xe,0,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x3c));
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(uRam2cdcb9e0);
    uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x40);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x44);
    uVar8 = func_0x0c597170(iVar7);
    func_0x0c595d58(uVar8,uVar3,0);
    func_0x0c5966a0(uVar8,0xcccccc,0);
    func_0x0c5964c0(uVar8,0x144);
    func_0x0c595c20(uVar8,uVar4);
    if (iVar5 == 0) {
      func_0x0c597290(uVar8,2,uVar9);
    }
    else {
      func_0x0c596ac8(uVar8,iVar5,0xe,uVar9,uVar10);
    }
    iVar5 = func_0x0c5965a8(iVar7);
    func_0x0c5963e8(iVar5,0x2cc610c8);
    func_0x0c596ac8(iVar5,uVar8,0xe,0,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x4c));
    uVar3 = FUN_0c909348(0x20119f74);
    uVar4 = FUN_0ca41974(0x2cc5a948);
    uVar9 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50);
    uVar10 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x54);
    uVar8 = func_0x0c597170(iVar7);
    func_0x0c595d58(uVar8,uVar3,0);
    func_0x0c5966a0(uVar8,0xcccccc,0);
    func_0x0c5964c0(uVar8,0x144);
    func_0x0c595c20(uVar8,uVar4);
    if (iVar5 == 0) {
      func_0x0c597290(uVar8,2,uVar9,uVar10);
    }
    else {
      func_0x0c596ac8(uVar8,iVar5,0xe,uVar9,uVar10);
    }
    iVar7 = func_0x0c597298(uVar1);
    if (iVar7 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce060,0x2cbda5e4);
    }
    else {
      iVar7 = func_0x0c596478();
      func_0x0c5973a8(uVar1,iVar7 + -1);
    }
    piRam201081c8[1] = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6116c,0x2cc606bc,0x2cdce04c);
  return;
}


