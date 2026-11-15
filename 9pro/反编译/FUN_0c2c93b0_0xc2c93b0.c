//  @ 0xc2c93b0  (thumb)

int * FUN_0c2c93b0(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    uVar2 = func_0x0c083488();
    *(undefined8 *)(unaff_r4 + 4) = uVar2;
    iVar1 = func_0x0c083584();
    if (iVar1 != 0) {
      *(bool *)(unaff_r4 + 8) = *(int *)(iVar1 + 0x18) != 0 || *(int *)(iVar1 + 0x1c) != 0;
      iVar1 = func_0x0c083584();
      if (iVar1 != 0) {
        func_0x0c083488();
        iVar1 = func_0x0c486638();
        unaff_r4[9] = iVar1;
        goto LAB_0c2c9304;
      }
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcdf4);
  unaff_r5 = -1;
LAB_0c2c9304:
  func_0x0c0834a4();
  if ((unaff_r5 != 0) && (unaff_r4 != (int *)0x0)) {
    if (*unaff_r4 != 0) {
      func_0x0c070790();
      *unaff_r4 = 0;
    }
    if (unaff_r4[1] != 0) {
      func_0x0c070790();
      unaff_r4[1] = 0;
    }
    if (unaff_r4[2] != 0) {
      func_0x0c070790();
      unaff_r4[2] = 0;
    }
    func_0x0c070790();
    unaff_r4 = (int *)0x0;
  }
  return unaff_r4;
}


