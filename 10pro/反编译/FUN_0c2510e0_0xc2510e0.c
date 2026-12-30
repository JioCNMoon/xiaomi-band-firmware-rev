// FUN_0c2510e0 @ 0xc2510e0  (thumb)

uint FUN_0c2510e0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c26d2f0(*(uint *)(param_4 + 0x40) - *(uint *)(param_4 + 0x50),
                       (*(int *)(param_4 + 0x44) - *(int *)(param_4 + 0x54)) -
                       (uint)(*(uint *)(param_4 + 0x40) < *(uint *)(param_4 + 0x50)));
  if (param_3 == 0) {
    return 0xfffffffe;
  }
  if (param_3 <= uVar1) {
    uVar1 = param_3;
  }
  if (uVar1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_4 + 0x10);
  iVar2 = FUN_0c26d2f0(*(undefined4 *)(param_4 + 0x50),*(undefined4 *)(param_4 + 0x54));
  func_0x0c4c8db0(param_1,iVar2 + iVar3,uVar1);
  return uVar1;
}


