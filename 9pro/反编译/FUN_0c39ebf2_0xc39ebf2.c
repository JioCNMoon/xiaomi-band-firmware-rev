// FUN_0c39ebf2 @ 0xc39ebf2  (thumb)

undefined4 FUN_0c39ebf2(int param_1)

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
    FUN_0c1bba44(uVar1,1);
    FUN_0c1b913a(*(undefined4 *)(param_1 + 0x14),100);
    FUN_0c1b916c(*(undefined4 *)(param_1 + 0x14),0x50);
    uVar1 = FUN_0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


