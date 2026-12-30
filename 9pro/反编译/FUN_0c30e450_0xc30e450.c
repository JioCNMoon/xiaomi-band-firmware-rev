// FUN_0c30e450 @ 0xc30e450  (thumb)

void FUN_0c30e450(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  if (iVar2 << 0x1b < 0) {
    if (param_2 != 0) {
      iVar2 = 2;
    }
    uVar1 = 0x27ff;
    if (param_2 == 0) {
      iVar2 = 1;
      uVar1 = 180000;
    }
  }
  else {
    if (-1 < iVar2 << 0x16) {
      return;
    }
    if (param_2 == 0) {
      iVar2 = 3;
    }
    uVar1 = 30000;
    if (param_2 != 0) {
      iVar2 = 4;
      uVar1 = 0x7800;
    }
  }
  FUN_0c46a630(param_1,uVar1,0,iVar2,0);
  return;
}


