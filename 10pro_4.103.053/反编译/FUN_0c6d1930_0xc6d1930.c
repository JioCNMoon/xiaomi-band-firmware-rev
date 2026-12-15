// FUN_0c6d1930 @ 0xc6d1930  (thumb)

int FUN_0c6d1930(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 == 4) &&
     (iVar1 = (**(code **)(iRam200eb21c + 0xb4))
                        (0x2cc6ddfc,0x2cc6ded4,0,*(code **)(iRam200eb21c + 0xb4),param_4),
     iVar1 != 0)) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc6ded4);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      if (*(int *)(iVar2 + 0x18) == 1 && *(int *)(iVar2 + 0x1c) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    FUN_0c1feff0(iVar1);
    return iVar3;
  }
  return 0;
}


