// setAttrScrollElastic @ 0xc353e42  (thumb)

undefined4 setAttrScrollElastic(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  
  iVar1 = func_0x0c35f55e();
  if ((iVar1 != 0) && (iVar1 = func_0x0c35f55e(), iVar1 != 0)) {
    func_0x0c1520f8();
    func_0x0c1520f8();
    if (extraout_r1 != 3) {
      func_0x0c15235c();
      piVar2 = (int *)func_0x0c4916d8(0x20);
      func_0x0c470a24();
      iVar1 = func_0x0c370404();
      (**(code **)(*piVar2 + 4))(piVar2);
      goto LAB_0c353f02;
    }
  }
  func_0x0c35e5e0(3,0x2c709cc8,0x2c709d63,0x467);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = 0;
LAB_0c353f02:
  func_0x0c35baf8();
  func_0x0c35baf8();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = func_0x0c426040(*(undefined4 *)(iVar1 + 4));
  return uVar3;
}


