// on_volume_data_changed @ 0xc3cb091  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_volume_data_changed(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c3c750c(1,_DAT_0c3cb0e4,_DAT_0c3cb0dc,0x205,_DAT_0c3cb0e0,_DAT_0c3cb0dc);
  uVar1 = func_0x0c3a1014(param_2);
  uVar1 = func_0x0c3a0e88(uVar1,_DAT_0c3cb0e8);
  iVar2 = func_0x0c9c1e5c(0x30);
  if (iVar2 != 0) {
    func_0x0c3c844c(iVar2,param_2,uVar1);
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(int *)(param_2 + 0x18) = iVar2;
  return;
}


