// FUN_0c164276 @ 0xc164276  (FUN_0c3a2658)

undefined4 FUN_0c164276(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) < param_3) {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    iVar2 = *(int *)(param_1 + 4);
    uVar3 = *(int *)(param_1 + 8) - iVar2;
    if (param_3 < uVar3) {
      if (param_2 != 0) {
        func_0x0c4c8db0(*(int *)(param_1 + 0x10) + iVar2);
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
    }
    else {
      if (param_2 != 0) {
        func_0x0c4c8db0(*(int *)(param_1 + 0x10) + iVar2,param_2,uVar3,iVar2,param_4);
        func_0x0c4c8db0(*(undefined4 *)(param_1 + 0x10),param_2 + uVar3,param_3 - uVar3);
      }
      *(uint *)(param_1 + 4) = param_3 - uVar3;
    }
    uVar1 = 0;
  }
  return uVar1;
}


