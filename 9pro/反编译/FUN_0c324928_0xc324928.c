// FUN_0c324928 @ 0xc324928  (thumb)

void FUN_0c324928(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  if ((param_2 != 0) || (iVar1 = *(int *)(param_1 + 8) << 0x1e, iVar1 == 0)) {
    iVar1 = FUN_0c46a716(uRam200d5320,param_1,param_3,iVar1,param_4);
    if (iVar1 != 0) {
      FUN_0c46a6f2(0x200d5320,param_1);
    }
    if ((param_3 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
      if (*(byte *)(param_1 + 4) < 3) {
        FUN_0c3245a8();
      }
      else {
        translateY(*(int *)(param_1 + 0xc),0);
      }
    }
    if (param_1 == iRam200d5328) {
      iRam200d5328 = 0;
    }
    if (param_1 != 0) {
      FUN_0c070790(param_1 + -8);
    }
  }
  return;
}


