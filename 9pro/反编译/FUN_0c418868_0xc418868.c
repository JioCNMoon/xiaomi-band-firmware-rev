//  @ 0xc418868  (thumb)

undefined8 FUN_0c418868(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  func_0x0c35ca36();
  uVar1 = func_0x0c35c2f8();
  if (unaff_r9 == 3) {
    uVar3 = 0x2c73eed7;
  }
  else {
    uVar3 = 0x2c73fd93;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c0783be(unaff_r7 + 0x14,uVar3);
  *unaff_r7 = (char)unaff_r9;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  iVar2 = (**(code **)(*unaff_r6 + 0xa0))();
  func_0x0c14c12c();
  func_0x0c0761d8(unaff_r7 + 0x14);
  return CONCAT44(1,(uint)(iVar2 == 0));
}


