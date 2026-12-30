// FUN_0c7488f4 @ 0xc7488f4  (thumb)

void FUN_0c7488f4(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  
  FUN_0c72a26c(0x18,0x2cd9faf0,param_3,param_4,param_4);
  if (*(undefined2 **)(param_1 + 4) == (undefined2 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined2 **)(param_1 + 4);
    status_init();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_3,param_2,*(undefined2 *)(param_1 + 2),uVar1);
  }
  status_init(param_2);
  FUN_0c72a308(0x18,0x2cd9faf0);
  return;
}


