//  @ 0xc2aed78  (thumb)

void FUN_0c2aed78(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  uint uVar4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x54) = in_r3;
  *(short *)(unaff_r7 + 0x56) = (short)*(undefined4 *)(unaff_r7 + 0x10);
  *(undefined2 *)(unaff_r7 + 0x58) = 0x1fff;
  *(short *)(unaff_r7 + 0x5a) = (short)*(undefined4 *)(unaff_r7 + 0x18);
  *(undefined2 *)(unaff_r7 + 0x4c) = 0xe001;
  *(short *)(unaff_r7 + 0x4e) = (short)*(undefined4 *)(unaff_r7 + 0x10);
  uVar4 = 0;
  *(short *)(unaff_r7 + 0x50) = (short)*(undefined4 *)(unaff_r7 + 0x20);
  *(short *)(unaff_r7 + 0x52) = (short)*(undefined4 *)(unaff_r7 + 0x18);
  func_0x0c1c4b88(unaff_r7 + 0x80,unaff_r7 + 0x54,6,0);
  func_0x0c1c4b88(unaff_r7 + 0x68,unaff_r7 + 0x4c,6,0);
  do {
    if (*(uint *)(unaff_r7 + 0x30) <= uVar4) {
      func_0x0c1d8498(*(undefined4 *)(unaff_r7 + 0x34));
      return;
    }
    sVar1 = (short)*(undefined4 *)(unaff_r7 + 0x1c);
    *(short *)(unaff_r7 + 0x3c) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 2) + sVar1;
    *(short *)(unaff_r7 + 0x40) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4) + sVar1;
    if (uVar4 == 0) {
      iVar2 = unaff_r7 + 0x80;
LAB_0c2aee06:
      uVar3 = func_0x0c1c191c(iVar2,0);
      func_0x0c1c1a90();
      func_0x0c1c19b0(uVar3);
    }
    else {
      if (uVar4 == *(uint *)(unaff_r7 + 0xc)) {
        iVar2 = unaff_r7 + 0x68;
        goto LAB_0c2aee06;
      }
      func_0x0c1c1a90();
    }
    uVar4 = uVar4 + 1;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 6;
  } while( true );
}


