// user_data @ 0xc1ce3bc  (FUN_0c3a2658)

int user_data(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined1 auStack_50 [68];
  
  if (((param_4 == -1) && (param_5 == *(ushort *)(param_3 + 6))) && (*(int *)(param_3 + 0x20) != 0))
  {
    return *(int *)(param_3 + 0x20);
  }
  uVar1 = func_0x0c1b4970(*(int *)(param_1 + 0x10),auStack_50,
                          *(undefined4 *)
                           (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + param_5 * 0x18 + 4));
  FUN_0c1ca20c(param_1,0x2cb3b074,uVar1);
  return 0;
}


