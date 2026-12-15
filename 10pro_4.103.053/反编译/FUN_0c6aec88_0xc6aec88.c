// FUN_0c6aec88 @ 0xc6aec88  (thumb)

bool FUN_0c6aec88(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc55a80,0);
  iVar2 = FUN_0c1ff808(uVar1,0x2cc55a88);
  iVar3 = FUN_0c200298();
  if (iVar3 == 0) {
    FUN_0c1feff0(uVar1);
    return false;
  }
  iVar3 = *(int *)(iVar2 + 0x18);
  iVar2 = *(int *)(iVar2 + 0x1c);
  FUN_0c1feff0(uVar1);
  return iVar3 == 2 && iVar2 == 0;
}


