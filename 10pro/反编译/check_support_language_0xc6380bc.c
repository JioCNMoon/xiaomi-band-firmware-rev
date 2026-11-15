// check_support_language @ 0xc6380bc  (FUN_0c3a2658)

undefined4
check_support_language(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cc0c6e0,0x2cd48e9c,param_4,param_4);
  iVar1 = func_0x0c635684();
  if ((iVar1 == 0) || (iVar1 = func_0x0c6372d0(*(undefined4 *)(param_1 + 4),3000), -1 < iVar1)) {
    iVar1 = func_0x0c637364(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      hook_on_keyevent(*(undefined4 *)(param_1 + 4),4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 0;
    }
    func_0x0c130d20(3,0x2cc0c644,0x2cd48e9c,*(undefined4 *)(param_1 + 8),param_4);
  }
  else {
    func_0x0c130d20(3,0x2cc0c700,0x2cd48e9c,3000,param_4);
  }
  return 0xffffffff;
}


