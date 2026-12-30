// FUN_0c373be0 @ 0xc373be0  (thumb)

void FUN_0c373be0(undefined1 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  undefined1 uVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 4) = param_1;
  if (param_4 == param_3) {
    uVar1 = 5;
  }
  else {
    uVar1 = (*param_4)();
  }
  *(undefined1 *)(unaff_r7 + 5) = uVar1;
  FUN_0c5fd070();
  return;
}


