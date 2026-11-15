//  @ 0xc290ef4  (thumb)

void FUN_0c290ef4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(unaff_r5 + 0x18);
  if (*(int *)(iVar3 + 0x68) != 0) {
    *(undefined4 *)(iVar3 + 0x68) = 0;
    if (*(int *)(iVar3 + 0x6c) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar3 + 0x6c) = 0;
    }
  }
  if ((unaff_r6 == 0) || (unaff_r6 != *(int *)(unaff_r6 + 4))) {
    uVar1 = func_0x0c083420();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    iVar2 = func_0x0c07110c(uVar1,0x14);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5de3);
    }
    else {
      iVar4 = iVar2;
      for (iVar5 = *(int *)(unaff_r6 + 4); unaff_r6 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
        func_0x0c4349f0(iVar4,iVar5 + 0x14);
        iVar4 = iVar4 + 0x14;
      }
      *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
      *(int *)(iVar3 + 0x6c) = iVar2;
    }
  }
  FUN_0c28ea10();
  FUN_0c290aac(uRam200cea4c);
  func_0x0c3d802c(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d42f0(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d437c(*(undefined4 *)(unaff_r5 + 0x10));
  return;
}


