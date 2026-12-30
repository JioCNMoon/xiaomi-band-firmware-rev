// FUN_0c326294 @ 0xc326294  (FUN_0c3a2658)

void FUN_0c326294(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = func_0x0c0f9e48(*param_1);
    if (iVar1 != 0) {
      FUN_0c3261e4(1,1,0x2cb60f1c,0x2cb60f44,0x9f);
    }
    iVar1 = param_1[1];
    *(int *)param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = param_1[2];
    func_0x0c138ff8(param_1);
    return;
  }
  func_0x0c130d20(3,0x2cb60f24,0x2cb7af00);
  return;
}


