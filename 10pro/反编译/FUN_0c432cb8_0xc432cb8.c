// FUN_0c432cb8 @ 0xc432cb8  (thumb)

void FUN_0c432cb8(void)

{
  int iVar1;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r8;
  int *unaff_r10;
  
  *unaff_r10 = in_r3;
  iVar1 = func_0x0c4c8d58();
  *unaff_r10 = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c7fa0(iVar1,*unaff_r5);
    func_0x0c4c9188(*unaff_r10,9,0);
  }
  iRam2010f0c4 = func_0x0c4c86e0();
  if ((iRam2010f0c4 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    FUN_0c130d20(6,0x2cb944f8,0x2cb93db8,0x2cd1e244);
    func_0x0c4c8960(iRam2010f0c4,1);
  }
  iVar1 = FUN_0c9a3914(*unaff_r4,(*unaff_r6 + 0x2cf) % 0x2d0);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x28), iVar1 != 0)) {
    FUN_0c130d20(6,0x2cb944c8,0x2cb93db8,0x2cd1e244);
    if (iRam2010f0bc != 0) {
      FUN_0c99fb74();
      iRam2010f0bc = 0;
      if ((iRam2010f0b4 != 0) && (func_0x0c4c7fa0(), iRam2010f0bc != 0)) goto LAB_0c432936;
    }
    iRam2010f0bc = FUN_0c99fb18(iVar1,0xf);
    if (iRam2010f0bc == 0) {
      FUN_0c130d20(6,0x2cb944b0,0x2cb93db8,0x2cd1e244);
      if ((iRam2010f0b8 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        func_0x0c4c91b0(iRam2010f0b8,1);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb94514,0x2cb93db8,0x2cd1e244);
      if (iRam2010f0b4 != 0) {
        func_0x0c4c8de8();
        iRam2010f0b4 = 0;
      }
      iRam2010f0b4 = func_0x0c4c8d58(iVar1,0);
      if (iRam2010f0b4 != 0) {
        func_0x0c4c7fa0(iRam2010f0b4,iRam2010f0bc);
        func_0x0c4c9188(iRam2010f0b4,9,0);
      }
      iRam2010f0b8 = func_0x0c4c86e0(iVar1,0);
      if ((iRam2010f0b8 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
        FUN_0c130d20(6,0x2cb94530,0x2cb93db8,0x2cd1e244);
        func_0x0c4c8960(iRam2010f0b8,1);
      }
    }
  }
LAB_0c432936:
  FUN_0c130d20(6,0x2cb9454c,0x2cb93db8,0x2cd1e244);
  *unaff_r8 = 1;
  return;
}


