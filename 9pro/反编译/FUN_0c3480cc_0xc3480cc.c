//  @ 0xc3480cc  (thumb)

undefined4 FUN_0c3480cc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined8 uVar3;
  
  func_0x0c06b0e8(3,0x2c702b29);
  iVar1 = FUN_0c345174();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c702b5c);
    }
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0x10,0,0x20);
    iVar2 = *unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
    uVar3 = (**(code **)(iVar2 + 0x14))(*(undefined4 *)(iVar1 + 8),unaff_r7 + 0x10);
    if (((int)uVar3 != 0) &&
       (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3), iVar1 != 0)) {
      func_0x0c06b0e8(7,0x2c702b83);
    }
  }
  func_0x0c070790();
  return 0;
}


