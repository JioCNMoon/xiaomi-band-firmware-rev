// FUN_0ca956d0 @ 0xca956d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca956d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0ca7177c(param_1 + 0x88);
  FUN_0ca7177c(param_1 + 0x94);
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0ca87d4c(*(int *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0ca87d4c(*(int *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac));
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xa8));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    FUN_0ca57f88(iVar1);
    iVar1 = iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2ce37898)(param_1,0,0xe0);
  return;
}


