// FUN_0c188894 @ 0xc188894  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d5b6) */
/* WARNING: Removing unreachable block (ram,0x0c13d5c8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c13d5d8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5e8) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c188894(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c13d6d4(param_1,2);
  }
  *(int *)(param_1 + 0x50) = param_2;
  if (param_2 != 0) {
    iVar1 = FUN_0c13f1f8();
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
    iVar2 = FUN_0c13f1f8(param_1);
    if (iVar2 != iVar1) {
      FUN_0c143f18(param_1);
      FUN_0c13f238();
      FUN_0c13f238(param_1);
    }
    return;
  }
  return;
}


