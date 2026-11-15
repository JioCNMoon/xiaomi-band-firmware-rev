//  @ 0xc346de6  (thumb)

undefined4 FUN_0c346de6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  func_0x0c4349c0();
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  puVar3 = unaff_r5 + unaff_r6;
  for (; puVar3 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
    func_0x0c068300(unaff_r7 + 8,0x2c700e65,*unaff_r5);
    func_0x0c0665b6(unaff_r7 + 0x10,unaff_r7 + 8);
    iVar1 = func_0x0c06f4ac();
    func_0x0c06a2d0(iVar1 + 0x138);
  }
  func_0x0c06b0e8(6,0x2c701395,unaff_r7 + 0x10);
  iVar1 = FUN_0c345148();
  if (iVar1 == 0) {
    func_0x0c070790();
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0();
      func_0x0c06b0e8(3,0x2c701e22,uVar2);
    }
  }
  else {
    uVar4 = (**(code **)(*unaff_r8 + 0x24))(uRam200d55f4);
    if (((int)uVar4 != 0) &&
       (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4), iVar1 != 0)) {
      func_0x0c06b0e8(7,0x2c701e4f);
    }
    func_0x0c070790();
  }
  return 0;
}


