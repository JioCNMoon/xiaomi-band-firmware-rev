// FUN_0c0902f8 @ 0xc0902f8  (thumb)

void FUN_0c0902f8(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) && (*(char *)(param_1 + 0x74) < '\0')) {
    iVar1 = *(int *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar1 + 0xe0);
    *(undefined4 **)(param_1 + 0x68) = (undefined4 *)(iVar1 + 0xe0);
    *(int *)(*(int *)(iVar1 + 0xe0) + 4) = param_1 + 100;
    *(int *)(iVar1 + 0xe0) = param_1 + 100;
  }
  else {
    if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
      (**(code **)(param_1 + 0x6c))
                (*(undefined4 *)(param_1 + 0x88),param_2,param_1 + 0x74,
                 *(undefined4 *)(param_1 + 0x70));
    }
    FUN_0c070790(param_1);
  }
  return;
}


