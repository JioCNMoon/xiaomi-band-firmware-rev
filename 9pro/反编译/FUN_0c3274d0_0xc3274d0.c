// FUN_0c3274d0 @ 0xc3274d0  (thumb)

void FUN_0c3274d0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 8);
  FUN_0c323da8(*(undefined4 *)(iVar1 + 4));
  if ((*(code **)(param_3 + 4) != (code *)0x0) && (*(byte *)(iVar1 + 1) != param_1)) {
    (**(code **)(param_3 + 4))(param_1,param_2);
  }
  FUN_0c46a6f2(param_2 + 0x110,param_3);
  FUN_0c070790(*(undefined4 *)(param_3 + 8));
  FUN_0c070790(param_3 + -8);
  FUN_0c3245a8(param_2,0);
  return;
}


