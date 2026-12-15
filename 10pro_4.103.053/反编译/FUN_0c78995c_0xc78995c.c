// FUN_0c78995c @ 0xc78995c  (thumb)

void FUN_0c78995c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x72c) == 0) {
    uVar1 = FUN_0c8f7330(0xf0026,0xc787a51,0,param_1);
    *(undefined4 *)(param_1 + 0x72c) = uVar1;
  }
  if (param_3 == 0) {
    (*(code *)0x1c065579)(param_1 + 0x730,param_2,param_4);
    return;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x730,param_2,param_3,param_4);
  return;
}


