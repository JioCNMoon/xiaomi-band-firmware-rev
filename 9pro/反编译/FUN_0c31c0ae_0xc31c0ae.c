// FUN_0c31c0ae @ 0xc31c0ae  (thumb)

void FUN_0c31c0ae(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = pan_display(*param_1,*(undefined1 *)(param_2 + 1),param_3,param_4,param_4);
  if ((iVar1 != 0) && (iVar1 = FUN_0c318c10(param_1,*(undefined2 *)(iVar1 + 4)), iVar1 != 0)) {
    FUN_0c31bea4(iVar1,0x40c);
  }
  return;
}


