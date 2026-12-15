// FUN_0cb2bc54 @ 0xcb2bc54  (thumb)

void FUN_0cb2bc54(char *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (iVar1 < 0x20 && (*param_1 == '\0')); param_1 = param_1 + 1) {
    param_2 = param_2 + -1;
    iVar1 = iVar1 + 1;
  }
  if (*param_1 < '\0') {
    *param_3 = 0;
    func_0x0cbbb388(param_3 + 1,param_1,param_2,0,param_4);
    *param_4 = param_2 + 1;
  }
  else {
    func_0x0cbbb388(param_3,param_1,param_2,param_4,param_4);
    *param_4 = param_2;
  }
  return;
}


