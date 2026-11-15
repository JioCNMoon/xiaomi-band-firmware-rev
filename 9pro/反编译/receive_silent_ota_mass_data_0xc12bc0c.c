// receive_silent_ota_mass_data @ 0xc12bc0c  (thumb)

undefined4
receive_silent_ota_mass_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x89c);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar1 = param_1 + 0x870;
    iVar4 = 0;
    do {
      if (*(int *)(iVar1 + iVar4 * 0x14) == param_2) goto LAB_0c12bc68;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    if (iVar2 == 3) {
      return 0x1b;
    }
  }
  iVar1 = 0x4000000;
  iVar3 = iVar4 * 0x14 + param_1;
  *(undefined4 *)(iVar3 + 0x860) = 0;
  *(undefined4 *)(iVar3 + 0x864) = 0;
  *(undefined4 *)(iVar3 + 0x868) = 0;
  *(undefined4 *)(iVar3 + 0x86c) = 0x4000000;
  *(int *)(iVar3 + 0x870) = param_2;
  *(int *)(param_1 + 0x89c) = iVar2 + 1;
LAB_0c12bc68:
  iVar2 = func_0x0c13bfb4(iVar4 * 0x14 + param_1 + 0x860,param_3,param_4,iVar1,param_4);
  if (iVar2 != 0) {
    return 0x1b;
  }
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x10;
  return 0;
}


