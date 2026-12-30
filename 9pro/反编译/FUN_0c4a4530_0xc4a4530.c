// FUN_0c4a4530 @ 0xc4a4530  (thumb)

void FUN_0c4a4530(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_120 [248];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  func_0x0c4347b0(0x640);
  switch(param_3) {
  case 0:
    uVar1 = 0x2c7a47ef;
    break;
  case 1:
    uVar1 = 0x2c7a4814;
    break;
  case 2:
    uVar1 = 0x2c7a4832;
    break;
  case 3:
    uVar1 = 0x2c7a4855;
    break;
  default:
    goto LAB_0c4a4556;
  }
  FUN_0c4a710c(uVar1,param_2);
LAB_0c4a4556:
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (param_2 <= uVar2) {
LAB_0c4a45c2:
      switch(param_3) {
      case 0:
        uVar1 = 0x2c7a4885;
        break;
      case 1:
        uVar1 = 0x2c7a4899;
        break;
      case 2:
        uVar1 = 0x2c7a48a6;
        break;
      case 3:
        uVar1 = 0x2c7a48b8;
        break;
      default:
        return;
      }
      func_0x0c4349c0(auStack_120,0,0x100);
      iVar3 = FUN_0c06860c(auStack_120,0xff,uVar1,&stack0xfffffff4);
      if (0 < iVar3) {
        if (iRam200e9c94 == 0) {
          FUN_0c06b0e8(2,0x2c63ffd7,auStack_120);
        }
        else {
          num_redirects(auStack_120,1);
          num_redirects(0x2c77f9e2,1,2,iRam200e9c94);
          FUN_0c06a2d0(iRam200e9c94);
        }
      }
      return;
    }
    iVar3 = iVar3 + 1;
    if (param_2 - uVar2 < 100) {
      FUN_0c4a710c(0x2c7a4878,iVar3);
      FUN_0c4a7178(0x2c68e3f0,param_1 + uVar2);
      func_0x0c434720();
      FUN_0c4980c4(5);
      goto LAB_0c4a45c2;
    }
    FUN_0c4a710c(0x2c7a4878,iVar3);
    FUN_0c4a7178(0x2c68e3f0,param_1 + uVar2);
    func_0x0c434720();
    FUN_0c4980c4(5);
    uVar2 = uVar2 + 100;
  } while( true );
}


