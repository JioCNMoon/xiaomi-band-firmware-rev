// FUN_0c4fad88 @ 0xc4fad88  (thumb)

undefined4 FUN_0c4fad88(int *param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    *param_1 = *param_2;
  }
  else if (*param_1 != *param_2) {
    return 0;
  }
  if (0x100 < (uint)(param_2[2] + param_1[1])) {
    return 0;
  }
  if (param_2[1] != 0) {
    func_0x0c4349f0((int)param_1 + param_1[1] + 8,param_2 + 4);
    iVar1 = param_2[2];
    iVar2 = param_1[1];
    param_1[1] = iVar2 + iVar1;
    if (iVar2 + iVar1 != param_2[1]) {
      return 1;
    }
  }
  *param_3 = 1;
  return 1;
}


