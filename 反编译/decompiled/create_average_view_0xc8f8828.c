/* create_average_view @ 0xc8f8828 */

void create_average_view(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char in_NG;
  int in_s15;
  float fVar1;
  
  if (in_NG != '\0') {
    in_s15 = *(int *)(param_2 + 8);
  }
  fVar1 = fRam0c8f8870;
  if (param_4 << 0x1e < 0) {
    fVar1 = (float)(longlong)*(int *)(param_2 + 0xc);
  }
  func_0x0c2e15ac();
  func_0x0c2e8c34((float)(longlong)in_s15,fVar1);
  return;
}

