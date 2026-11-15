// media_volume_change_cb @ 0xc89c708  (FUN_0c3a2658)

undefined4
media_volume_change_cb
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_5 + 0x10);
  uStack_20 = func_0x0c67e49c(param_1,param_2);
  uStack_1c = func_0x0c67e49c(param_3,param_4);
  func_0x0c4c80c0(*(undefined4 *)(iVar1 + 0x18),&uStack_20);
  return 0;
}


