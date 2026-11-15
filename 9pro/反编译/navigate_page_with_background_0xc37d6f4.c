// navigate_page_with_background @ 0xc37d6f4  (thumb)

void navigate_page_with_background(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = param_1[1];
  while (iVar2 != iVar1) {
    iVar1 = iVar1 + -0x30;
    func_0x0c46925c(param_2[1] + -0x30,iVar1);
    param_2[1] = param_2[1] + -0x30;
  }
  iVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return;
}


