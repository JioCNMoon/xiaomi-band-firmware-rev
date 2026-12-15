// FUN_0c1815f0 @ 0xc1815f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c1815f0(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 < *(uint *)(param_1 + 0x40)) {
    if (((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f) < 0) && ((param_3 & 0x100) != 0)) {
      uVar3 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x3c);
        *(uint *)(iVar1 + uVar3 * 4) = *(uint *)(iVar1 + uVar3 * 4) & 0xfffffeff;
        uVar2 = *(uint *)(param_1 + 0x40);
        if ((uVar3 != 0xffff) && (uVar3 < uVar2)) {
          FUN_0c1810e4(param_1,uVar3,iVar1,uVar2,param_4);
          uVar2 = *(uint *)(param_1 + 0x40);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    *(uint *)(iVar1 + param_2 * 4) = *(uint *)(iVar1 + param_2 * 4) | param_3;
    if ((param_2 != 0xffff) && (param_2 < *(uint *)(param_1 + 0x40))) {
      FUN_0c1810e4(param_1,param_2,iVar1,*(uint *)(param_1 + 0x40),param_4);
    }
    if ((param_3 & 0x400) != 0) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x30);
      }
      func_0x0c196174(param_1,0x19,&stack0xffffffec);
      if (*(int *)(param_1 + 8) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = 0;
      }
      if (iVar1 != 0) {
        FUN_0c13fc14(param_1);
      }
      return;
    }
  }
  return;
}


