// FUN_0c44f31c @ 0xc44f31c  (thumb)

void FUN_0c44f31c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int iVar4;
  int iVar5;
  
  func_0x0c4c8930();
  unaff_r7[8] = unaff_r5;
  unaff_r7[9] = unaff_r4;
  unaff_r7[0x10] = 0x1c05a2e1;
  *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
  *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
  unaff_r7[0x14] = 0xa0;
  unaff_r7[0x11] = 0;
  unaff_r7[0x12] = 0x80000000;
  unaff_r7[0x15] = 0;
  unaff_r7[0x13] = 0xff;
  func_0x0c4c7ce0(unaff_r7 + 8);
  uVar3 = *(undefined4 *)(*unaff_r6 + 0x10);
  unaff_r7[1] = uVar3;
  func_0x0c4c88c8(uVar3,&UNK_0c50d809);
  func_0x0c4c8930(unaff_r7 + 8);
  unaff_r7[8] = unaff_r7[1];
  *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
  unaff_r7[9] = &UNK_0c50d809;
  unaff_r7[0x11] = 0xff;
  unaff_r7[0x12] = 0x80000000;
  unaff_r7[0x14] = 0xa0;
  *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
  unaff_r7[0x15] = 0;
  unaff_r7[0x10] = 0x1c05a2e1;
  unaff_r7[0x13] = 0;
  func_0x0c4c7ce0(unaff_r7 + 8);
  iVar1 = func_0x0c4c81d8();
  if (iVar1 != 0) {
    *unaff_r7 = unaff_r10;
    unaff_r7[1] = unaff_r8;
    iVar5 = 0;
    do {
      iVar2 = func_0x0c4c86e0();
      iVar4 = *(int *)(*unaff_r6 + 0xc);
      if (iVar4 != iVar2) {
        iVar4 = func_0x0c4c86e0(iVar2,0);
      }
      func_0x0c4c88c8(iVar4,&UNK_0c50e4fd);
      func_0x0c4c8930(unaff_r7 + 8);
      *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
      unaff_r7[0x10] = 0x1c05a2e1;
      *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
      unaff_r7[0x14] = 0xa0;
      iVar5 = iVar5 + 1;
      unaff_r7[0x11] = 0xff;
      unaff_r7[0x12] = 0x80000000;
      unaff_r7[8] = iVar4;
      unaff_r7[0x15] = 0;
      unaff_r7[9] = &UNK_0c50e4fd;
      unaff_r7[0x13] = 0;
      func_0x0c4c7ce0(unaff_r7 + 8);
    } while (iVar5 != iVar1);
    unaff_r10 = *unaff_r7;
    unaff_r8 = unaff_r7[1];
  }
  func_0x0c4c8768(unaff_r10,unaff_r7 + 4);
  func_0x0c4c8d00(unaff_r10,*(undefined4 *)(*unaff_r6 + 0x14));
  func_0x0c4c8960(unaff_r10,0x40000);
  func_0x0c4c7c08(unaff_r10,unaff_r7[4],unaff_r7[5]);
  func_0x0c4c88c8(unaff_r10,&UNK_0c50d739);
  func_0x0c4c8930(unaff_r7 + 8);
  *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
  unaff_r7[9] = &UNK_0c50d739;
  iVar2 = 0;
  unaff_r7[0x10] = 0x1c05a2e1;
  unaff_r7[0x14] = 0x14a;
  unaff_r7[0x11] = 0xcc;
  unaff_r7[0x12] = 0x80000000;
  unaff_r7[0x13] = 0x7f;
  *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
  unaff_r7[8] = unaff_r10;
  unaff_r7[0x15] = 0;
  func_0x0c4c7ce0(unaff_r7 + 8);
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c4c7b50(unaff_r8,unaff_r7 + 2);
  iVar1 = func_0x0c4c8100(unaff_r10);
  iVar5 = func_0x0c4c79b0(unaff_r10);
  FUN_0c44e67c(unaff_r10,unaff_r7[2] - iVar1 / 2,unaff_r7[3] - iVar5 / 2);
  func_0x0c4c79b0(*(undefined4 *)(*unaff_r6 + 4));
  FUN_0c44e50c();
  iVar1 = func_0x0c4c81d8();
  unaff_r7[1] = iVar1;
  if (0 < iVar1) {
    iVar1 = 0xf;
    *unaff_r7 = unaff_r10;
    do {
      while( true ) {
        iVar5 = func_0x0c4c86e0();
        if (iVar5 == *(int *)(*unaff_r6 + 0xc)) {
          func_0x0c4c88c8(iVar5,&UNK_0c50d839);
          func_0x0c4c8930(unaff_r7 + 8);
          *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
          unaff_r7[0x10] = 0x1c05a2e1;
          unaff_r7[0x15] = 0;
          unaff_r7[0x13] = 0;
          unaff_r7[0x14] = 0x14a;
          unaff_r7[0x11] = 0xff;
          unaff_r7[0x12] = 0x80000000;
          unaff_r7[9] = &UNK_0c50d839;
          unaff_r7[8] = iVar5;
          *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
          func_0x0c4c7ce0(unaff_r7 + 8);
        }
        else {
          func_0x0c4c88c8(iVar5,&UNK_0c50d76d);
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
          unaff_r7[8] = iVar5;
          func_0x0c4c7ce0(unaff_r7 + 8);
          func_0x0c4c88c8(iVar5,&UNK_0c50d739);
          func_0x0c4c8930(unaff_r7 + 8);
          unaff_r7[0x14] = 0x14a;
          unaff_r7[0x15] = 0;
          unaff_r7[0x10] = 0x1c05a2e1;
          unaff_r7[0x11] = 0xcc;
          *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
          unaff_r7[0x12] = 0x80000000;
          unaff_r7[8] = iVar5;
          unaff_r7[9] = &UNK_0c50d739;
          unaff_r7[0x13] = 0xff;
          func_0x0c4c7ce0(unaff_r7 + 8);
        }
        if (*(int *)(*unaff_r6 + 0x24) <= iVar2) break;
        FUN_0c44e67c(iVar5,0x7fffffff,iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x77;
        if (iVar2 == unaff_r7[1]) goto LAB_0c44f5aa;
      }
      FUN_0c44e67c(iVar5,0x7fffffff,iVar1 + 0x10);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x77;
    } while (unaff_r7[1] != iVar2);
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


