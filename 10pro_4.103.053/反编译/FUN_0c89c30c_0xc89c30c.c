// FUN_0c89c30c @ 0xc89c30c  (thumb)

undefined4 FUN_0c89c30c(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 4) == *(uint *)(param_2 + 4)) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) <= *(uint *)(param_2 + 4)) {
    return 0xffffffff;
  }
  return 1;
}


