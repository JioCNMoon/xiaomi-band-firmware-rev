// FUN_0c44eb44 @ 0xc44eb44  (thumb)

void FUN_0c44eb44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x90) = param_2;
    *(int *)(unaff_r7 + 0x94) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x8c) = param_4;
    func_0x0c4c7ce0(param_1);
    do {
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
        uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0xc),unaff_r8);
      } while (*(int *)(*unaff_r5 + 0x28) == unaff_r8);
      func_0x0c4c88c8(uVar1,&UNK_0c50d7b5);
      func_0x0c4c88c8(uVar1,&UNK_0c50d7a9);
      func_0x0c4c8930(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x40) = 0x14a;
      *(undefined4 *)(unaff_r7 + 0x44) = 0xffffff60;
      *(undefined4 *)(unaff_r7 + 0x56) = 0xa3;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c50d7b5;
      *(undefined4 *)(unaff_r7 + 0x5a) = unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
      uVar2 = FUN_0c44e4a8(uVar1);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
      func_0x0c4c7ce0(unaff_r7 + 0x10);
      func_0x0c4c8930(unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r7 + 0x98) = 0x14a;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffff60;
      *(undefined4 *)(unaff_r7 + 0xae) = 0xa3;
      *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c50d7a9;
      *(undefined4 *)(unaff_r7 + 0xb2) = unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x68) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x88) = unaff_r4;
      param_4 = iterations(uVar1);
    } while (unaff_r9 == 0x7fffffff);
    param_2 = 0x80000000;
    param_1 = unaff_r7 + 0x68;
  } while( true );
}


