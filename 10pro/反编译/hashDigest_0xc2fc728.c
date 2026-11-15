// hashDigest @ 0xc2fc728  (FUN_0c3a2658)

void hashDigest(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  uVar1 = *param_2;
  switch(param_5) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55978,param_5,param_4);
    }
    param_5 = 1;
  }
  func_0x0c2ff0c8(&uStack_20,uVar1,param_3,param_4,param_5);
  return;
}


