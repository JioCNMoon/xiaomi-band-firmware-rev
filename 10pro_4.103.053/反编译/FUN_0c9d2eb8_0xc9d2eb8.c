// FUN_0c9d2eb8 @ 0xc9d2eb8  (thumb)

void FUN_0c9d2eb8(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_120 [240];
  int iStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  iStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  func_0x0cbbb268(0x666);
  switch(param_3) {
  case 0:
    uVar1 = 0x2ce1689d;
    break;
  case 1:
    uVar1 = 0x2ce168c2;
    break;
  case 2:
    uVar1 = 0x2ce168e0;
    break;
  case 3:
    uVar1 = 0x2ce16903;
    break;
  default:
    goto LAB_0c9d2ede;
  }
  FUN_0c9d6268(uVar1,param_2);
LAB_0c9d2ede:
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (param_2 <= uVar2) {
LAB_0c9d2f4c:
      switch(param_3) {
      case 0:
        uVar1 = 0x2ce16933;
        break;
      case 1:
        uVar1 = 0x2ce16947;
        break;
      case 2:
        uVar1 = 0x2ce16954;
        break;
      case 3:
        uVar1 = 0x2ce16966;
        break;
      default:
        return;
      }
      func_0x0cbbb510(auStack_120,0,0x100);
      iVar3 = FUN_0ca46ac0(auStack_120,0xff,uVar1,&stack0xfffffff4);
      if (0 < iVar3) {
        if (iRam2012724c == 0) {
          FUN_0ca4ef40(2,0,0x2ce16d4e,auStack_120);
        }
        else {
          FUN_0ca47704(auStack_120,1);
          FUN_0ca47704(0x2ce16d50,1,2,iRam2012724c);
          FUN_0ca47870(iRam2012724c);
        }
      }
      return;
    }
    iVar3 = iVar3 + 1;
    if (param_2 - uVar2 < 100) {
      uStack_2c = param_2 - uVar2;
      FUN_0c9d6268(0x2ce16926,iVar3);
      FUN_0c9d62d8(0x2ce16aae,param_1 + uVar2);
      func_0x0cbbae68();
      FUN_0c9caee0(5);
      goto LAB_0c9d2f4c;
    }
    FUN_0c9d6268(0x2ce16926,iVar3);
    FUN_0c9d62d8(0x2ce16aae,param_1 + uVar2);
    func_0x0cbbae68();
    uVar2 = uVar2 + 100;
    FUN_0c9caee0(5);
  } while( true );
}


