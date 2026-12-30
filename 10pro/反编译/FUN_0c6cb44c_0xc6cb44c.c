// FUN_0c6cb44c @ 0xc6cb44c  (thumb)

undefined4 FUN_0c6cb44c(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 2000) = param_2;
    *(undefined4 *)(param_1 + 0x7d4) = param_3;
    return 2;
  }
  return 4;
}


