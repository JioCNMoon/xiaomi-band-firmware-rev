// FUN_0c22aab8 @ 0xc22aab8  (thumb)

int FUN_0c22aab8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return -0x66;
  }
  if (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0) {
    iVar3 = *(uint *)(param_1 + 0x50) + 1;
    iVar1 = *(int *)(param_1 + 0x54) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x50));
    if ((*(int *)(param_1 + 0x38) == 0xffff && *(int *)(param_1 + 0x3c) == 0) ||
       (*(int *)(param_1 + 0x3c) != iVar1 || *(int *)(param_1 + 0x38) != iVar3)) {
      *(int *)(param_1 + 0x50) = iVar3;
      uVar4 = *(uint *)(param_1 + 0x58);
      *(int *)(param_1 + 0x54) = iVar1;
      uVar2 = *(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xac) + 0x2e + *(int *)(param_1 + 0xb0);
      *(uint *)(param_1 + 0x58) = uVar4 + uVar2;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar4,uVar2);
      iVar1 = FUN_0c229d90(param_1,param_1 + 0x80,param_1 + 0xd8,0,0,0,0,0,0);
      *(undefined4 *)(param_1 + 100) = 0;
      *(uint *)(param_1 + 0x60) = (uint)(iVar1 == 0);
      return iVar1;
    }
  }
  return -100;
}


