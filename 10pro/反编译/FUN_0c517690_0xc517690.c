// FUN_0c517690 @ 0xc517690  (thumb)

void FUN_0c517690(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  func_0x0c4c8500(param_1,0x12);
  func_0x0c4c80c8(*unaff_r10,1,0);
  func_0x0c4c80c8(*unaff_r10,1,0x20000);
  func_0x0c4c8500(*unaff_r9,0x13,0);
  func_0x0c4c8500(*unaff_r9,0x13,0x20000);
  func_0x0c4c80c8(*unaff_r8,1,0);
  func_0x0c4c80c8(*unaff_r8,1,0x20000);
  func_0x0c4c8500(*unaff_r6,0x12,0);
  func_0x0c4c8500(*unaff_r6,0x12,0x20000);
  func_0x0c4c80c8(*unaff_r5,1,0);
  func_0x0c4c80c8(*unaff_r5,1,0x20000);
  func_0x0c4c8500(*unaff_r4,0x13,0);
  func_0x0c4c8500(*unaff_r4,0x13,0x20000);
  func_0x0c4c83d8(uRam20118134,0,7);
  func_0x0c4c90a8(uRam20118134,7,0);
  func_0x0c4c8028(*unaff_r10,0,9);
  func_0x0c4c7ef0(*unaff_r10,9);
  func_0x0c4c83d8(*unaff_r9,0,0x12);
  func_0x0c4c90a8(*unaff_r9,0x12,0);
  func_0x0c4c8028(*unaff_r8,0,9);
  func_0x0c4c7ef0(*unaff_r8,9);
  func_0x0c4c83d8(*unaff_r6,0,0xe);
  func_0x0c4c90a8(*unaff_r6,0xe,0);
  func_0x0c4c8028(*unaff_r5,0,9);
  func_0x0c4c7ef0(*unaff_r5,9);
  func_0x0c4c83d8(*unaff_r4,0,0x12);
  func_0x0c4c90a8(*unaff_r4,*(int *)(unaff_r7 + 4) + -0x42,0);
  iVar1 = *(int *)(unaff_r11 + 4);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  FUN_0c12a83c(unaff_r7 + 0xa0,0x2cb6344c,iVar1);
  FUN_0c130d20(6,0x2cbc4404,0x2cb8858c,0x2cd2d3c8);
  if (*(int *)(unaff_r11 + 4) < 100) {
    func_0x0c4c8960(uRam20118098,1);
  }
  else {
    func_0x0c4c91b0();
  }
  func_0x0c4c9490(uRam20118090,unaff_r7 + 0xa0);
  if (iRam2011808c != 0) {
    FUN_0c131664(0x20117b10);
    iVar1 = FUN_0c134990(0x20117b10);
    func_0x0c4c8980(unaff_r7 + 0xb0,0,0x20);
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 < 0xc) {
      if (iVar1 == 0) {
        iVar1 = 0xc;
      }
    }
    else if (iVar1 != 0xc) {
      iVar1 = iVar1 % 0xc;
    }
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,iVar1);
    func_0x0c4c9490(iRam2011808c,unaff_r7 + 0xb0);
  }
  return;
}


