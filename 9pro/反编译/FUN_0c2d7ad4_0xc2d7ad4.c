//  @ 0xc2d7ad4  (thumb)

void FUN_0c2d7ad4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  undefined1 *unaff_r10;
  
  do {
    puVar1 = (undefined4 *)FUN_0c2d5f0c(&UNK_0c3551dd,*unaff_r10);
    *(undefined4 **)(unaff_r10 + 4) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
      unaff_r4 = puVar1;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r10 = unaff_r10 + 8;
  } while (unaff_r5 != 3);
  if (unaff_r9 == 1) {
    func_0x0c428cc8();
    uRam200d058c = *unaff_r4;
    uRam200d0590 = unaff_r4[1];
    uRam200d0594 = unaff_r4[2];
    uRam200d0598 = unaff_r4[3];
    uRam200d059c = unaff_r4[4];
    uRam200d05a0 = unaff_r4[5];
    uRam200d05a4 = unaff_r4[6];
    uRam200d05a8 = unaff_r4[7];
    uRam200d05ac = unaff_r4[8];
    uRam200d05b0 = unaff_r4[9];
    uRam200d05b4 = unaff_r4[10];
    uRam200d05b8 = unaff_r4[0xb];
    uRam200d05bc = unaff_r4[0xc];
    uRam200d05c0 = unaff_r4[0xd];
    uVar2 = func_0x0c0645e0(0x2c76d46c);
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c357909;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
    uVar2 = func_0x0c0645e0(0x2c6e29f4);
    *(undefined **)(unaff_r7 + 0x30) = &UNK_0c355945;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x38) = 0xff333333;
  }
  else {
    if (unaff_r9 < 2) {
      return;
    }
    iVar3 = 0;
    iVar4 = unaff_r8 + 0x18;
    do {
      if (*(int *)(unaff_r8 + 4) != 0) {
        iVar3 = func_0x0c428cc8();
        func_0x0c2dfd48(iVar3,0x12,0xc4);
      }
      unaff_r8 = unaff_r8 + 8;
    } while (iVar4 != unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar2 = func_0x0c0645e0(0x2c76d46c);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c357909;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
  }
  func_0x0c2dfda0();
  return;
}


