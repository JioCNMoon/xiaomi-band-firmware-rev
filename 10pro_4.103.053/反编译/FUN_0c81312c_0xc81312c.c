// FUN_0c81312c @ 0xc81312c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81312c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 auStack_1d [5];
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  if (!SBORROW4(unaff_r4,0xca)) {
    FUN_0ca4ef40(6,0,0x2ccacda0,0x2ccac298,_FUN_0c813164);
    auStack_1d[0] = 1;
    FUN_0c8110fc(1,auStack_1d);
    return;
  }
  FUN_0ca4ef40(param_1,param_2,0x2ccacdc0,0x2ccac298);
  uVar1 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r5;
  *unaff_r7 = uVar1;
  func_0x0c596e18(unaff_r7 + -0xb,0,0x2c);
  *(undefined2 *)((int)unaff_r7 + -0x26) = 0x3a;
  *(undefined2 *)(unaff_r7 + -10) = 2;
  unaff_r7[-8] = 0;
  (*pcRam200eae94)(unaff_r7 + -0xb);
  return;
}


