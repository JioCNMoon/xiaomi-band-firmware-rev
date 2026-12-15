// FUN_0c80ab48 @ 0xc80ab48  (thumb)

void FUN_0c80ab48(undefined4 *param_1)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined2 uStack_15c;
  undefined1 uStack_15a;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined2 uStack_150;
  undefined4 uStack_14c;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_168 = 0x12;
  uStack_15c = *(undefined2 *)((int)param_1 + 0x1e);
  uStack_160 = *param_1;
  uStack_15a = *(undefined1 *)((int)param_1 + 0x21);
  uStack_150 = *(undefined2 *)(param_1 + 0xc);
  uStack_14c = param_1[0xd];
  auStack_170[0] = 0x131411;
  uStack_158 = param_1[10];
  uStack_154 = param_1[0xb];
  iVar1 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccabb9c,0x2ccab48c,0x2cdeacc0);
  return;
}


