// FUN_0c317734 @ 0xc317734  (thumb)

void FUN_0c317734(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  code *pcVar2;
  
  pcVar2 = param_4;
  if (*(undefined2 **)(param_1 + 4) == (undefined2 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined2 **)(param_1 + 4);
    FUN_0c070790();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_3,param_2,*(undefined2 *)(param_1 + 2),uVar1,pcVar2);
  }
  FUN_0c070790(param_2);
  return;
}


