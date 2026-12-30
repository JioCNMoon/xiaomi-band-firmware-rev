// loadLibrary @ 0xc2fc630  (FUN_0c3a2658)

void loadLibrary(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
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
    iVar1 = func_0x0c3042a4(3);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb55978,param_3);
    }
    param_3 = 1;
  }
  func_0x0c2ff198(&uStack_18,param_2,param_3);
  return;
}


