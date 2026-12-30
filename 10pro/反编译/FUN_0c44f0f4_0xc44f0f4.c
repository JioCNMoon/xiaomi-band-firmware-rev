// FUN_0c44f0f4 @ 0xc44f0f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44f0f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  uVar5 = unaff_r7[3];
  FUN_0c44e50c(uVar5,unaff_r4 + unaff_r5 + -0x90);
  iVar1 = func_0x0c4c81d8(uVar5);
  unaff_r7[1] = iVar1;
  uVar5 = FUN_0c44ef40;
  if (0 < iVar1) {
    iVar1 = 0;
    unaff_r7[2] = 0;
    do {
      while( true ) {
        iVar2 = func_0x0c4c86e0(unaff_r7[3],iVar1);
        if (*(int *)(*unaff_r8 + 0xc) == iVar2) {
          func_0x0c4c88c8(iVar2,&UNK_0c50d839);
          func_0x0c4c8930(unaff_r7 + 0x1e);
          unaff_r7[0x2a] = 0x14a;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x28] = 0x80000000;
          unaff_r7[0x29] = 0xff;
          unaff_r7[0x1f] = &UNK_0c50d839;
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = uVar5;
          unaff_r7[0x1e] = iVar2;
          unaff_r7[0x26] = unaff_r6;
          func_0x0c4c7ce0(unaff_r7 + 0x1e);
        }
        else {
          func_0x0c4c88c8(iVar2,&UNK_0c50d76d);
          func_0x0c4c8930(unaff_r7 + 0x1e);
          unaff_r7[0x27] = 0xa0;
          unaff_r7[0x2a] = 0x14a;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x1f] = &UNK_0c50d76d;
          unaff_r7[0x28] = 0x80000000;
          unaff_r7[0x29] = 0x130;
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = uVar5;
          unaff_r7[0x1e] = iVar2;
          unaff_r7[0x26] = unaff_r6;
          func_0x0c4c7ce0(unaff_r7 + 0x1e);
          func_0x0c4c88c8(iVar2,&UNK_0c50d739);
          func_0x0c4c8930(unaff_r7 + 0x1e);
          unaff_r7[0x2a] = 0x14a;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x1f] = &UNK_0c50d739;
          unaff_r7[0x27] = 0xff;
          unaff_r7[0x28] = 0x80000000;
          *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
          *(undefined4 *)((int)unaff_r7 + 0xc2) = uVar5;
          unaff_r7[0x1e] = iVar2;
          unaff_r7[0x26] = unaff_r6;
          unaff_r7[0x29] = 0xcc;
          func_0x0c4c7ce0(unaff_r7 + 0x1e);
        }
        if (*(int *)(*unaff_r8 + 0x24) == iVar1) {
          unaff_r7[2] = unaff_r7[2] + 0xd1;
        }
        func_0x0c4c88c8(iVar2,&UNK_0c50d7b5);
        func_0x0c4c88c8(iVar2,&UNK_0c50d7a9);
        func_0x0c4c8930(unaff_r7 + 8);
        unaff_r7[0x14] = 0x14a;
        unaff_r7[0x15] = 0;
        unaff_r7[9] = &UNK_0c50d7b5;
        unaff_r7[8] = iVar2;
        *(undefined4 *)((int)unaff_r7 + 0x66) = 0xa3;
        *(undefined4 *)((int)unaff_r7 + 0x6a) = uVar5;
        unaff_r7[0x10] = unaff_r6;
        uVar3 = FUN_0c44e4a8(iVar2);
        unaff_r7[0x11] = uVar3;
        unaff_r7[0x12] = 0x80000000;
        unaff_r7[0x13] = 0x10;
        func_0x0c4c7ce0(unaff_r7 + 8);
        func_0x0c4c8930(unaff_r7 + 0x1e);
        unaff_r7[0x2a] = 0x14a;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x1e] = iVar2;
        unaff_r7[0x1f] = &UNK_0c50d7a9;
        iVar2 = unaff_r7[2];
        *(undefined4 *)((int)unaff_r7 + 0xbe) = 0xa3;
        *(undefined4 *)((int)unaff_r7 + 0xc2) = uVar5;
        unaff_r7[0x26] = unaff_r6;
        if (iVar2 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        if (unaff_r7[1] == iVar1) goto LAB_0c44ef9e;
        unaff_r7[2] = 0x800000d0;
      }
      unaff_r7[0x27] = iVar1 * 0xd1;
      unaff_r7[0x28] = 0x80000000;
      unaff_r7[0x29] = iVar2;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
      unaff_r7[2] = iVar2 + 0xd1;
      iVar1 = iVar1 + 1;
    } while (unaff_r7[1] != iVar1);
  }
LAB_0c44ef9e:
  iVar4 = *unaff_r8;
  iVar2 = *(int *)(iVar4 + 0x20);
  iVar1 = *(int *)(iVar4 + 0x24);
  if (iVar2 != iVar1) {
    FUN_0c130d20(6,0x2cb98ef8,0x2cbcd0f4,0x2cd1f8c8);
    iVar4 = func_0x0c4c9050(0x200d093c);
    while (iVar4 != 0) {
      if (iVar2 == 0) {
        func_0x0c4c7e88(0x200d093c,iVar4);
        iVar2 = func_0x0c4c9050(0x200d093c);
        if (0 < iVar1) goto joined_r0x0c44f094;
        goto LAB_0c44f0aa;
      }
      iVar4 = func_0x0c4c8810(0x200d093c,iVar4);
      iVar2 = iVar2 + -1;
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8c8);
    iVar4 = *unaff_r8;
  }
  goto LAB_0c44eff4;
  while( true ) {
    iVar2 = func_0x0c4c8810(0x200d093c);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
joined_r0x0c44f094:
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb98f10,0x2cbcd0f4,0x2cd1f8c8);
      iVar2 = 0;
      break;
    }
  }
LAB_0c44f0aa:
  func_0x0c4c8f20(0x200d093c,iVar4,iVar2);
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


