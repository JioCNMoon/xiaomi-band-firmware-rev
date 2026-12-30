// FUN_0c44f034 @ 0xc44f034  (thumb)

void FUN_0c44f034(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  do {
    while( true ) {
      iVar1 = func_0x0c4c86e0(unaff_r7[3],unaff_r5);
      if (*(int *)(*unaff_r8 + 0xc) == iVar1) {
        func_0x0c4c88c8(iVar1,&UNK_0c50d839);
        func_0x0c4c8930(unaff_r7 + 0x1e);
        unaff_r7[0x2a] = 0x14a;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x27] = 0;
        unaff_r7[0x28] = 0x80000000;
        unaff_r7[0x29] = 0xff;
        unaff_r7[0x1f] = &UNK_0c50d839;
        *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
        *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
        unaff_r7[0x1e] = iVar1;
        unaff_r7[0x26] = unaff_r6;
        func_0x0c4c7ce0(unaff_r7 + 0x1e);
      }
      else {
        func_0x0c4c88c8(iVar1,&UNK_0c50d76d);
        func_0x0c4c8930(unaff_r7 + 0x1e);
        unaff_r7[0x27] = 0xa0;
        unaff_r7[0x2a] = 0x14a;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x1f] = &UNK_0c50d76d;
        unaff_r7[0x28] = 0x80000000;
        unaff_r7[0x29] = 0x130;
        *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
        *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
        unaff_r7[0x1e] = iVar1;
        unaff_r7[0x26] = unaff_r6;
        func_0x0c4c7ce0(unaff_r7 + 0x1e);
        func_0x0c4c88c8(iVar1,&UNK_0c50d739);
        func_0x0c4c8930(unaff_r7 + 0x1e);
        unaff_r7[0x2a] = 0x14a;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x1f] = &UNK_0c50d739;
        unaff_r7[0x27] = 0xff;
        unaff_r7[0x28] = 0x80000000;
        *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
        *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
        unaff_r7[0x1e] = iVar1;
        unaff_r7[0x26] = unaff_r6;
        unaff_r7[0x29] = 0xcc;
        func_0x0c4c7ce0(unaff_r7 + 0x1e);
      }
      if (*(int *)(*unaff_r8 + 0x24) == unaff_r5) {
        unaff_r7[2] = unaff_r7[2] + 0xd1;
      }
      func_0x0c4c88c8(iVar1,&UNK_0c50d7b5);
      func_0x0c4c88c8(iVar1,&UNK_0c50d7a9);
      func_0x0c4c8930(unaff_r7 + 8);
      unaff_r7[0x14] = 0x14a;
      unaff_r7[0x15] = 0;
      unaff_r7[9] = &UNK_0c50d7b5;
      unaff_r7[8] = iVar1;
      *(undefined4 *)((int)unaff_r7 + 0x66) = unaff_r10;
      *(undefined4 *)((int)unaff_r7 + 0x6a) = unaff_r9;
      unaff_r7[0x10] = unaff_r6;
      uVar2 = FUN_0c44e4a8(iVar1);
      unaff_r7[0x11] = uVar2;
      unaff_r7[0x12] = 0x80000000;
      unaff_r7[0x13] = 0x10;
      func_0x0c4c7ce0(unaff_r7 + 8);
      func_0x0c4c8930(unaff_r7 + 0x1e);
      unaff_r7[0x2a] = 0x14a;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x1e] = iVar1;
      unaff_r7[0x1f] = &UNK_0c50d7a9;
      iVar1 = unaff_r7[2];
      *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
      *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
      unaff_r7[0x26] = unaff_r6;
      if (iVar1 != 0x7fffffff) break;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r7[1] == unaff_r5) goto LAB_0c44ef9e;
      unaff_r7[2] = 0x800000d0;
    }
    unaff_r7[0x27] = unaff_r5 * 0xd1;
    unaff_r7[0x28] = 0x80000000;
    unaff_r7[0x29] = iVar1;
    func_0x0c4c7ce0(unaff_r7 + 0x1e);
    unaff_r7[2] = iVar1 + 0xd1;
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r7[1] != unaff_r5);
LAB_0c44ef9e:
  iVar3 = *unaff_r8;
  iVar4 = *(int *)(iVar3 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x24);
  if (iVar4 != iVar1) {
    FUN_0c130d20(6,0x2cb98ef8,0x2cbcd0f4,0x2cd1f8c8);
    iVar3 = func_0x0c4c9050(0x200d093c);
    while (iVar3 != 0) {
      if (iVar4 == 0) {
        func_0x0c4c7e88(0x200d093c,iVar3);
        iVar4 = func_0x0c4c9050(0x200d093c);
        if (0 < iVar1) goto joined_r0x0c44f094;
        goto LAB_0c44f0aa;
      }
      iVar3 = func_0x0c4c8810(0x200d093c,iVar3);
      iVar4 = iVar4 + -1;
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8c8);
    iVar3 = *unaff_r8;
  }
  goto LAB_0c44eff4;
  while( true ) {
    iVar4 = func_0x0c4c8810(0x200d093c);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
joined_r0x0c44f094:
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb98f10,0x2cbcd0f4,0x2cd1f8c8);
      iVar4 = 0;
      break;
    }
  }
LAB_0c44f0aa:
  func_0x0c4c8f20(0x200d093c,iVar3,iVar4);
  iVar3 = *unaff_r8;
LAB_0c44eff4:
  func_0x0c4c8960(*(undefined4 *)(iVar3 + 0x14),2);
  func_0x0c4c8930(unaff_r7 + 0x1e);
  unaff_r7[0x2a] = 0x17c;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x1e] = *unaff_r7;
  unaff_r7[0x22] = &UNK_0c50e619;
  func_0x0c4c7ce0(unaff_r7 + 0x1e);
  return;
}


