// FUN_0c3f3580 @ 0xc3f3580  (FUN_0c3a2658)

undefined4 FUN_0c3f3580(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    switch(param_2) {
    case 0:
      func_0x0c4c8db0(param_1,param_3 + 8,0xe0);
      break;
    case 1:
      uVar1 = *(undefined4 *)(param_3 + 0xc);
      uVar3 = *(undefined4 *)(param_3 + 0x14);
      uVar2 = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xe4) = uVar1;
      *(undefined4 *)(param_1 + 0xe8) = uVar2;
      *(undefined4 *)(param_1 + 0xec) = uVar3;
      break;
    case 2:
      *(undefined1 *)(param_1 + 0xf0) = *(undefined1 *)(param_3 + 8);
      break;
    case 3:
      func_0x0c4c8db0(param_1 + 0xf8,param_3 + 8,0x228);
      break;
    default:
      func_0x0c5ed170(1,0x2cb84888,0x2cd187e4,param_2,param_4);
      return 0xffffffff;
    }
    return 0;
  }
  func_0x0c5ed170(1,0x2cb8486c,0x2cd187e4,param_4,param_4);
  return 0xffffffff;
}


