// FUN_0c6b1d8c @ 0xc6b1d8c  (thumb)

void FUN_0c6b1d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 + 0x18);
  if ((((iVar2 != 0) &&
       (iVar1 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(iVar2 + 4)), iVar1 != 0)) &&
      (*(code **)(iVar1 + 0x3c) != (code *)0x0)) &&
     (iVar2 = (**(code **)(iVar1 + 0x3c))(*(undefined4 *)(iVar2 + 8)), iVar2 != 0)) {
    func_0x0c595e08();
    func_0x0c597530(iVar2);
    (*(code *)0x1c0737f9)(param_1,iVar2);
    return;
  }
  return;
}


