// unsubscribeStepCounter @ 0xc2fcc70  (FUN_0c3a2658)

void unsubscribeStepCounter(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 auStack_1a [3];
  
  if (iRam20104638 != 0) {
    auStack_1a[0] = (undefined2)*param_2;
    func_0x0c129b1c(0x200c9f20);
    iVar1 = func_0x0c2e935c(iRam20104638,&UNK_0c3bcb95,auStack_1a);
    if (iVar1 == 0) {
      func_0x0c144f08(0x200c9f20,0);
      return;
    }
    func_0x0c2e92d0(iRam20104638);
    func_0x0c144f08(0x200c9f20);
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
      iVar1 = func_0x0c3042a4(3);
      if (iVar1 != 0) {
        func_0x0c130d20(3,0x2cb55978,param_1);
      }
      param_1 = 1;
    }
    func_0x0c30043c(param_1,auStack_1a[0],param_3);
  }
  return;
}


