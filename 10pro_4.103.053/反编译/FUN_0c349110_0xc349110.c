// FUN_0c349110 @ 0xc349110  (thumb)

void FUN_0c349110(int *param_1)

{
  int iVar1;
  int *apiStack_24 [2];
  int iStack_4;
  
  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 0xc4) = 0;
  FUN_0c27b760();
  iStack_4 = iVar1;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apiStack_24[0] = &iStack_4;
    FUN_0c9fbb04(7,0,0x2cbfa920,apiStack_24);
  }
  return;
}


