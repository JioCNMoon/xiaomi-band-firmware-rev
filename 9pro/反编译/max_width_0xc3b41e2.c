// max_width @ 0xc3b41e2  (thumb)

void max_width(int *param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = *param_1;
    if (param_1[1] < 1) break;
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    iVar2 = iVar2 * 0xc;
    func_0x0c070790(*(undefined4 *)(iVar1 + iVar2));
    func_0x0c070790(*(undefined4 *)(iVar1 + iVar2 + 4));
  }
  func_0x0c070790();
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


