// run_vibrator_once @ 0xc9ec22c  (FUN_0c3a2658)

undefined4 run_vibrator_once(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,2);
  if (0 < iVar2) {
    uVar3 = is_temp_list_add_msg(param_1,2);
    func_0x0ca00748(uVar1,uVar3);
  }
  FUN_0c9e896c(param_1);
  uVar1 = func_0x0ca002b8();
  func_0x0c609f5c(param_1,uVar1);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = FUN_0c9eb820(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}


