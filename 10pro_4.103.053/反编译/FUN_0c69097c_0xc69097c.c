// FUN_0c69097c @ 0xc69097c  (thumb)

void FUN_0c69097c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = FUN_0c69066c();
  switch(uVar2) {
  case 0:
    *(undefined4 *)(iRam201085d4 + 0x24) = 5;
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc62754,0x2cc61a9c,0x2cdce694);
    }
    else {
      func_0x0c5972e8(param_1);
      iVar3 = iRam201085d4;
      uVar4 = func_0x0c5965a8(param_1);
      iVar5 = iRam201085d4;
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
      if (*(int *)(iVar5 + 0x18) == 0) {
        FUN_0ca4ef40(3,0,0x2cc62774,0x2cc61a9c,0x2cdce694);
      }
      else {
        func_0x0c597290(*(int *)(iVar5 + 0x18),2,0);
        uVar4 = FUN_0ca41974(0x2cc62790);
        iVar3 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
        if (iVar3 != 0) {
          func_0x0c596f60(iVar3,0,0);
        }
        iVar5 = 0x5c;
        iVar3 = 0;
        do {
          iVar6 = iRam201085d4;
          uVar4 = func_0x0c597170(param_1);
          iVar1 = iRam201085d4;
          *(undefined4 *)(iVar6 + iVar3 * 4) = uVar4;
          iVar6 = *(int *)(iVar1 + iVar3 * 4);
          if (iVar6 == 0) {
            uVar4 = 0x2cc627a4;
LAB_0c690b00:
            FUN_0ca4ef40(3,0,uVar4,0x2cc61a9c,0x2cdce694,iVar3);
            break;
          }
          uVar4 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar6,uVar4,0);
          iVar6 = iRam201085d4;
          uVar4 = func_0x0c597170(param_1);
          *(undefined4 *)(iVar6 + (iVar3 + 2) * 4 + 4) = uVar4;
          iVar6 = *(int *)(iRam201085d4 + (iVar3 + 2) * 4 + 4);
          if (iVar6 == 0) {
            uVar4 = 0x2cc627d0;
            goto LAB_0c690b00;
          }
          uVar4 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(iVar6,uVar4,0);
          func_0x0c597290(*(undefined4 *)(iRam201085d4 + iVar3 * 4),2,0,iVar5);
          iVar6 = iVar3 * 4;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          func_0x0c596ac8(*(undefined4 *)(iRam201085d4 + iVar6 + 0xc),
                          *(undefined4 *)(iRam201085d4 + iVar1),0xe,0,4);
          iVar5 = iVar5 + 0x79;
        } while (iVar3 != 3);
      }
    }
    FUN_0c6906d8();
    iVar3 = iRam201085d4;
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
  iVar3 = iRam201085d4;
  *(undefined4 *)(iRam201085d4 + 0x24) = 3;
LAB_0c6909ae:
  *(char *)(iVar3 + 0x28) = (char)uVar2;
  *(undefined1 *)(iVar3 + 0x29) = 1;
LAB_0c6909b8:
  return;
}


