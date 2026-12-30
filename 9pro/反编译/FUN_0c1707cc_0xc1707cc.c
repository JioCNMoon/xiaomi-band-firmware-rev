// FUN_0c1707cc @ 0xc1707cc  (thumb)

undefined4
FUN_0c1707cc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_stack_00000020;
  
  if (((-1 < (int)param_5) || (iVar5 = *(int *)(param_3 + 0x28), *(int *)(param_3 + 0x2c) != -7)) ||
     ((*(uint *)(iVar5 + 4) & 0x7fffffff) <= (param_5 & 0x7fffffff))) {
    uVar3 = FUN_0c15540c(param_1);
    return uVar3;
  }
  iVar1 = FUN_0c152214(4,in_stack_00000020);
  if (iVar1 != 0) {
    if (-1 < in_stack_00000020 << 0x12) {
      return 1;
    }
    if ((param_8 == -7) && ((*(uint *)(param_7 + 4) & 0x7fffffff) == 1)) {
      uVar2 = FUN_0c14b04c(iVar5,param_5 & 0x7fffffff);
      if (*(char *)(param_7 + 7) < '\0') {
        uVar4 = (uint)*(ushort *)(param_7 + 0x10);
      }
      else {
        uVar4 = (uint)*(byte *)(param_7 + 0x10);
      }
      if (uVar2 == uVar4) {
        return 1;
      }
    }
  }
  uVar3 = FUN_0c14d6c0(param_1,in_stack_00000020,0x2c661655);
  return uVar3;
}


