// FUN_0c9881ac @ 0xc9881ac  (thumb)

void FUN_0c9881ac(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r5 + 0x34) = param_1;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = func_0x0ca00e58(0x2013e9fc,unaff_r7 + 4);
  *(undefined4 *)(unaff_r5 + 0x38) = uVar1;
  FUN_0c987f14();
  return;
}


