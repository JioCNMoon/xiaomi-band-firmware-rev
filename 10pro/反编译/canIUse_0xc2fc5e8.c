// canIUse @ 0xc2fc5e8  (FUN_0c3a2658)

void canIUse(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  uStack_10 = *param_1;
  uStack_c = *(undefined2 *)(param_1 + 1);
  switch(param_2) {
  default:
    iVar1 = func_0x0c3042a4(3);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb55950,param_2);
    }
  case 0:
    param_2 = 0;
  case 1:
  case 2:
  case 3:
    func_0x0c2ff058(&uStack_10,param_2);
    return;
  }
}


