// FUN_0c531a74 @ 0xc531a74  (thumb)

void FUN_0c531a74(int param_1,int param_2)

{
  if (-1 < param_2) {
    if ((param_2 < *(int *)(param_1 + 0x50)) && (*(int *)(param_1 + 0x40) != 0)) {
      *(int *)(*(int *)(param_1 + 0x40) + 4) = param_2;
      FUN_0c531874();
      FUN_0c5316d4(param_1);
    }
    return;
  }
  return;
}


