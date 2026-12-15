// FUN_0c733d74 @ 0xc733d74  (thumb)

int FUN_0c733d74(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc445c8,0x2cc648ac,0);
  uVar2 = FUN_0c1ff808(uVar1,0x2cc648c8);
  iVar3 = FUN_0c200264();
  if (iVar3 == 0) {
    FUN_0c1feff0(uVar1);
    return 0;
  }
  iVar3 = FUN_0c200248(uVar2);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  FUN_0c1feff0(uVar1);
  return iVar3;
}


