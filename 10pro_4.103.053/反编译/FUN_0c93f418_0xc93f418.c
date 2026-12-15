// FUN_0c93f418 @ 0xc93f418  (thumb)

void FUN_0c93f418(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 != 0) {
    uStack_28 = 0;
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = FUN_0ca46914(&uStack_28,0x2cbf3b7c,0x2cce3030);
    if (iVar1 != -1) {
      puStack_24 = &uStack_8;
      FUN_0ca4ef74(param_1,uStack_28);
      FUN_0ca57f88(uStack_28);
    }
  }
  return;
}


