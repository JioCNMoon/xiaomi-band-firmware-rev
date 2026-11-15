/* logLevel @ 0xc2fc680 */

void logLevel(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r5;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = **(undefined4 **)(param_3 + unaff_r5);
  uStack_14 = *(undefined2 *)(*(undefined4 **)(param_3 + unaff_r5) + 1);
  switch(param_3) {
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
      func_0x0c130d74(3,uRam0c2fc6d0,param_3);
    }
    param_3 = 1;
  }
  func_0x0c2ff1ec(&uStack_18,param_2,param_3);
  return;
}

