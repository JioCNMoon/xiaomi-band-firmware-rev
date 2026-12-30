// FUN_0c295344 @ 0xc295344  (FUN_0c3a2658)

int FUN_0c295344(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char acStack_28 [4];
  undefined4 uStack_24;
  char acStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c29510c(param_1,0x2cb4d4c4,acStack_20);
  if ((iVar1 == 0) && (iVar1 = func_0x0c29510c(param_1,0x2cb4d4d8,acStack_28), iVar1 == 0)) {
    if ((acStack_20[0] != '\x01') || (acStack_28[0] != '\x01')) {
      return 6;
    }
    *param_2 = uStack_24;
    *param_3 = uStack_1c;
  }
  return iVar1;
}


