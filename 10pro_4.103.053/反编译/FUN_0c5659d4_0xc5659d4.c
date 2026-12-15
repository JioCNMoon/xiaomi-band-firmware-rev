// FUN_0c5659d4 @ 0xc5659d4  (thumb)

int * FUN_0c5659d4(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (((param_3 == 0) || (iVar1 = func_0x0c596668(param_2,param_4), iVar1 == 0)) ||
     (uVar2 = iVar1 - param_2, uVar2 == 0xffffffff)) {
    param_1[2] = param_2;
    param_1[3] = param_3;
  }
  else {
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    param_1[2] = param_2;
    param_1[3] = uVar2;
  }
  *(char *)(param_1 + 4) = (char)param_4;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return param_1;
}


