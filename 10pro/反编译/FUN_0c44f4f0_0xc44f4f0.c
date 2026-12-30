// FUN_0c44f4f0 @ 0xc44f4f0  (thumb)

void FUN_0c44f4f0(int param_1)

{
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar1;
  
  do {
    if (param_1 == *(int *)(*unaff_r6 + 0xc)) {
      func_0x0c4c88c8(param_1,&UNK_0c50d839);
      func_0x0c4c8930(unaff_r7 + 8);
      *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
      unaff_r7[0x10] = 0x1c05a2e1;
      unaff_r7[0x15] = 0;
      unaff_r7[0x13] = 0;
      unaff_r7[0x14] = 0x14a;
      unaff_r7[0x11] = 0xff;
      unaff_r7[0x12] = 0x80000000;
      unaff_r7[9] = &UNK_0c50d839;
      unaff_r7[8] = param_1;
      *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
      func_0x0c4c7ce0(unaff_r7 + 8);
    }
    else {
      func_0x0c4c88c8(param_1,&UNK_0c50d76d);
      func_0x0c4c8930(unaff_r7 + 8);
      unaff_r7[0x11] = 0x130;
      unaff_r7[0x14] = 0x14a;
      unaff_r7[0x15] = 0;
      *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
      unaff_r7[9] = &UNK_0c50d76d;
      *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
      unaff_r7[0x10] = 0x1c05a2e1;
      unaff_r7[0x12] = 0x80000000;
      unaff_r7[0x13] = 0xa0;
      unaff_r7[8] = param_1;
      func_0x0c4c7ce0(unaff_r7 + 8);
      func_0x0c4c88c8(param_1,&UNK_0c50d739);
      func_0x0c4c8930(unaff_r7 + 8);
      unaff_r7[0x14] = 0x14a;
      unaff_r7[0x15] = 0;
      unaff_r7[0x10] = 0x1c05a2e1;
      unaff_r7[0x11] = 0xcc;
      *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
      *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
      unaff_r7[0x12] = 0x80000000;
      unaff_r7[8] = param_1;
      unaff_r7[9] = &UNK_0c50d739;
      unaff_r7[0x13] = 0xff;
      func_0x0c4c7ce0(unaff_r7 + 8);
    }
    if (unaff_r5 < *(int *)(*unaff_r6 + 0x24)) {
      FUN_0c44e67c(param_1,0x7fffffff,unaff_r8);
      if (unaff_r5 + 1 == unaff_r7[1]) goto LAB_0c44f5aa;
    }
    else {
      FUN_0c44e67c(param_1,0x7fffffff,unaff_r8 + 0x10);
      if (unaff_r7[1] == unaff_r5 + 1) {
LAB_0c44f5aa:
        uVar1 = *unaff_r7;
        func_0x0c4c8930(unaff_r7 + 8);
        unaff_r7[0x14] = 0x17c;
        unaff_r7[0x15] = 0;
        unaff_r7[8] = uVar1;
        unaff_r7[0xc] = &UNK_0c50f171;
        func_0x0c4c7ce0(unaff_r7 + 8);
        return;
      }
    }
    unaff_r8 = unaff_r8 + 0x77;
    unaff_r5 = unaff_r5 + 1;
    param_1 = func_0x0c4c86e0();
  } while( true );
}


