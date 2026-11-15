//  @ 0xc353e74  (thumb)

undefined4 FUN_0c353e74(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r10;
  int iVar3;
  
  func_0x0c1520f8();
  if (param_2 == 3) {
    func_0x0c35e5e0(3,0x2c709cc8,0x2c709d63,0x467);
    if (unaff_r10 == 0) {
      return 0;
    }
    iVar3 = 0;
  }
  else {
    func_0x0c15235c();
    piVar1 = (int *)func_0x0c4916d8(0x20);
    func_0x0c470a24();
    iVar3 = func_0x0c370404();
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  func_0x0c35baf8();
  func_0x0c35baf8();
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = func_0x0c426040(*(undefined4 *)(iVar3 + 4));
  return uVar2;
}


