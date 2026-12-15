// FUN_0c7ec26c @ 0xc7ec26c  (thumb)

void FUN_0c7ec26c(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0ca4ef40(6,0,0x2cca51f0,0x2cc966e4,0x2cde7c10);
  if (iRam20112310 != 0) {
    *(undefined1 *)(iRam20112310 + 0x19) = 0;
    FUN_0c79d588();
    if (*(int *)(iRam20112310 + 0x14) != 0) {
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xb0))();
      FUN_0c7a5a70(*(undefined4 *)(iRam20112310 + 0x14));
    }
    iVar2 = *(int *)(iRam20112310 + 0x10);
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 0x44);
      bVar3 = *(int *)(iVar2 + 4) == iVar1;
      if (bVar3) {
        iVar1 = 0;
      }
      if (bVar3) {
        *(int *)(iVar2 + 4) = iVar1;
      }
    }
    FUN_0c77df90(param_1);
    if (*(int *)(iRam20112310 + 0x10) != 0) {
      func_0x0c596b38();
    }
    iVar2 = iRam20112310;
    *(undefined4 *)(iRam20112310 + 0x10) = 0;
    func_0x0c596b38(iVar2);
    iRam20112310 = 0;
    FUN_0ca4ef40(6,0,0x2cca5210,0x2cc966e4,0x2cde7c10);
  }
  return;
}


