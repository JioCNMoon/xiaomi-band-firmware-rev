// FUN_0c8c6620 @ 0xc8c6620  (thumb)

void FUN_0c8c6620(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (((*(char *)(iVar2 + 0x40) != '\0') &&
      (iVar1 = (**(code **)(iRam200eb21c + 0x90))(*(undefined4 *)(iVar2 + 0x4c)), iVar1 != 0)) &&
     (*(int *)(iVar2 + 0x34) != 0)) {
    (*(code *)0x1c029299)(*(int *)(iVar2 + 0x34),1,param_3,param_4);
    return;
  }
  return;
}


