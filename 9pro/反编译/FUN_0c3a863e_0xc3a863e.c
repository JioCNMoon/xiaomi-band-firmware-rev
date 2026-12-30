// FUN_0c3a863e @ 0xc3a863e  (thumb)

void FUN_0c3a863e(int param_1,undefined4 *param_2,int param_3,int *param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = FUN_0c1d37e0(*(undefined4 *)(param_1 + 0x29c),0,0,param_4,param_4);
    *(undefined4 *)(param_1 + 0x2c0) = uVar1;
  }
  else {
    uVar1 = *param_2;
  }
  if ((param_5 & 0xfd) == 0) {
    iVar2 = FUN_0c1d378a(*(undefined4 *)(param_1 + 0x29c));
    if ((param_5 == 2) && (*param_4 <= iVar2)) {
      iVar2 = *param_4;
    }
  }
  else {
    iVar2 = *param_4;
  }
  *param_2 = uVar1;
  *param_4 = iVar2;
  return;
}


