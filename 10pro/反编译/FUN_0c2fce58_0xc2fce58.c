// FUN_0c2fce58 @ 0xc2fce58  (thumb)

void FUN_0c2fce58(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (iRam20104638 != 0) {
    FUN_0c129b1c(0x200c9f20);
    iVar1 = FUN_0c2e935c(iRam20104638,&UNK_0c3bcb95,param_2);
    FUN_0c144f08(0x200c9f20);
    if (iVar1 != 0) {
      switch(param_1) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        break;
      default:
        iVar1 = FUN_0c3042a4(3);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb55978,param_1);
        }
        param_1 = 1;
      }
      FUN_0c300418(param_1,*param_2,param_3);
    }
  }
  return;
}


