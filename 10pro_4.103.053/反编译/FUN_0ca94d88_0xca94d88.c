// FUN_0ca94d88 @ 0xca94d88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca94d88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(iVar3 + 10) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x48));
  }
  *(undefined4 *)(iVar3 + 0x48) = 0;
  if (*(char *)(*(int *)(param_1 + 0x40) + 0xb) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x4c));
  }
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  FUN_0ca82d28(iVar3 + 0x260);
  FUN_0ca82d28(iVar3 + 0x26c);
  FUN_0ca7af4c(iVar3 + 0x50);
  FUN_0ca7b014(iVar3 + 200);
  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x1a8));
  if (*(int *)(iVar3 + 0x1ac) != 0) {
    FUN_0ca87d4c(*(int *)(iVar3 + 0x1ac),*(undefined4 *)(iVar3 + 0x1b0));
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x1ac));
  }
  iVar1 = *(int *)(iVar3 + 0x1bc);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    FUN_0ca57f88(iVar1);
    iVar1 = iVar2;
  }
  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x20c));
  FUN_0ca91268(*(undefined4 *)(iVar3 + 0x220));
  FUN_0ca93b8c(param_1);
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2ce37898)(iVar3,0,0x738);
  return;
}


