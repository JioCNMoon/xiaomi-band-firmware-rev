// FUN_0c44ea34 @ 0xc44ea34  (thumb)

void FUN_0c44ea34(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar4;
  undefined4 unaff_r9;
  int iVar5;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  func_0x0c4c88c8();
  func_0x0c4c8930(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x98) = 0xa0;
  *(undefined4 *)(unaff_r7 + 0xae) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0xb2) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x9c) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x94) = unaff_r10;
  func_0x0c4c7ce0(unaff_r7 + 0x68);
  if ((*(int *)(*unaff_r5 + 0xc) != 0) && (iVar1 = func_0x0c4c86e0(), iVar1 != 0)) {
    func_0x0c4c7fa0(iVar1,0x2cb981a4);
  }
  iVar1 = func_0x0c4c81d8(*(undefined4 *)(unaff_r7 + 0xc));
  if (0 < iVar1) {
    iVar4 = 0;
    iVar5 = 0;
    *(int *)(unaff_r7 + 8) = iVar1;
    do {
      uVar2 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0xc),iVar4);
      if (*(int *)(*unaff_r5 + 0x28) != iVar4) {
        func_0x0c4c88c8(uVar2,&UNK_0c50d7b5);
        func_0x0c4c88c8(uVar2,&UNK_0c50d7a9);
        func_0x0c4c8930(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x40) = 0x14a;
        *(undefined4 *)(unaff_r7 + 0x44) = 0xffffff60;
        *(undefined4 *)(unaff_r7 + 0x56) = 0xa3;
        *(undefined **)(unaff_r7 + 0x14) = &UNK_0c50d7b5;
        *(undefined4 *)(unaff_r7 + 0x5a) = 0x2660133;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
        uVar3 = FUN_0c44e4a8(uVar2);
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
        func_0x0c4c7ce0(unaff_r7 + 0x10);
        func_0x0c4c8930(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0x98) = 0x14a;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffff60;
        *(undefined4 *)(unaff_r7 + 0xae) = 0xa3;
        *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c50d7a9;
        *(undefined4 *)(unaff_r7 + 0xb2) = 0x2660133;
        *(undefined4 *)(unaff_r7 + 0x68) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x88) = unaff_r4;
        uVar2 = iterations(uVar2);
        if (iVar5 != 0x7fffffff) {
          *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
          *(int *)(unaff_r7 + 0x94) = iVar5;
          *(undefined4 *)(unaff_r7 + 0x8c) = uVar2;
          func_0x0c4c7ce0(unaff_r7 + 0x68);
        }
        iVar5 = iVar5 + 0xd1;
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)(unaff_r7 + 8) != iVar4);
  }
  func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 0x14),2);
  func_0x0c4c8930(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0x98) = 0x17c;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffff60;
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined **)(unaff_r7 + 0x78) = &UNK_0c50d749;
  func_0x0c4c7ce0(unaff_r7 + 0x68);
  return;
}


