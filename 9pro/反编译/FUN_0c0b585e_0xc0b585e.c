// FUN_0c0b585e @ 0xc0b585e  (thumb)

int FUN_0c0b585e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *param_1;
  param_1[0x1d] = param_2;
  if (*(int *)(iVar1 + 8) << 0x1f < 0) {
    FUN_0c0b57f8();
    FUN_0c0c66a6(param_1,0);
    iVar1 = 0;
  }
  else {
    pcVar2 = *(code **)(*(int *)(iVar1 + 0x21c) + 0x6c);
    iVar1 = (*pcVar2)(iVar1,param_2,param_1 + 3,pcVar2,param_4);
    if (iVar1 != 0) {
      param_1[0x1d] = -1;
    }
  }
  return iVar1;
}


