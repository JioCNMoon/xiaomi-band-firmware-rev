// FUN_0c75fe70 @ 0xc75fe70  (thumb)

void FUN_0c75fe70(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [4];
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_38;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c597408(param_1);
  if (iVar2 != 7) {
    return;
  }
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
  }
  else if ((*(undefined4 **)(iRam2010d8bc + 0x18) != (undefined4 *)0x0) &&
          (iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18)), iVar2 != 0)) {
    iVar2 = FUN_0c75f794(iVar3);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    goto LAB_0c75feb2;
  }
  uVar5 = *(undefined4 *)(iVar3 * 0x1c + 0x200e2c8c);
LAB_0c75feb2:
  switch(uVar5) {
  case 0:
    *(undefined1 *)(iRam2010d8bc + 0x1d) = 0;
    uVar5 = FUN_0c75ed9c();
    func_0x0c596e18(&uStack_4c,0,0x20);
    uStack_38 = 0xc75f70d;
    uStack_48 = 0xc75f20d;
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar5,uVar4,0x90000);
    uVar4 = FUN_0ca41974(uRam2cdc3de8);
    FUN_0c5f9294(uVar5,1,0,uVar4,0,&uStack_4c,2);
    return;
  case 1:
    *(undefined1 *)(iRam2010d8bc + 0x1d) = 1;
    uVar5 = FUN_0c75ed9c();
    func_0x0c596e18(&uStack_4c,0,0x20);
    uStack_38 = 0xc75f685;
    uStack_48 = 0xc75f1a1;
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar5,uVar4,0x90000);
    uVar4 = FUN_0ca41974(uRam2cdc3df0);
    FUN_0c5f9294(uVar5,1,0,uVar4,0,&uStack_4c,2);
    return;
  case 2:
    uVar1 = 0x56;
    break;
  case 3:
    *(undefined1 *)(iRam2010d8bc + 0x1d) = 3;
    uVar5 = FUN_0c75ed9c();
    func_0x0c596e18(&uStack_4c,0,0x20);
    uStack_48 = 0xc75f135;
    uStack_38 = 0xc75ee1d;
    uVar4 = FUN_0ca41974(uRam2cdc3de0);
    FUN_0c5f9294(uVar5,1,0,uVar4,0,&uStack_4c,2);
    return;
  case 4:
    uVar1 = 0x54;
    break;
  case 5:
    uVar1 = 0x1c;
    break;
  case 6:
    uVar1 = 0x5e;
    break;
  default:
    return;
  case 8:
    uVar1 = 0x25;
    break;
  case 9:
    uVar1 = 0x26;
  }
  func_0x0c596e18(auStack_50,0,0x2c);
  uStack_4a = 0x16;
  uStack_4c = uVar1;
  (*pcRam200eae94)(auStack_50);
  return;
}


