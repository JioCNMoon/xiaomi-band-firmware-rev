// check_current_language_id @ 0xc637c54  (FUN_0c3a2658)

undefined4
check_current_language_id(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cc0c4d4,0x2cd48ef4,param_4,param_4);
  iVar1 = func_0x0c637364(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cc0b90c,0x2cd48ef4,*(undefined4 *)(param_1 + 8),param_4);
  }
  else {
    iVar1 = func_0x0c635684();
    if ((iVar1 == 0) || (iVar1 = func_0x0c6372d0(*(undefined4 *)(param_1 + 4),300), -1 < iVar1)) {
      return 0;
    }
    func_0x0c130d20(3,0x2cc0c4f4,0x2cd48ef4,300,param_4);
  }
  return 0xffffffff;
}


