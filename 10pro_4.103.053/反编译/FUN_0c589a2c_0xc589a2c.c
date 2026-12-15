// FUN_0c589a2c @ 0xc589a2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c922dfa) */

void FUN_0c589a2c(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 4) = 0x16;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6) = 9;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7) = 9;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 8) = 5;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c) = 8;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) = 0xe;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0) = 3;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4);
  *pbVar2 = *pbVar2 & 0xf;
  *(undefined1 *)((int)param_1 + 0x21) = 0xff;
  *(undefined1 *)((int)param_1 + 0x22) = 0xff;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 200);
  *pbVar2 = *pbVar2 & 0xf;
  FUN_0c589174();
  FUN_0c589554(param_1);
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc);
  *pbVar2 = *pbVar2 & 0xf;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc);
  *pbVar2 = *pbVar2 & 0xf0;
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4) != 0xd0) {
    iVar1 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc);
    *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0x7f;
    return;
  }
  return;
}


