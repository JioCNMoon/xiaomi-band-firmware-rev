// FUN_0c44f484 @ 0xc44f484  (thumb)

void FUN_0c44f484(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r10;
  
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r5;
  func_0x0c4c7b50();
  func_0x0c4c8100();
  func_0x0c4c79b0();
  FUN_0c44e67c();
  func_0x0c4c79b0(*(undefined4 *)(*unaff_r6 + 4));
  FUN_0c44e50c();
  iVar1 = func_0x0c4c81d8();
  unaff_r7[1] = iVar1;
  if (0 < iVar1) {
    iVar1 = 0xf;
    *unaff_r7 = unaff_r10;
    do {
      while( true ) {
        iVar2 = func_0x0c4c86e0();
        if (iVar2 == *(int *)(*unaff_r6 + 0xc)) {
          func_0x0c4c88c8(iVar2,&UNK_0c50d839);
          func_0x0c4c8930(unaff_r7 + 8);
          *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
          unaff_r7[0x10] = 0x1c05a2e1;
          unaff_r7[0x15] = 0;
          unaff_r7[0x13] = 0;
          unaff_r7[0x14] = 0x14a;
          unaff_r7[0x11] = 0xff;
          unaff_r7[0x12] = 0x80000000;
          unaff_r7[9] = &UNK_0c50d839;
          unaff_r7[8] = iVar2;
          *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
          func_0x0c4c7ce0(unaff_r7 + 8);
        }
        else {
          func_0x0c4c88c8(iVar2,&UNK_0c50d76d);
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
          unaff_r7[8] = iVar2;
          func_0x0c4c7ce0(unaff_r7 + 8);
          func_0x0c4c88c8(iVar2,&UNK_0c50d739);
          func_0x0c4c8930(unaff_r7 + 8);
          unaff_r7[0x14] = 0x14a;
          unaff_r7[0x15] = 0;
          unaff_r7[0x10] = 0x1c05a2e1;
          unaff_r7[0x11] = 0xcc;
          *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
          unaff_r7[0x12] = 0x80000000;
          unaff_r7[8] = iVar2;
          unaff_r7[9] = &UNK_0c50d739;
          unaff_r7[0x13] = 0xff;
          func_0x0c4c7ce0(unaff_r7 + 8);
        }
        if (*(int *)(*unaff_r6 + 0x24) <= unaff_r5) break;
        FUN_0c44e67c(iVar2,0x7fffffff,iVar1);
        unaff_r5 = unaff_r5 + 1;
        iVar1 = iVar1 + 0x77;
        if (unaff_r5 == unaff_r7[1]) goto LAB_0c44f5aa;
      }
      FUN_0c44e67c(iVar2,0x7fffffff,iVar1 + 0x10);
      unaff_r5 = unaff_r5 + 1;
      iVar1 = iVar1 + 0x77;
    } while (unaff_r7[1] != unaff_r5);
LAB_0c44f5aa:
    unaff_r10 = *unaff_r7;
  }
  func_0x0c4c8930(unaff_r7 + 8);
  unaff_r7[0x14] = 0x17c;
  unaff_r7[0x15] = 0;
  unaff_r7[8] = unaff_r10;
  unaff_r7[0xc] = &UNK_0c50f171;
  func_0x0c4c7ce0(unaff_r7 + 8);
  return;
}


