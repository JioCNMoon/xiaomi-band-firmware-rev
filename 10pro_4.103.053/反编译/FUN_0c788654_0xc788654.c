// FUN_0c788654 @ 0xc788654  (thumb)

void FUN_0c788654(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc8317c);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c200248(iVar2);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
    FUN_0c1feff0(iVar1);
  }
  (*(code *)0x1c065829)(param_1 + 0xa28,iVar2);
  return;
}


