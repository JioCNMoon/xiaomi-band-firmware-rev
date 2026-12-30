// FUN_0c2513fc @ 0xc2513fc  (thumb)

void FUN_0c2513fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0c1da288(param_3);
    *param_1 = iVar1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    FUN_0c1dbae8(*param_1);
  }
  return;
}


