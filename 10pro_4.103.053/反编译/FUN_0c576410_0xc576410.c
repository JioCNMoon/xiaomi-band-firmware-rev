// FUN_0c576410 @ 0xc576410  (thumb)

undefined4 FUN_0c576410(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(code **)(*param_1 + 0x3c) == (code *)0xc575a45) {
    piVar1 = param_1 + 6;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x3c))(param_1,0x1f);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc32f38,0x2cc32d6c,0x2cc32f4c);
      return 0;
    }
  }
  iVar2 = piVar1[10];
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc32f64,0x2cc32d6c,0x2cc32f4c);
    return 0;
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  else {
    param_1[0x1e] = *(int *)(iVar2 + 0xc);
    *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(iVar2 + 0x10);
    *(undefined1 *)((int)param_1 + 0x7d) = *(undefined1 *)(iVar2 + 0x12);
    *(undefined1 *)((int)param_1 + 0x7e) = *(undefined1 *)(iVar2 + 0x11);
  }
  return 1;
}


