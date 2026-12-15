// FUN_0c6797ac @ 0xc6797ac  (thumb)

void FUN_0c6797ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5e3e8,0x2cc5eb3c,0x2cdcd134);
  }
  else {
    if (iRam20107c18 == 0) {
      iRam20107c18 = func_0x0c596910(0x120);
      if (iRam20107c18 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdcd134);
        return;
      }
    }
    iVar1 = FUN_0c67bca4();
    if (iVar1 != 0) {
      iVar1 = FUN_0c67bc8c();
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc5e448,0x2cc5eb3c,0x2cdcd118,*(undefined1 *)(iVar1 + 0x71));
        uVar5 = (uint)*(byte *)(iVar1 + 0x71);
        if (6 < uVar5) {
          uVar5 = 0;
        }
        uVar2 = func_0x0c5965a8(param_1);
        iVar1 = uVar5 * 0x10;
        func_0x0c597290(uVar2,2,0);
        if (*(int *)(iVar1 + 0x2cdcd15c) == 0) {
          iVar4 = 0;
          pbVar7 = (byte *)0x2cdcd1cc;
          do {
            iVar6 = iRam20107c18;
            uVar3 = func_0x0c5965a8(param_1);
            *(undefined4 *)(iVar6 + iVar4 * 4 + 4) = uVar3;
            iVar6 = iVar4 * 4;
            func_0x0c5963e8(*(undefined4 *)(iRam20107c18 + iVar4 * 4 + 4),
                            *(undefined4 *)((uint)*pbVar7 * 0x10 + 0x2cdcd15c));
            func_0x0c596708(*(undefined4 *)(iRam20107c18 + iVar6 + 4),-(iVar4 == 0),0);
            iVar4 = iVar4 + 1;
            func_0x0c597290(*(undefined4 *)(iRam20107c18 + iVar6 + 4),2,0);
            pbVar7 = pbVar7 + 1;
          } while (iVar4 != 6);
          func_0x0c595d30(iRam20107c18 + 0xa8);
          iVar4 = iRam20107c18;
          *(undefined4 *)(iRam20107c18 + 0xdc) = 0x15e;
          *(undefined4 *)(iVar4 + 0xac) = 0xc679725;
          *(undefined4 *)(iVar4 + 0xd0) = 0;
          *(undefined4 *)(iVar4 + 0xd4) = 0xcf000000;
          *(undefined4 *)(iVar4 + 0xd8) = 0x437f0000;
          func_0x0c595d30(iVar4 + 0x30);
          iVar4 = iRam20107c18;
          *(undefined4 *)(iRam20107c18 + 100) = 0x15e;
          *(undefined4 *)(iVar4 + 0x58) = 0;
          *(undefined4 *)(iVar4 + 0x5c) = 0xcf000000;
          *(undefined4 *)(iVar4 + 0x60) = 0x437f0000;
          *(undefined4 *)(iVar4 + 0x34) = 0xc6796a9;
          if (*(int *)(iVar4 + 0x2c) == 0) {
            FUN_0ca4ef40(6,0,0x2cc5e45c,0x2cc5eb3c,0x2cdcd0fc);
            iVar6 = iRam20107c18;
            uVar3 = func_0x0c596ed8(0xc67950d,0x578,0);
            iVar4 = iRam20107c18;
            *(undefined4 *)(iVar6 + 0x2c) = uVar3;
          }
        }
        else {
          func_0x0c5963e8(uVar2);
          iVar4 = iRam20107c18;
        }
        *(undefined4 *)(iVar4 + 0x20) = uVar2;
        uVar2 = func_0x0c597170(param_1);
        uVar3 = FUN_0c909348(0x2011a0e8);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c597290(uVar2,2,0,0x17);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c5964c0(uVar2,0x144);
        func_0x0c596ca0(uVar2,3);
        func_0x0c595b38(uVar2,2,0);
        uVar3 = FUN_0ca41974(*(undefined4 *)(iVar1 + 0x2cdcd164));
        func_0x0c595c20(uVar2,uVar3);
        *(undefined4 *)(iRam20107c18 + 0x24) = uVar2;
        uVar2 = func_0x0c597170(param_1);
        uVar3 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c597290(uVar2,2,0,0x4f);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c5964c0(uVar2,0x144);
        func_0x0c595b38(uVar2,2,0);
        uVar3 = FUN_0ca41974(*(undefined4 *)(iVar1 + 0x2cdcd168));
        func_0x0c595c20(uVar2,uVar3);
        *(undefined4 *)(iRam20107c18 + 0x28) = uVar2;
        uVar2 = func_0x0c5965a8(param_1);
        func_0x0c596248(uVar2,0x30);
        func_0x0c597290(uVar2,2,0,0x1af);
        func_0x0c5963e8(uVar2,*(undefined4 *)(iVar1 + 0x2cdcd160));
        *(undefined4 *)(iRam20107c18 + 0x1c) = uVar2;
        uVar2 = func_0x0c597170(param_1);
        func_0x0c596248(uVar2,0x50);
        FUN_0c909364(uVar2,0x20119f8c,0);
        func_0x0c596cf0(uVar2,2);
        func_0x0c5964b8(uVar2,0x10);
        func_0x0c597290(uVar2,2,0,0x198);
        (*(code *)0x2c6c0d)(uVar2,0xc6794dd,7,1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc5e41c,0x2cc5eb3c,0x2cdcd118);
    }
  }
  return;
}


