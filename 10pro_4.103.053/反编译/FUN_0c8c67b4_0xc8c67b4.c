// FUN_0c8c67b4 @ 0xc8c67b4  (thumb)

void FUN_0c8c67b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(char *)(iVar3 + 0x40) != '\0') &&
     (iVar1 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(iVar3 + 0x4c)), iVar1 != 0)) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      (*(code *)0x1c029345)(*(int *)(iVar3 + 0x34),1,param_3,param_4);
      return;
    }
    uVar2 = FUN_0c8c66f0(iVar3,iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
  }
  return;
}


