// FUN_0c194602 @ 0xc194602  (thumb)

int FUN_0c194602(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  uint uVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c4c8980();
  iVar1 = (**(code **)(unaff_r4 + 0x5c))(*(undefined4 *)(unaff_r4 + 0x60));
  if (iVar1 == 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x50);
    if (unaff_r9 != 0) {
      iVar1 = (**(code **)(unaff_r4 + 0x5c))
                        (*(undefined4 *)(unaff_r4 + 0x60),unaff_r7 + uVar2,uVar2 >> 1);
      if (iVar1 != 0) goto LAB_0c19467a;
      uVar2 = uVar2 + (*(uint *)(unaff_r4 + 0x50) >> 1);
    }
    if ((unaff_r8 != 0) && (unaff_r5 != 0)) {
      func_0x0c4c8db0(unaff_r7 + uVar2);
    }
    iVar1 = FUN_0c1944a0();
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r4 + 0x4c) = 1;
    }
    FUN_0c1996f0();
  }
  else {
LAB_0c19467a:
    iVar1 = -9;
  }
  return iVar1;
}


