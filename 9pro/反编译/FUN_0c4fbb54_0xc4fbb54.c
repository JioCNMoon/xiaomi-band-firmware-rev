// FUN_0c4fbb54 @ 0xc4fbb54  (thumb)

void FUN_0c4fbb54(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((int)(*(uint *)(param_2 + 4) ^ *(uint *)(param_3 + 4)) < 0) {
    iVar1 = FUN_0c4ffbd0();
  }
  else {
    iVar1 = FUN_0c4ffa52();
  }
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


