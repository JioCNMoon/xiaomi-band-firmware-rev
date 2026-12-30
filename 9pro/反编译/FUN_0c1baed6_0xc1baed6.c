// FUN_0c1baed6 @ 0xc1baed6  (thumb)

void FUN_0c1baed6(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    if (param_4 == 0) goto LAB_0c1baf18;
    if (param_3 == 0) {
      return;
    }
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x1a) >> 6;
    if (param_4 == 0) {
      if (bVar1 == 2) {
        FUN_0c1bae5c(param_1,param_2,0);
      }
LAB_0c1baf18:
      if (param_3 == 0) {
        return;
      }
      FUN_0c1baed6(*(undefined4 *)(param_1 + 4),param_2,1,0);
      return;
    }
    if (param_3 == 0) goto LAB_0c1baefe;
  }
  FUN_0c1baed6(*(undefined4 *)(param_1 + 4),param_2,1);
LAB_0c1baefe:
  if (bVar1 == 2) {
    FUN_0c1bae5c(param_1,param_2,1);
  }
  return;
}


