// FUN_0c2d7e28 @ 0xc2d7e28  (thumb)

int FUN_0c2d7e28(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c2d7ccc();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x1e8) == 0) {
      if (param_5 != (int *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1e0) + (*(int *)(param_1 + 0x1e4) - 1U & param_3) * 4);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        do {
          if (param_4 == *(int *)(iVar1 + 0xc) && param_3 == *(uint *)(iVar1 + 8)) {
            if (param_5 == (int *)0x0) {
              return 0;
            }
            *param_5 = iVar1;
            return 0;
          }
          iVar1 = *(int *)(iVar1 + 0x2c);
        } while (iVar1 != 0);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = iVar1;
      }
    }
    iVar1 = -6;
  }
  return iVar1;
}


