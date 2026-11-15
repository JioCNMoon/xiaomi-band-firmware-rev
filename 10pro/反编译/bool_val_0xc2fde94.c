// bool_val @ 0xc2fde94  (FUN_0c3a2658)

void bool_val(undefined1 param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)func_0x0c13903c(param_3 + 0x10);
  if (puVar2 != (undefined1 *)0x0) {
    uVar3 = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *puVar2 = param_1;
    *(undefined4 *)(puVar2 + 1) = uVar3;
    *(undefined2 *)(puVar2 + 5) = uVar1;
  }
  return;
}


