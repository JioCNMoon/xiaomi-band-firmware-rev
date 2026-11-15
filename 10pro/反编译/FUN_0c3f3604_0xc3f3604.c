// FUN_0c3f3604 @ 0xc3f3604  (FUN_0c3a2658)

undefined4 FUN_0c3f3604(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_3 != (undefined1 *)0x0)) {
    *param_3 = (char)param_2;
    switch(param_2) {
    case 0:
      func_0x0c4c8db0(param_3 + 8,param_1,0xe0);
      break;
    case 1:
      uVar1 = *(undefined4 *)(param_1 + 0xe4);
      uVar2 = *(undefined4 *)(param_1 + 0xe8);
      uVar3 = *(undefined4 *)(param_1 + 0xec);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(param_3 + 0xc) = uVar1;
      *(undefined4 *)(param_3 + 0x10) = uVar2;
      *(undefined4 *)(param_3 + 0x14) = uVar3;
      break;
    case 2:
      param_3[8] = *(undefined1 *)(param_1 + 0xf0);
      break;
    case 3:
      func_0x0c4c8db0(param_3 + 8,param_1 + 0xf8,0x228);
      break;
    default:
      func_0x0c5ed170(1,0x2cb84888,0x2cd187d0,param_2,param_4);
      return 0xffffffff;
    }
    return 0;
  }
  func_0x0c5ed170(1,0x2cb8486c,0x2cd187d0,param_4,param_4);
  return 0xffffffff;
}


