// FUN_0c37b51c @ 0xc37b51c  (FUN_0c3a2658)

undefined4 FUN_0c37b51c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43b051) {
    piVar1 = param_1 + 6;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x38))(param_1,0x1f);
    if (piVar1 == (int *)0x0) {
      func_0x0c130d20(3,0x2cb73860,0x2cb73764,0x2cb73848);
      return 0;
    }
  }
  iVar2 = piVar1[10];
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cb73874,0x2cb73764,0x2cb73848);
    return 0;
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    func_0x0c130d20(7,0x2cb73888,0x2cb73764,0x2cb73848);
    param_1[0x1e] = 0;
    *(undefined1 *)(param_1 + 0x1f) = 0;
  }
  else {
    param_1[0x1e] = *(int *)(iVar2 + 0xc);
    *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(iVar2 + 0x10);
  }
  return 1;
}


