//  @ 0xc2c6284  (thumb)

void FUN_0c2c6284(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  FUN_0c2c4a3c(param_3);
  func_0x0c3be6bc(param_2,1);
  uRam200d0040 = param_2;
  switch(param_3) {
  case 2:
    FUN_0c2c5c5c(param_2);
    uRam200cffcc = 7;
    break;
  case 3:
  case 4:
  case 5:
    if (param_3 == 5) {
      iVar9 = 1;
    }
    else {
      iVar9 = 3;
    }
    piRam200d00ec = (int *)func_0x0c071170(0x2c);
    if (piRam200d00ec == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6da4fc,0x2c6da41d,0x2c6dcd7c);
    }
    else {
      func_0x0c066740(piRam200d00ec,0x2c);
      piVar1 = piRam200d00ec;
      iVar2 = func_0x0c4340b0(param_2,uRam200d00e0,1,0);
      *piVar1 = iVar2;
      func_0x0c1f01a2(*piRam200d00ec,0xffffffff);
      *(undefined4 *)(*piRam200d00ec + 0x10) = 0;
      uVar4 = func_0x0c2a5834(param_2);
      iVar2 = 0;
      puVar10 = (undefined4 *)0x200d001c;
      do {
        piVar1 = piRam200d00ec;
        iVar3 = func_0x0c1debbc(uVar4);
        piVar1[iVar2 + 1] = iVar3;
        iVar3 = piRam200d00ec[iVar2 + 1];
        iVar8 = iVar2 + 1;
        uVar5 = func_0x0c2f3b20(0x200c90b8);
        func_0x0c1c305a(iVar3,uVar5,0);
        func_0x0c1c303a(piRam200d00ec[iVar2 + 1],0xffffffff,0);
        func_0x0c1b913a(piRam200d00ec[iVar2 + 1],0x130);
        func_0x0c1e3e08(piRam200d00ec[iVar2 + 1],*puVar10);
        iVar2 = iVar8;
        puVar10 = puVar10 + 1;
      } while (iVar9 != iVar8);
      func_0x0c1bafe2(piRam200d00ec[1],2,0,0xc);
      if ((iVar9 != 1) &&
         (func_0x0c1bc8b8(piRam200d00ec[2],piRam200d00ec[1],0xe,0,0x14), iVar9 == 3)) {
        func_0x0c1bc8b8(piRam200d00ec[3],piRam200d00ec[2],0xe,0,0x14);
      }
    }
    if (param_3 == 3) {
      uRam200cffcc = 8;
    }
    else if (param_3 == 4) {
      uRam200cffcc = 9;
    }
    else if (param_3 == 5) {
      uRam200cffcc = 10;
    }
    break;
  case 6:
    FUN_0c2c601c(param_2);
    uRam200cffcc = 0xb;
    break;
  case 7:
    uVar4 = func_0x0c0645e0(0x2c6d2e97);
    func_0x0c4340b0(param_2,uVar4,1,0);
    func_0x0c1f53e8();
    uVar4 = func_0x0c2a5834(param_2);
    uVar5 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar5,0x2c6d0179);
    func_0x0c1bafe2(uVar5,2,0,0xc);
    uVar6 = func_0x0c1debbc(uVar4);
    uVar7 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar6,uVar7,0);
    func_0x0c1c303a(uVar6,0xffe5e5e5,0);
    func_0x0c1e44d8(uVar6,0);
    func_0x0c1b913a(uVar6,0x130);
    uVar7 = func_0x0c0645e0(0x2c6d2ea6);
    func_0x0c1e3e08(uVar6,uVar7);
    func_0x0c1bc8b8(uVar6,uVar5,0xe,0,8);
    uVar5 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(uVar5,0x2c6d2cfc);
    func_0x0c1bc8b8(uVar5,uVar6,0xe,0,8);
    uVar6 = func_0x0c1debbc(uVar4);
    uVar7 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar6,uVar7,0);
    func_0x0c1c303a(uVar6,0xffe5e5e5,0);
    func_0x0c1e44d8(uVar6,0);
    func_0x0c1b913a(uVar6,0x130);
    uVar7 = func_0x0c0645e0(0x2c6d2eb6);
    func_0x0c1e3e08(uVar6,uVar7);
    func_0x0c1bc8b8(uVar6,uVar5,0xe,0,8);
    uVar5 = func_0x0c1debbc(uVar4);
    uVar7 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar5,uVar7,0);
    func_0x0c1c303a(uVar5,0xffe5e5e5,0);
    func_0x0c1e44d8(uVar5,0);
    func_0x0c1b913a(uVar5,0x130);
    uVar7 = func_0x0c0645e0(0x2c6d2ec6);
    func_0x0c1e3e08(uVar5,uVar7);
    func_0x0c1bc8b8(uVar5,uVar6,0xe,0,0x14);
    uVar4 = func_0x0c1debbc(uVar4);
    uVar6 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar4,uVar6,0);
    func_0x0c1c303a(uVar4,0xffe5e5e5,0);
    func_0x0c1e44d8(uVar4,0);
    func_0x0c1b913a(uVar4,0x130);
    uVar6 = func_0x0c0645e0(0x2c6d52b7);
    func_0x0c1e3e08(uVar4,uVar6);
    func_0x0c1bc8b8(uVar4,uVar5,0xe,0,0x14);
  }
  return;
}


