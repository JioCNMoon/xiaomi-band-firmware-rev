// FUN_0c612be4 @ 0xc612be4  (thumb)

int FUN_0c612be4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x24) < 0x14) && (*(int *)(param_2 + 0x24) < 3)) {
    return *(int *)(param_2 + 0x20);
  }
  return *(int *)(param_2 + 0x20) + 1;
}


