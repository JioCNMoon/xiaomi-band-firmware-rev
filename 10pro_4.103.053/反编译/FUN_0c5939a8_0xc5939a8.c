// FUN_0c5939a8 @ 0xc5939a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c5939a8(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 4) = 0x11;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 4;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 1;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 3;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar2 = *pbVar2 & 0xf;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar2 = *pbVar2 & 0xf;
  iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xfb;
  return;
}


