// FUN_0c235258 @ 0xc235258  (thumb)

undefined4 FUN_0c235258(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcRam200c9af0)(param_3 + 1);
    if (iVar1 == 0) {
      return 0x1b;
    }
    if (param_3 != 0) {
      func_0x0c4c8db0(iVar1,param_2,param_3);
    }
    *(undefined1 *)(iVar1 + param_3) = 0;
  }
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[1] = iVar1;
  param_1[2] = param_3;
  *param_1 = &UNK_0c301a7d;
  return 0;
}


