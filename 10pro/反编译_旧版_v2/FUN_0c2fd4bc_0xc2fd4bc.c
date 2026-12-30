// FUN_0c2fd4bc @ 0xc2fd4bc  (FUN_0c3a2658)

void FUN_0c2fd4bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  switch(param_3) {
  default:
    iVar1 = func_0x0c3042a4(3);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb55950,param_3);
    }
  case 0:
    param_3 = 0;
  case 1:
  case 2:
  case 3:
    func_0x0c302da4(&uStack_18,param_2,param_3);
    return;
  }
}


