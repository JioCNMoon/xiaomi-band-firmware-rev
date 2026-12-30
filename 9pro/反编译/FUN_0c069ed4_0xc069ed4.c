// FUN_0c069ed4 @ 0xc069ed4  (thumb)

int FUN_0c069ed4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = param_1;
  if (iVar2 == 0) {
    iVar1 = FUN_0c064b8a(0x2c5e4305,0x29d,0,param_4,param_4);
  }
  *(int *)(iVar1 + 0x10) = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    iVar1 = FUN_0c069e8c();
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


