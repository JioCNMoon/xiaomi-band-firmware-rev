// FUN_0c3a8918 @ 0xc3a8918  (thumb)

undefined4 FUN_0c3a8918(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = FUN_0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    FUN_0c37db40();
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x14),100,0x32);
    FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x250),0);
    uVar1 = FUN_0c1c9880(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x268) = uVar1;
    FUN_0c1c2f4a(uVar1,0xff,0);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x268),100,0x32);
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x268),0x4000);
    uVar1 = FUN_0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


