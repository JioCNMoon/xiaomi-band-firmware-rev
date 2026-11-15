// FUN_0c03d0fc @ 0xc03d0fc  (FUN_0c3a2658)

int FUN_0c03d0fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = param_1;
  uStack_1c = param_2;
  iStack_18 = param_3;
  iStack_14 = param_4;
  iVar1 = func_0x0c03c6cc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else {
    iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
    iVar1 = *(int *)(iVar2 + 0x6f8);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else if (*(uint *)(param_1 + 0x6f4) < iVar1 + 8U) {
      iVar1 = 5;
      *(undefined4 *)(iVar2 + 0x6f8) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 0x6ec) + iVar1) = 0;
      iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = 0;
      iStack_14 = *(int *)(param_1 + 0x700);
      iVar1 = param_1 + iStack_14 * 4;
      iStack_18 = *(int *)(iVar1 + 0x6f8) + 8;
      *(int *)(iVar1 + 0x6f8) = iStack_18;
      uStack_1c = *(undefined4 *)(iVar1 + 0x6ec);
      iStack_20 = param_1;
      if ((iRam200f9178 == 0) || (iVar1 = func_0x0c03d0bc(0x200f917c), iVar1 == 0)) {
        func_0x0c04ceec();
        iVar1 = func_0x0c04424c(4,&iStack_20);
        if (iVar1 == 0) {
          func_0x0c04cc5c();
          iRam200f9178 = 1;
          *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) = 0;
        }
        else {
          func_0x0c04cc94();
        }
      }
    }
  }
  return iVar1;
}


