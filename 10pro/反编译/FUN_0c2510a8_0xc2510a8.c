// FUN_0c2510a8 @ 0xc2510a8  (thumb)

uint FUN_0c2510a8(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_4 + 0x60);
  uVar2 = *(int *)(param_4 + 100) - iVar1;
  if (param_2 != 0) {
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    if (uVar2 != 0) {
      func_0x0c4c8db0(param_1,param_4 + 0x68 + iVar1,uVar2);
      iVar1 = *(int *)(param_4 + 0x60);
    }
    *(uint *)(param_4 + 0x60) = iVar1 + uVar2;
    return uVar2;
  }
  return 0xfffffffe;
}


