// FUN_0c8186a8 @ 0xc8186a8  (thumb)

void FUN_0c8186a8(int *param_1)

{
  int iVar1;
  
  param_1[0x50] = (int)param_1;
  if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
    iVar1 = param_1[0x19];
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x28))();
  }
  FUN_0c223994(*(undefined4 *)(iVar1 + 0x18),param_1 + 0x50);
  FUN_0c223b84(param_1 + 0x50,&UNK_0c8d8675,1000,0,1000,0);
  return;
}


