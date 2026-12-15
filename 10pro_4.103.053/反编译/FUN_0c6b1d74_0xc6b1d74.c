// FUN_0c6b1d74 @ 0xc6b1d74  (thumb)

void FUN_0c6b1d74(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (((param_3 != 0) && (pbVar2 = *(byte **)(param_3 + 0x34), pbVar2 != (byte *)0x0)) &&
     (param_2 < *pbVar2)) {
    if (pbVar2[param_2 * 0x14 + 0x14] != 0) {
      iVar3 = *(int *)(pbVar2 + param_2 * 0x14 + 0x18);
      if (((iVar3 != 0) &&
          (iVar1 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(iVar3 + 4)), iVar1 != 0)) &&
         ((*(code **)(iVar1 + 0x3c) != (code *)0x0 &&
          (iVar3 = (**(code **)(iVar1 + 0x3c))(*(undefined4 *)(iVar3 + 8)), iVar3 != 0)))) {
        func_0x0c595e08();
        func_0x0c597530(iVar3);
        (*(code *)0x1c0737f9)(param_1,iVar3);
        return;
      }
      return;
    }
  }
  return;
}


