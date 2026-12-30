// FUN_0c51761c @ 0xc51761c  (thumb)

void FUN_0c51761c(void)

{
  int iVar1;
  undefined4 *in_r3;
  int unaff_r7;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  func_0x0c4c91b0(*in_r3,1);
  func_0x0c4c91b0(*unaff_r10,1);
  func_0x0c4c91b0(uRam2011812c,1);
  func_0x0c4c91b0(uRam20118128,1);
  func_0x0c4c91b0(uRam20118124,1);
  func_0x0c4c91b0(uRam20118120,1);
  func_0x0c4c91b0(uRam2011811c,1);
  func_0x0c4c8960(uRam20118118,1);
  func_0x0c4c8960(uRam20118114,1);
  func_0x0c4c8500(uRam20118134,0x12,0);
  func_0x0c4c8500(uRam20118134,0x12,0x20000);
  func_0x0c4c80c8(*unaff_r10,1,0);
  func_0x0c4c80c8(*unaff_r10,1,0x20000);
  func_0x0c4c8500(uRam2011812c,0x13,0);
  func_0x0c4c8500(uRam2011812c,0x13,0x20000);
  func_0x0c4c80c8(uRam20118128,1,0);
  func_0x0c4c80c8(uRam20118128,1,0x20000);
  func_0x0c4c8500(uRam20118124,0x12,0);
  func_0x0c4c8500(uRam20118124,0x12,0x20000);
  func_0x0c4c80c8(uRam20118120,1,0);
  func_0x0c4c80c8(uRam20118120,1,0x20000);
  func_0x0c4c8500(uRam2011811c,0x13,0);
  func_0x0c4c8500(uRam2011811c,0x13,0x20000);
  func_0x0c4c83d8(uRam20118134,0,7);
  func_0x0c4c90a8(uRam20118134,7,0);
  func_0x0c4c8028(*unaff_r10,0,9);
  func_0x0c4c7ef0(*unaff_r10,9);
  func_0x0c4c83d8(uRam2011812c,0,0x12);
  func_0x0c4c90a8(uRam2011812c,0x12,0);
  func_0x0c4c8028(uRam20118128,0,9);
  func_0x0c4c7ef0(uRam20118128,9);
  func_0x0c4c83d8(uRam20118124,0,0xe);
  func_0x0c4c90a8(uRam20118124,0xe,0);
  func_0x0c4c8028(uRam20118120,0,9);
  func_0x0c4c7ef0(uRam20118120,9);
  func_0x0c4c83d8(uRam2011811c,0,0x12);
  func_0x0c4c90a8(uRam2011811c,*(int *)(unaff_r7 + 4) + -0x42,0);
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


