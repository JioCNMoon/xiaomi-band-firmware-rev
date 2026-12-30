// FUN_0c384aa8 @ 0xc384aa8  (thumb)

void FUN_0c384aa8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c5e9636);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c469070(param_1 + 0x224,0x2d,iVar1,0);
  renderer_set_widget(param_1,0x2d,iVar1,0);
  if (*(int *)(*(int *)(param_1 + 0x22c) + 0x18) << 9 < 0) {
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),1);
  }
  else {
    FUN_0c1bbaba();
  }
  return;
}


