//  @ 0xc4fbb58  (thumb)

void thunk_FUN_0c5005a6(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((int)(*(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4)) < 0) {
    iVar1 = func_0x0c4ffa52();
  }
  else {
    iVar1 = func_0x0c4ffbd0();
  }
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


