/* create_measure @ 0xc2fcec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_measure(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined2 *unaff_r5;
  
  iVar1 = func_0x0c2e93b0(param_1,_DAT_0c2fcf14);
  func_0x0c144f5c(uRam0c2fcf10);
  if (iVar1 != 0) {
    switch(unaff_r4) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      break;
    default:
      iVar1 = func_0x0c3042f8(3);
      if (iVar1 != 0) {
        func_0x0c130d74(3,uRam0c2fcf18);
      }
      unaff_r4 = 1;
    }
    func_0x0c30046c(unaff_r4,*unaff_r5);
  }
  return;
}

