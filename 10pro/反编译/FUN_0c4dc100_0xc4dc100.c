// FUN_0c4dc100 @ 0xc4dc100  (thumb)

void FUN_0c4dc100(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_0c4df7b8(*(uint *)(param_2 + 2) & 0xff);
  uVar2 = FUN_0c4df7f8(*(uint *)(param_2 + 2) & 0xff);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbb964c,0x2cb7aa24,0x2cd2a1c8,param_4);
  }
  else if ((*(int *)(param_2 + 6) != 0) && (uVar2 != 0)) {
    uVar4 = 0;
    do {
      iVar3 = iVar1 + uVar4 * 0x1c;
      *(uint *)(*(int *)(param_2 + 10) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14);
      FUN_0c4da5d0(param_1,iVar3,*(int *)(param_2 + 10) + uVar4 * 0xc);
      uVar4 = uVar4 + 1 & 0xffff;
      if (*(uint *)(param_2 + 6) <= uVar4) {
        return;
      }
    } while (uVar4 < uVar2);
  }
  return;
}


