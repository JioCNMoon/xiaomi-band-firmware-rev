// FUN_0c73f590 @ 0xc73f590  (FUN_0c3a2658)

void FUN_0c73f590(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c7358a4(param_2);
  if (iVar1 != 0) {
    *(undefined1 *)param_1 = *(undefined1 *)(iVar1 + 0x119);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)(iVar1 + 0x11a);
    *(undefined2 *)((int)param_1 + 2) = *(undefined2 *)(iVar1 + 0x11c);
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 0x11e);
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)(iVar1 + 0x11f);
    return;
  }
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


