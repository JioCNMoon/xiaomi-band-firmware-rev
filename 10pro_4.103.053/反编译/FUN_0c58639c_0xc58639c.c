// FUN_0c58639c @ 0xc58639c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c58639c(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,2,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x15,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x19,0);
  iVar1 = FUN_0c924c18(param_2,2);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
    *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xbf;
    return;
  }
  return;
}


