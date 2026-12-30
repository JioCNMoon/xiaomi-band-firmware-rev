// FUN_0c73b6be @ 0xc73b6be  (thumb)

void FUN_0c73b6be(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c73afac(param_1,param_2 + 4,param_3,1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_2 + 2);
    (**(code **)(param_1[1] + 0x10))(*param_1);
  }
  return;
}


