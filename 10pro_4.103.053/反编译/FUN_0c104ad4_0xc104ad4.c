// FUN_0c104ad4 @ 0xc104ad4  (thumb)

int FUN_0c104ad4(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c103ccc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else {
    uVar3 = *param_3;
    if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
         *(uint *)(param_1 + 0x6f4)) ||
       ((iVar1 = FUN_0c1046fc(param_1), iVar1 == 0 && (iVar1 = FUN_0c1046bc(param_1), iVar1 == 0))))
    {
      iVar1 = 0;
      iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(*(int *)(iVar2 + 0x6ec) + *(int *)(iVar2 + 0x6f8)) = param_2 | 0x30010000;
      iVar2 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(undefined4 *)(*(int *)(iVar2 + 0x6f8) + *(int *)(iVar2 + 0x6ec) + 4) = uVar3;
      param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8;
    }
  }
  return iVar1;
}


