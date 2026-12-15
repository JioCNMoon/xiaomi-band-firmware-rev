// FUN_0cad854c @ 0xcad854c  (thumb)

void FUN_0cad854c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x1a00);
  FUN_0cad8dd2(0x200ef3e4,param_2,param_1,0x68,param_1,param_2);
  FUN_0cad899e(0x2ce52bd8,0x2ce52b98,param_1,0x68,0x10);
  FUN_0cad8d4e(param_1,0x680);
  FUN_0cad8a68(param_1,puVar1,0x68,0x10,2);
  FUN_0cad8dd2(0x200ef3cc,puVar1,param_1,0x34);
  FUN_0cad899e(0x2ce52118,0x2ce520d8,param_1,0x34,0x10);
  FUN_0cad8d4e(param_1,0x340);
  FUN_0cad8a68(param_1,puVar1,0x34,0x10,2);
  FUN_0cad8dd2(0x200ef3b4,puVar1,param_1,0x1a);
  FUN_0cad899e(0x2ce50bd8,0x2ce50b58,param_1,0x1a,0x20);
  FUN_0cad8d4e(param_1,0x340);
  FUN_0cad8a68(param_1,puVar1,0x1a,0x20,2);
  FUN_0cad8dd2(0x200ef39c,puVar1,param_1,0xd);
  FUN_0cad899e(0x2ce4e258,0x2ce4e1d8,param_1,0xd,0x20);
  FUN_0cad8d4e(param_1,0x1a0);
  FUN_0cad8a68(param_1,puVar1,0xd,0x20,2);
  FUN_0cad8ba0(puVar1,param_1,7,0x20);
  FUN_0cad8c40(0x35b67959,0,0x2ce4e018,0x2ce4dffc,param_1,puVar1,0x20,7);
  if (param_3 != (undefined4 *)0x0) {
    do {
      puVar2 = puVar1 + 1;
      *param_3 = *puVar1;
      puVar1 = puVar2;
      param_3 = param_3 + 1;
    } while (puVar2 != (undefined4 *)(param_1 + 0x1a1c));
  }
  return;
}


