// FUN_0c1e6728 @ 0xc1e6728  (thumb)

void FUN_0c1e6728(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(*piRam200bf4a4 + 0x10) << 0x19) < 0) {
    iVar1 = FUN_0c1d79dc(*(undefined4 *)(param_1 + 8));
    FUN_0c066740(*(undefined4 *)(param_1 + 4),iVar1 << 2);
  }
  iVar1 = FUN_0c1d79dc(param_3);
  if (iVar1 == 0) {
LAB_0c1e6780:
    charging_reminder_switch(param_1,param_2,param_3);
  }
  else {
    if (2 < *(byte *)(param_2 + 3)) {
      iVar1 = FUN_0c1ec004(param_1,param_2);
      if (iVar1 != 1) goto LAB_0c1e6780;
    }
    FUN_0c1e8084(param_1,param_2);
  }
  return;
}


