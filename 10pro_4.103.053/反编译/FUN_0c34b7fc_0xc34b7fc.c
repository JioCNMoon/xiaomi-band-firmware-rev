// FUN_0c34b7fc @ 0xc34b7fc  (thumb)

void FUN_0c34b7fc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c367338(6);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cbfab2c,0x2cd9f9a4,param_1,*(undefined4 *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0c367338(6);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cbfab58,0x2cd9f9d4);
    }
    FUN_0c349598(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    FUN_0ca2661c();
  }
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}


