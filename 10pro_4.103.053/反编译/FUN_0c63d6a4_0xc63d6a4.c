// FUN_0c63d6a4 @ 0xc63d6a4  (thumb)

void FUN_0c63d6a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c63dc6c();
  if (iVar1 != 0) {
    if (param_1 == 1) {
      if (*(int *)(iVar1 + 0x68) == 0) {
        uVar3 = FUN_0c27b8c0();
        *(undefined4 *)(iVar1 + 0x68) = uVar3;
        FUN_0c2809d0(uVar3,iVar1 + 8);
      }
      if (*(int *)(iVar1 + 0xa10) == 0) {
        uVar3 = func_0x0c596910(0x30);
        *(undefined4 *)(iVar1 + 0xa10) = uVar3;
      }
    }
    else if (*(int *)(iVar1 + 4) == 0) {
      iVar2 = func_0x0c596ed8(0xc63ce91,0x10);
      *(int *)(iVar1 + 4) = iVar2;
      if (iVar2 != 0) {
        (*(code *)0x1c064fd9)();
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc51e78,0x2cc51ddc,0x2cdc96a4);
    }
  }
  return;
}


