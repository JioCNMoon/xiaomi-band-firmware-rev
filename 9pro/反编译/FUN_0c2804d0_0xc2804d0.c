//  @ 0xc2804d0  (thumb)

void FUN_0c2804d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  func_0x0c4349c0();
  unaff_r7[2] = unaff_r5;
  func_0x0c260900();
  uVar1 = func_0x0c1f0224();
  func_0x0c1b913a(uVar1,0x128);
  func_0x0c1bafe2(uVar1,2);
  iVar2 = func_0x0c42a064(unaff_r7[2]);
  if (iVar2 != 0) {
    func_0x0c0645e0(0x2c6b092c);
  }
  unaff_r7[1] = unaff_r8 - 6U;
  if (unaff_r8 - 6U < 3) {
    uVar3 = func_0x0c2f3b20(0x200ba284);
    *unaff_r7 = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
  }
  else if (unaff_r8 == 3) {
    func_0x0c431320(uVar1);
  }
  else {
    uVar3 = func_0x0c2f3b20(0x200ba284);
    *unaff_r7 = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
    uVar3 = func_0x0c2f3b20(0x200c90b8);
    *unaff_r7 = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
    FUN_0c2796d8(uVar1);
  }
  func_0x0c06b0e8(6,0x2c6bf320,0x2c6bf31a,0x2c6bff88);
  func_0x0c260900(0);
  unaff_r7[3] = unaff_r4;
  uVar1 = func_0x0c1f0224();
  func_0x0c1b913a(uVar1,0x128);
  func_0x0c1bafe2(uVar1,2,0,0x140);
  iVar2 = func_0x0c42a064(unaff_r7[3]);
  if (iVar2 != 0) {
    func_0x0c0645e0(0x2c6b092c);
  }
  if ((uint)unaff_r7[1] < 3) {
    uVar3 = func_0x0c2f3b20(0x200ba284);
    func_0x0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
  }
  else if (unaff_r8 == 3) {
    func_0x0c431320(uVar1);
  }
  else {
    uVar3 = func_0x0c2f3b20(0x200ba284);
    func_0x0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
    uVar3 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
    FUN_0c2796d8(uVar1);
  }
  uVar1 = func_0x0c1debbc();
  func_0x0c1b913a(uVar1,0x128);
  func_0x0c1bafe2(uVar1,2,0,0x102);
  func_0x0c2eee14(uVar1,0x200c90b8,0x99,0);
  uVar3 = func_0x0c1debbc();
  func_0x0c1b913a(uVar3,0x128);
  func_0x0c1bafe2(uVar3,2,0,0x186);
  func_0x0c2eee14(uVar3,0x200c90b8,0x99,0);
  switch(unaff_r8) {
  case 0:
    uVar4 = func_0x0c0645e0(0x2c6bf357);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf36f;
    break;
  default:
    goto LAB_0c28071c;
  case 3:
    uVar4 = func_0x0c0645e0(0x2c6bf385);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf39d;
    break;
  case 5:
    uVar4 = func_0x0c0645e0(0x2c6bf3b3);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf3c6;
    break;
  case 6:
    uVar4 = func_0x0c0645e0(0x2c6bf3d7);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf3ec;
    break;
  case 7:
    uVar4 = func_0x0c0645e0(0x2c6bf3ff);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf414;
    break;
  case 8:
    uVar4 = func_0x0c0645e0(0x2c6bf428);
    func_0x0c1e3e08(uVar1,uVar4);
    uVar1 = 0x2c6bf43d;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  func_0x0c1e3e08(uVar3,uVar1);
LAB_0c28071c:
  func_0x0c1bbaba();
  func_0x0c26081c();
  return;
}


