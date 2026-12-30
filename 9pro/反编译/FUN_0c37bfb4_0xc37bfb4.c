// FUN_0c37bfb4 @ 0xc37bfb4  (thumb)

void FUN_0c37bfb4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_3 = 0xfffffc1e;
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  param_3[10] = uVar1;
  return;
}


