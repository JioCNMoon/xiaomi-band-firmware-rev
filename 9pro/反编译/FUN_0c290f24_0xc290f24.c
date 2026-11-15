//  @ 0xc290f24  (thumb)

void FUN_0c290f24(undefined4 param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  iVar1 = func_0x0c07110c();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5de3);
  }
  else {
    iVar2 = iVar1;
    for (iVar3 = *(int *)(unaff_r6 + 4); unaff_r6 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      func_0x0c4349f0(iVar2,iVar3 + 0x14);
      iVar2 = iVar2 + 0x14;
    }
    *(undefined4 *)(unaff_r8 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
    *(int *)(unaff_r8 + 0x6c) = iVar1;
  }
  FUN_0c28ea10();
  FUN_0c290aac(uRam200cea4c);
  func_0x0c3d802c(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d42f0(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d437c(*(undefined4 *)(unaff_r5 + 0x10));
  return;
}


