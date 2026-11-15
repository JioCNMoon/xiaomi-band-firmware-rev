//  @ 0xc38e4f6  (thumb)

undefined4 FUN_0c38e4f6(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = func_0x0c4916d8(0x38);
    func_0x0c468d5c(uVar1,param_1);
    *(undefined4 *)(param_1 + 0x248) = uVar1;
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit(param_1);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0c1bba44(uVar1,1);
    uVar1 = FUN_0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


