// FUN_0c2be718 @ 0xc2be718  (thumb)

void FUN_0c2be718(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0xa0) << 0x10 < 0) {
    if ((param_3 < 2) || (param_3 = *(int *)(param_1 + 0xa4), param_3 << 0xb < 0)) {
      FUN_0c2be33c(param_1,param_2);
      return;
    }
  }
  else {
    if (param_3 < 1) {
      iVar1 = *(int *)(param_1 + 0xa4) << 10;
    }
    else {
      param_3 = *(int *)(param_1 + 0xa4) << 9;
      iVar1 = param_3;
    }
    if (iVar1 < 0) {
      FUN_0c2be274(param_1,param_2);
      return;
    }
    FUN_0c2be4d4(param_1,param_2);
  }
  uVar2 = long_page();
  iVar1 = (int)uVar2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x78) = param_3;
    *(int *)(iVar1 + 0x7c) = param_1;
    *(int *)(iVar1 + 0x80) = (int)((ulonglong)uVar2 >> 0x20);
  }
  return;
}


