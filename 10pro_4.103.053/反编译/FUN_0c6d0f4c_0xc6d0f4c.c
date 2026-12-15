// FUN_0c6d0f4c @ 0xc6d0f4c  (thumb)

void FUN_0c6d0f4c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  *(undefined1 *)(param_1 + 0xb) = 0;
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6ddfc,0x2cc6dde8);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc6dde8);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      uVar4 = *(int *)(iVar2 + 0x18) - 1U | *(uint *)(iVar2 + 0x1c);
      bVar5 = uVar4 == 0;
      if (bVar5) {
        uVar4 = 1;
      }
      if (bVar5) {
        *(char *)(param_1 + 0xb) = (char)uVar4;
      }
    }
    FUN_0c1feff0(iVar1);
  }
  FUN_0ca4ef40(6,0,0x2cc6de1c,0x2cc6dd74,0x2cdd26ac,(int)*(char *)(param_1 + 0xb));
  return;
}


