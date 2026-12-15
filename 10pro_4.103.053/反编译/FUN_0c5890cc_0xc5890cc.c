// FUN_0c5890cc @ 0xc5890cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c5890cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c922dd8(*(int *)(iVar1 + 0xc4) + 1,2,0,iVar1,param_4);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x11,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x1d,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,9,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x16,0);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x2d,0);
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) & 0xbf;
  return;
}


