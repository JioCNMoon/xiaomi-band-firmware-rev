// FUN_0c0e499e @ 0xc0e499e  (thumb)

void FUN_0c0e499e(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_3 + iVar1) == *param_1) {
      FUN_0c0e492c(param_1,param_2,param_3 + iVar1);
    }
    iVar1 = iVar1 + 0xc;
  } while (iVar1 != 0x54);
  return;
}


