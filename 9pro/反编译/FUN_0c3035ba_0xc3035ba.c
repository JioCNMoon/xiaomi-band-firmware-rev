//  @ 0xc3035ba  (thumb)

int FUN_0c3035ba(uint *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = param_1[5];
  if ((param_3 < 8) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c069dfc(uVar4);
    if (-1 < iVar1) {
      if (*(int *)(uVar4 + 0x18) == 0 && *(int *)(uVar4 + 0x1c) == 0) {
        if ((*param_1 & 0x40) != 0) {
          func_0x0c069e8c(uVar4);
          return -0xb;
        }
        uStack_30 = 0;
        uStack_2e = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        do {
          iVar1 = FUN_0c303566(uVar4,&uStack_30,uVar4 + 0x10);
          if (iVar1 < 0) {
            func_0x0c03bfe0(&uStack_30);
            return iVar1;
          }
        } while (*(int *)(uVar4 + 0x18) == 0 && *(int *)(uVar4 + 0x1c) == 0);
        func_0x0c03bfe0(&uStack_30);
      }
      if ((*param_1 & 0x80) == 0) {
        uVar2 = *(undefined4 *)(uVar4 + 0x1c);
        *param_2 = *(undefined4 *)(uVar4 + 0x18);
        param_2[1] = uVar2;
        iVar1 = 0;
        iVar3 = 0;
      }
      else {
        *param_2 = 1;
        param_2[1] = 0;
        iVar3 = *(int *)(uVar4 + 0x18) + -1;
        iVar1 = *(int *)(uVar4 + 0x1c) + -1 + (uint)(*(int *)(uVar4 + 0x18) != 0);
      }
      *(int *)(uVar4 + 0x18) = iVar3;
      *(int *)(uVar4 + 0x1c) = iVar1;
      FUN_0c2fa58c(uVar4 + 0x24,2,4);
      for (iVar1 = *(int *)(uVar4 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        func_0x0c03caf8(iVar1);
      }
      *(undefined4 *)(uVar4 + 0x14) = 0;
      func_0x0c069e8c(uVar4);
      iVar1 = 8;
    }
  }
  return iVar1;
}


