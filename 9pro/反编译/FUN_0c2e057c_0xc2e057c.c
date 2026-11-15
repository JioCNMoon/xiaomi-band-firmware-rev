//  @ 0xc2e057c  (thumb)

void FUN_0c2e057c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  if (param_3 != param_4 * param_2) goto LAB_0c2e0568;
  if (bRam200d0af4 == 1) {
    func_0x0c1c2f3a(*unaff_r8,0xff00ff00);
  }
  else {
    if (bRam200d0af4 == 2) {
      uVar1 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      func_0x0c1c2f3a(uVar1,0xff0000ff);
      func_0x0c1bafe2(uRam200d0b74,2,*(undefined4 *)(unaff_r7 + 4),0x97);
      uVar2 = 4;
      uVar1 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      if (bRam200d0af4 != 0) goto LAB_0c2e05ca;
      func_0x0c1c2f3a(*unaff_r8,0xffff0000,0);
      func_0x0c1bafe2(uRam200d0b74,2,0,0x83);
      uVar2 = 0x188;
      uVar1 = 0;
    }
    func_0x0c1bafe2(uRam200d0b70,2,uVar1,uVar2);
  }
LAB_0c2e05ca:
  bRam200d0af4 = bRam200d0af4 + 1;
  if (2 < bRam200d0af4) {
    bRam200d0af4 = 0;
  }
  func_0x0c06b0e8(6,0x2c6e5e71,0x2c6e6851,0x2c6e87e2);
LAB_0c2e0568:
  *unaff_r5 = *unaff_r5 + 1;
  return;
}


