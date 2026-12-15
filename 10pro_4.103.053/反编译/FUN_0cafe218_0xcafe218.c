// FUN_0cafe218 @ 0xcafe218  (thumb)

void FUN_0cafe218(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FUN_0cafee94();
    param_1[1] = 0;
    *param_1 = uVar1;
    param_1[2] = 0xbf800000;
    param_1[3] = 0x3f933333;
    param_1[5] = 0;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 7) = 0;
  }
  return;
}


