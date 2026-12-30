// FUN_0c1d545c @ 0xc1d545c  (thumb)

int FUN_0c1d545c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_5 == 0) || (param_4 != -1)) {
LAB_0c1d546c:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 0x10);
    uVar3 = *(uint *)(iVar1 + ~((*(uint *)(iVar1 + 0x18) & 0x38) << 2 ^ 3));
    while (uVar3 != 0) {
      iVar4 = uVar3 + 0x1fffffff;
      iVar2 = iVar1 + 0x30 + iVar4 * 8;
      if (*(int *)(iVar2 + 4) == 0x38) {
        if (((0x3f < *(byte *)(iVar2 + 3)) ||
            (*(int *)(iVar4 * 8 + *(int *)(param_3 + 0x14) + 4) != -7)) ||
           ((*(uint *)(*(int *)(*(int *)(param_3 + 0x14) + iVar4 * 8) + 4) & 0x7fffffff) != 0))
        goto LAB_0c1d546c;
        break;
      }
      uVar3 = *(uint *)(iVar1 + 0x30 + iVar4 * 8) & 0x3ffffff;
    }
    FUN_0c1d4e28(param_1,param_5,1);
    iVar1 = FUN_0c1c8f68(param_1,0x38,param_3,0xffffffff,0x38);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


