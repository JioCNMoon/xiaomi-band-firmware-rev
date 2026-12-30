// FUN_0c44eadc @ 0xc44eadc  (thumb)

void FUN_0c44eadc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x56) = param_3;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0c50d7b5;
    *(undefined4 *)(unaff_r7 + 0x5a) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
    uVar1 = FUN_0c44e4a8(unaff_r6);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
    func_0x0c4c7ce0(unaff_r7 + 0x10);
    func_0x0c4c8930(unaff_r7 + 0x68);
    *(undefined4 *)(unaff_r7 + 0x98) = 0x14a;
    *(undefined4 *)(unaff_r7 + 0x9c) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0xae) = 0xa3;
    *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c50d7a9;
    *(undefined4 *)(unaff_r7 + 0xb2) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x68) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x88) = unaff_r4;
    uVar1 = iterations(unaff_r6);
    if (unaff_r9 != 0x7fffffff) {
      *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
      *(int *)(unaff_r7 + 0x94) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x8c) = uVar1;
      func_0x0c4c7ce0(unaff_r7 + 0x68);
    }
    unaff_r9 = unaff_r9 + 0xd1;
    do {
      unaff_r8 = unaff_r8 + 1;
      if (*(int *)(unaff_r7 + 8) == unaff_r8) {
        func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 0x14),2);
        func_0x0c4c8930(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0x98) = 0x17c;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffff60;
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
        *(undefined **)(unaff_r7 + 0x78) = &UNK_0c50d749;
        func_0x0c4c7ce0(unaff_r7 + 0x68);
        return;
      }
      unaff_r6 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0xc),unaff_r8);
    } while (*(int *)(*unaff_r5 + 0x28) == unaff_r8);
    func_0x0c4c88c8(unaff_r6,&UNK_0c50d7b5);
    func_0x0c4c88c8(unaff_r6,&UNK_0c50d7a9);
    func_0x0c4c8930(unaff_r7 + 0x10);
    unaff_r10 = 0xffffff60;
    param_3 = 0xa3;
    *(undefined4 *)(unaff_r7 + 0x40) = 0x14a;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xffffff60;
  } while( true );
}


