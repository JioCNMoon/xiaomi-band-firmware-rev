// FUN_0c82c8a0 @ 0xc82c8a0  (thumb)

void FUN_0c82c8a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x18);
  if (iVar2 != 0) {
    if (iRam2011582c != 0) {
      FUN_0c81eb1c();
      iRam2011582c = 0;
    }
    (*(code *)param_1[7])(param_1);
    func_0x0c597748(iVar2);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


