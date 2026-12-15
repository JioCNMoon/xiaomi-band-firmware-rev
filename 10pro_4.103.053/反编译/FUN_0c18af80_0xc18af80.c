// FUN_0c18af80 @ 0xc18af80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d5b6) */
/* WARNING: Removing unreachable block (ram,0x0c13d5c8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c13d5d8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5e8) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c18af80(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0c143f18(param_2);
  FUN_0c143bfc(param_2,*(undefined4 *)(iVar2 + 0x34));
  FUN_0c16b40c(param_2,1);
  FUN_0c16b428(param_2,0,2);
  iVar2 = FUN_0c13f1f8();
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x4000;
  iVar1 = FUN_0c13f1f8(param_2);
  if (iVar1 != iVar2) {
    FUN_0c143f18(param_2);
    FUN_0c13f238();
    FUN_0c13f238(param_2);
  }
  return;
}


