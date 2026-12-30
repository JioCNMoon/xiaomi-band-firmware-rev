// FUN_0c44edc0 @ 0xc44edc0  (thumb)

void FUN_0c44edc0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    unaff_r7[0x2a] = param_2;
    *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
    unaff_r7[0x1e] = unaff_r10;
    unaff_r7[0x2b] = unaff_r4;
    unaff_r7[0x1f] = unaff_r5;
    func_0x0c4c7ce0(param_1);
    unaff_r11 = unaff_r11 + 1;
    if (unaff_r11 == unaff_r7[2]) break;
    unaff_r10 = func_0x0c4c86e0(unaff_r7[3],unaff_r11);
    if (*(int *)(*unaff_r8 + 0xc) != unaff_r10) {
      unaff_r10 = func_0x0c4c86e0(unaff_r10,0);
    }
    func_0x0c4c88c8(unaff_r10);
    func_0x0c4c8930(unaff_r7 + 0x1e);
    param_2 = 0xa0;
    *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
    param_1 = unaff_r7 + 0x1e;
    unaff_r7[0x28] = 0x80000000;
    unaff_r7[0x29] = 0xff;
    unaff_r7[0x26] = unaff_r6;
    unaff_r7[0x27] = unaff_r4;
  }
  func_0x0c4c88c8(unaff_r7[3],&UNK_0c50d7dd);
  iVar3 = *(int *)(*unaff_r8 + 0x24);
  if (iVar3 != 0) {
    uVar5 = unaff_r7[3];
    iVar1 = func_0x0c4c9448(uVar5,0,0x10);
    unaff_r7[0x1e] = iVar1;
    iVar4 = func_0x0c4c9448(uVar5,0,0x30);
    unaff_r7[0x1e] = iVar4;
    iVar2 = func_0x0c4c9448(uVar5,0,0x34);
    unaff_r7[0x1e] = iVar2;
    if (iVar2 << 0x1e < 0) {
      iVar1 = iVar1 + iVar4;
    }
    iVar3 = iVar3 * 0xd1 + iVar1 + -0x90;
  }
  uVar5 = unaff_r7[3];
  FUN_0c44e50c(uVar5,iVar3);
  iVar3 = func_0x0c4c81d8(uVar5);
  unaff_r7[1] = iVar3;
  if (0 < iVar3) {
    iVar3 = 0;
    unaff_r7[2] = 0;
    do {
      while( true ) {
        iVar1 = func_0x0c4c86e0(unaff_r7[3],iVar3);
        if (*(int *)(*unaff_r8 + 0xc) == iVar1) {
          func_0x0c4c88c8(iVar1,&UNK_0c50d839);
          func_0x0c4c8930(unaff_r7 + 0x1e);
          unaff_r7[0x2a] = 0x14a;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x28] = 0x80000000;
          unaff_r7[0x29] = 0xff;
          unaff_r7[0x1f] = &UNK_0c50d839;
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = 0x2660133;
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
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = 0x2660133;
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
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = 0x2660133;
          unaff_r7[0x1e] = iVar1;
          unaff_r7[0x26] = unaff_r6;
          unaff_r7[0x29] = 0xcc;
          func_0x0c4c7ce0(unaff_r7 + 0x1e);
        }
        if (*(int *)(*unaff_r8 + 0x24) == iVar3) {
          unaff_r7[2] = unaff_r7[2] + 0xd1;
        }
        func_0x0c4c88c8(iVar1,&UNK_0c50d7b5);
        func_0x0c4c88c8(iVar1,&UNK_0c50d7a9);
        func_0x0c4c8930(unaff_r7 + 8);
        unaff_r7[0x14] = 0x14a;
        unaff_r7[0x15] = 0;
        unaff_r7[9] = &UNK_0c50d7b5;
        unaff_r7[8] = iVar1;
        *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
        *(undefined4 *)((int)unaff_r7 + 0x6a) = 0x2660133;
        unaff_r7[0x10] = unaff_r6;
        uVar5 = FUN_0c44e4a8(iVar1);
        unaff_r7[0x11] = uVar5;
        unaff_r7[0x12] = 0x80000000;
        unaff_r7[0x13] = 0x10;
        func_0x0c4c7ce0(unaff_r7 + 8);
        func_0x0c4c8930(unaff_r7 + 0x1e);
        unaff_r7[0x2a] = 0x14a;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x1e] = iVar1;
        unaff_r7[0x1f] = &UNK_0c50d7a9;
        iVar1 = unaff_r7[2];
        *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
        *(undefined4 *)((int)unaff_r7 + 0xc2) = 0x2660133;
        unaff_r7[0x26] = unaff_r6;
        if (iVar1 != 0x7fffffff) break;
        iVar3 = iVar3 + 1;
        if (unaff_r7[1] == iVar3) goto LAB_0c44ef9e;
        unaff_r7[2] = 0x800000d0;
      }
      unaff_r7[0x27] = iVar3 * 0xd1;
      unaff_r7[0x28] = 0x80000000;
      unaff_r7[0x29] = iVar1;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
      unaff_r7[2] = iVar1 + 0xd1;
      iVar3 = iVar3 + 1;
    } while (unaff_r7[1] != iVar3);
  }
LAB_0c44ef9e:
  iVar4 = *unaff_r8;
  iVar1 = *(int *)(iVar4 + 0x20);
  iVar3 = *(int *)(iVar4 + 0x24);
  if (iVar1 != iVar3) {
    FUN_0c130d20(6,0x2cb98ef8,0x2cbcd0f4,0x2cd1f8c8);
    iVar4 = func_0x0c4c9050(0x200d093c);
    while (iVar4 != 0) {
      if (iVar1 == 0) {
        func_0x0c4c7e88(0x200d093c,iVar4);
        iVar1 = func_0x0c4c9050(0x200d093c);
        if (0 < iVar3) goto joined_r0x0c44f094;
        goto LAB_0c44f0aa;
      }
      iVar4 = func_0x0c4c8810(0x200d093c,iVar4);
      iVar1 = iVar1 + -1;
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8c8);
    iVar4 = *unaff_r8;
  }
  goto LAB_0c44eff4;
  while( true ) {
    iVar1 = func_0x0c4c8810(0x200d093c);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
joined_r0x0c44f094:
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb98f10,0x2cbcd0f4,0x2cd1f8c8);
      iVar1 = 0;
      break;
    }
  }
LAB_0c44f0aa:
  func_0x0c4c8f20(0x200d093c,iVar4,iVar1);
  iVar4 = *unaff_r8;
LAB_0c44eff4:
  func_0x0c4c8960(*(undefined4 *)(iVar4 + 0x14),2);
  func_0x0c4c8930(unaff_r7 + 0x1e);
  unaff_r7[0x2a] = 0x17c;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x1e] = *unaff_r7;
  unaff_r7[0x22] = &UNK_0c50e619;
  func_0x0c4c7ce0(unaff_r7 + 0x1e);
  return;
}


