// FUN_0c167a60 @ 0xc167a60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d5b6) */
/* WARNING: Removing unreachable block (ram,0x0c13d5c8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c13d5d8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5e8) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c167a60(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*param_1 != '\x01') {
    return;
  }
  *(int *)(param_1 + 0xa8) = param_2;
  if (param_2 != 0) {
    uVar3 = FUN_0c1449cc(*(undefined4 *)(param_1 + 0x24));
    FUN_0c143bfc(param_2,uVar3);
    FUN_0c13eef0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(param_1 + 0x3c));
    FUN_0c13d5f0(*(undefined4 *)(param_1 + 0xa8),2);
    iVar4 = *(int *)(param_1 + 0xa8);
    iVar1 = FUN_0c13f1f8();
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 0x60000;
    iVar2 = FUN_0c13f1f8(iVar4);
    if (iVar2 != iVar1) {
      FUN_0c143f18(iVar4);
      FUN_0c13f238();
      FUN_0c13f238(iVar4);
    }
    return;
  }
  return;
}


