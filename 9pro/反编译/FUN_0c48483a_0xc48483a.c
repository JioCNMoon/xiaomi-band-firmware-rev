// FUN_0c48483a @ 0xc48483a  (thumb)

int FUN_0c48483a(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 >> 5;
  if (1 < param_3) {
    return -4;
  }
  if ((uint)(*(int *)(param_1 + 4) << 5) <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = FUN_0c48468a(param_1,uVar2 + 1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) =
       *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) & ~(1 << (param_2 & 0x1f));
  *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) =
       *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) | param_3 << (param_2 & 0x1f);
  return 0;
}


