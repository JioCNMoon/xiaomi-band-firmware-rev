// FUN_0c3e4c80 @ 0xc3e4c80  (thumb)

int * FUN_0c3e4c80(int *param_1)

{
  int iVar1;
  
  if (param_1[3] != 0) {
    func_0x0c596ec8();
    param_1[3] = 0;
  }
  if (*param_1 == 0) {
    if ((char)param_1[0xb] == '\0') {
      return param_1;
    }
  }
  else {
    iVar1 = func_0x0c597298();
    if (iVar1 != 0) {
      func_0x0c596768(iVar1,&UNK_0c3e57f9,param_1);
    }
    if ((char)param_1[0xb] == '\0') goto LAB_0c3e4caa;
  }
  func_0x0c596dd8(param_1 + 5);
  func_0x0c596dd8(param_1 + 8);
  *(undefined1 *)(param_1 + 0xb) = 0;
LAB_0c3e4caa:
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 0x18) = 0;
    func_0x0c597748(*param_1);
  }
  return param_1;
}


