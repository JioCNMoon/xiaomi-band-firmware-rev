// FUN_0c690b40 @ 0xc690b40  (thumb)

void FUN_0c690b40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc61a9c,0x2cdce658);
    return;
  }
  if (iRam201085d4 != 0) {
    func_0x0c596b38();
    iRam201085d4 = 0;
  }
  iVar2 = func_0x0c596910(0x2c);
  iRam201085d4 = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc61a9c,0x2cdce658);
    return;
  }
  *(int *)(iVar2 + 0x1c) = param_2;
  if (param_2 == 0) {
    func_0x0c596b38();
    iRam201085d4 = 0;
    return;
  }
  if (*(code **)(param_2 + 0xc) != (code *)0x0) {
    uVar3 = (**(code **)(param_2 + 0xc))(param_2,0,param_1);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
    iVar2 = iRam201085d4;
  }
  *(undefined4 *)(iVar2 + 0x24) = 5;
  iVar2 = FUN_0c693388();
  if (iVar2 == 0) {
    return;
  }
  uVar3 = FUN_0c69066c();
  switch(uVar3) {
  case 0:
    *(undefined4 *)(iRam201085d4 + 0x24) = 5;
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc62754,0x2cc61a9c,0x2cdce694);
    }
    else {
      func_0x0c5972e8(param_1);
      iVar2 = iRam201085d4;
      uVar4 = func_0x0c5965a8(param_1);
      iVar5 = iRam201085d4;
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      if (*(int *)(iVar5 + 0x18) == 0) {
        FUN_0ca4ef40(3,0,0x2cc62774,0x2cc61a9c,0x2cdce694);
      }
      else {
        func_0x0c597290(*(int *)(iVar5 + 0x18),2,0);
        uVar4 = FUN_0ca41974(0x2cc62790);
        iVar2 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
        if (iVar2 != 0) {
          func_0x0c596f60(iVar2,0,0);
        }
        iVar5 = 0x5c;
        iVar2 = 0;
        do {
          iVar6 = iRam201085d4;
          uVar4 = func_0x0c597170(param_1);
          iVar1 = iRam201085d4;
          *(undefined4 *)(iVar6 + iVar2 * 4) = uVar4;
          iVar6 = *(int *)(iVar1 + iVar2 * 4);
          if (iVar6 == 0) {
            uVar4 = 0x2cc627a4;
LAB_0c690b00:
            FUN_0ca4ef40(3,0,uVar4,0x2cc61a9c,0x2cdce694,iVar2);
            break;
          }
          uVar4 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar6,uVar4,0);
          iVar6 = iRam201085d4;
          uVar4 = func_0x0c597170(param_1);
          *(undefined4 *)(iVar6 + (iVar2 + 2) * 4 + 4) = uVar4;
          iVar6 = *(int *)(iRam201085d4 + (iVar2 + 2) * 4 + 4);
          if (iVar6 == 0) {
            uVar4 = 0x2cc627d0;
            goto LAB_0c690b00;
          }
          uVar4 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(iVar6,uVar4,0);
          func_0x0c597290(*(undefined4 *)(iRam201085d4 + iVar2 * 4),2,0,iVar5);
          iVar6 = iVar2 * 4;
          iVar1 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          func_0x0c596ac8(*(undefined4 *)(iRam201085d4 + iVar6 + 0xc),
                          *(undefined4 *)(iRam201085d4 + iVar1),0xe,0,4);
          iVar5 = iVar5 + 0x79;
        } while (iVar2 != 3);
      }
    }
    FUN_0c6906d8();
    iVar2 = iRam201085d4;
    goto LAB_0c6909ae;
  case 1:
    func_0x0c5972e8(param_1);
    uVar4 = 0;
    break;
  case 2:
    func_0x0c5972e8(param_1);
    uVar4 = 1;
    break;
  case 3:
    func_0x0c5972e8(param_1);
    uVar4 = 2;
    break;
  default:
    goto LAB_0c6909b8;
  }
  FUN_0c69052c(param_1,uVar4);
  iVar2 = iRam201085d4;
  *(undefined4 *)(iRam201085d4 + 0x24) = 3;
LAB_0c6909ae:
  *(char *)(iVar2 + 0x28) = (char)uVar3;
  *(undefined1 *)(iVar2 + 0x29) = 1;
LAB_0c6909b8:
  return;
}


