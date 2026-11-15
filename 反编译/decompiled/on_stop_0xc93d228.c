/* on_stop @ 0xc93d228 */

void on_stop(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  
  bVar1 = param_2 == param_4;
  if (bVar1) {
    param_4 = 0;
  }
  if (bVar1) {
    *(int *)(param_1 + 0x25c) = param_4;
  }
  func_0x0c8c9038(param_1,param_2,param_3 + 0x5c);
  return;
}

