/* hashDigest @ 0xc2fc728 */

void hashDigest(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack00000008;
  undefined2 uStack0000000c;
  
  uStack00000008 = *param_1;
  uStack0000000c = *(undefined2 *)(param_1 + 1);
  switch(param_4) {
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
      func_0x0c130d74(3,uRam0c2fc778,param_4);
    }
    param_4 = 1;
  }
  func_0x0c2ff23c(&stack0x00000008,param_2,param_3,param_4);
  return;
}

