// check_evn_is_the_same @ 0xc637cbc  (FUN_0c3a2658)

undefined4 check_evn_is_the_same(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  func_0x0c130d20(6,0x2cc0c518,0x2cd48ec0);
  iVar1 = func_0x0c637364(uVar2,*(undefined4 *)(param_1 + 8),0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cc0b90c,0x2cd48ec0,*(undefined4 *)(param_1 + 8));
  }
  else {
    iVar1 = func_0x0c635684();
    if ((iVar1 == 0) || (iVar1 = func_0x0c6372d0(uVar2,3000), -1 < iVar1)) {
      return 0;
    }
    func_0x0c130d20(3,0x2cc0c4f4,0x2cd48ec0,3000);
  }
  return 0xffffffff;
}


