// FUN_0c44ebd0 @ 0xc44ebd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44ebd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_f0;
  undefined1 auStack_e8 [16];
  int iStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_92;
  undefined4 uStack_8e;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_70;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  
  uVar3 = *(undefined4 *)(iRam201101ac + 8);
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam201101ac + 0x14),0);
  puStack_7c = (undefined *)_FUN_0c44ef40;
  if (*(char *)(iRam201101ac + 0x2c) != '\x01') {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  iVar4 = *(int *)(iRam201101ac + 4);
  *(undefined1 *)(iRam201101ac + 0x2c) = 0;
  func_0x0c4c88c8(iVar4,puStack_7c);
  func_0x0c4c8930(&iStack_80);
  uStack_36 = 0x2660133;
  uStack_3a = 0xa3;
  iStack_5c = 0xff;
  uStack_58 = 0x80000000;
  uStack_4c = 0;
  uStack_60 = 0x1c05a2e1;
  iStack_54 = 0;
  uStack_50 = 0xa0;
  iStack_80 = iVar4;
  func_0x0c4c7ce0(&iStack_80);
  iVar4 = *(int *)(iRam201101ac + 0x10);
  func_0x0c4c88c8(iVar4,&UNK_0c50d809);
  func_0x0c4c8930(&iStack_80);
  uStack_36 = 0x2660133;
  uStack_3a = 0xa3;
  uStack_4c = 0xfffffeb6;
  puStack_7c = &UNK_0c50d809;
  iStack_54 = 0xff;
  iStack_5c = 0;
  uStack_58 = 0x80000000;
  uStack_50 = 0xa0;
  uStack_60 = 0x1c05a2e1;
  iStack_80 = iVar4;
  func_0x0c4c7ce0(&iStack_80);
  func_0x0c4c8768(iVar1,auStack_e8);
  if (*(int *)(iRam201101ac + 0x24) == 0) {
    iVar4 = func_0x0c4c9448(uVar3,0,0x10);
    iStack_80 = iVar4;
    iVar5 = func_0x0c4c9448(uVar3,0,0x30);
    iStack_80 = iVar5;
    iStack_80 = func_0x0c4c9448(uVar3,0,0x34);
    if (iStack_80 << 0x1e < 0) {
      iVar4 = iVar4 + iVar5;
    }
  }
  else {
    iVar4 = 0x90;
  }
  FUN_0c44e67c(iVar1,0x10,iVar4);
  func_0x0c4c88c8(iVar1,&UNK_0c50d739);
  func_0x0c4c8930(&iStack_80);
  uStack_50 = 0x14a;
  iStack_5c = 0x7f;
  uStack_58 = 0x80000000;
  iStack_54 = 0xcc;
  puStack_7c = &UNK_0c50d739;
  uStack_3a = 0xa3;
  uStack_60 = 0x1c05a2e1;
  uStack_4c = 0;
  uStack_36 = 0x2660133;
  iStack_80 = iVar1;
  func_0x0c4c7ce0(&iStack_80);
  iVar4 = func_0x0c4c86e0(iVar1,0);
  func_0x0c4c88c8(iVar4,&UNK_0c50e4fd);
  func_0x0c4c8930(&iStack_80);
  iStack_54 = 0xff;
  uStack_50 = 0xa0;
  uStack_60 = 0x1c05a2e1;
  iStack_5c = 0;
  uStack_3a = 0xa3;
  uStack_58 = 0x80000000;
  uStack_36 = 0x2660133;
  uStack_4c = 0;
  puStack_7c = &UNK_0c50e4fd;
  iStack_80 = iVar4;
  func_0x0c4c7ce0(&iStack_80);
  func_0x0c4c9570(iVar1,_FUN_0c44ef5c);
  iVar4 = func_0x0c4c81d8(uVar3);
  if (iVar4 != 0) {
    iVar5 = 0;
    do {
      iVar2 = func_0x0c4c86e0(uVar3,iVar5);
      if (*(int *)(iRam201101ac + 0xc) != iVar2) {
        iVar2 = func_0x0c4c86e0(iVar2,0);
      }
      func_0x0c4c88c8(iVar2,&UNK_0c50e4fd);
      func_0x0c4c8930(&iStack_80);
      uStack_3a = 0xa3;
      uStack_58 = 0x80000000;
      iStack_54 = 0xff;
      uStack_60 = 0x1c05a2e1;
      iStack_5c = 0;
      uStack_50 = 0xa0;
      uStack_36 = 0x2660133;
      uStack_4c = 0;
      puStack_7c = &UNK_0c50e4fd;
      iStack_80 = iVar2;
      func_0x0c4c7ce0(&iStack_80);
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar4);
  }
  func_0x0c4c88c8(uVar3,&UNK_0c50d7dd);
  iVar4 = *(int *)(iRam201101ac + 0x24);
  if (iVar4 != 0) {
    iVar5 = func_0x0c4c9448(uVar3,0,0x10);
    iStack_80 = iVar5;
    iVar2 = func_0x0c4c9448(uVar3,0,0x30);
    iStack_80 = iVar2;
    iStack_80 = func_0x0c4c9448(uVar3,0,0x34);
    if (iStack_80 << 0x1e < 0) {
      iVar5 = iVar5 + iVar2;
    }
    iVar4 = iVar4 * 0xd1 + iVar5 + -0x90;
  }
  FUN_0c44e50c(uVar3,iVar4);
  iVar4 = func_0x0c4c81d8(uVar3);
  if (0 < iVar4) {
    iVar5 = 0;
    iStack_f0 = 0;
    do {
      while( true ) {
        iVar2 = func_0x0c4c86e0(uVar3,iVar5);
        if (*(int *)(iRam201101ac + 0xc) == iVar2) {
          func_0x0c4c88c8(iVar2,&UNK_0c50d839);
          func_0x0c4c8930(&iStack_80);
          uStack_50 = 0x14a;
          uStack_4c = 0;
          iStack_5c = 0;
          uStack_58 = 0x80000000;
          iStack_54 = 0xff;
          puStack_7c = &UNK_0c50d839;
          uStack_3a = 0xa3;
          uStack_36 = 0x2660133;
          uStack_60 = 0x1c05a2e1;
          iStack_80 = iVar2;
          func_0x0c4c7ce0(&iStack_80);
        }
        else {
          func_0x0c4c88c8(iVar2,&UNK_0c50d76d);
          func_0x0c4c8930(&iStack_80);
          iStack_5c = 0xa0;
          uStack_50 = 0x14a;
          uStack_4c = 0;
          puStack_7c = &UNK_0c50d76d;
          uStack_58 = 0x80000000;
          iStack_54 = 0x130;
          uStack_3a = 0xa3;
          uStack_36 = 0x2660133;
          uStack_60 = 0x1c05a2e1;
          iStack_80 = iVar2;
          func_0x0c4c7ce0(&iStack_80);
          func_0x0c4c88c8(iVar2,&UNK_0c50d739);
          func_0x0c4c8930(&iStack_80);
          uStack_50 = 0x14a;
          uStack_4c = 0;
          puStack_7c = &UNK_0c50d739;
          iStack_5c = 0xff;
          uStack_58 = 0x80000000;
          uStack_3a = 0xa3;
          uStack_36 = 0x2660133;
          uStack_60 = 0x1c05a2e1;
          iStack_54 = 0xcc;
          iStack_80 = iVar2;
          func_0x0c4c7ce0(&iStack_80);
        }
        if (*(int *)(iRam201101ac + 0x24) == iVar5) {
          iStack_f0 = iStack_f0 + 0xd1;
        }
        func_0x0c4c88c8(iVar2,&UNK_0c50d7b5);
        func_0x0c4c88c8(iVar2,&UNK_0c50d7a9);
        func_0x0c4c8930(&iStack_d8);
        uStack_a8 = 0x14a;
        uStack_a4 = 0;
        puStack_d4 = &UNK_0c50d7b5;
        uStack_92 = 0xa3;
        uStack_8e = 0x2660133;
        uStack_b8 = 0x1c05a2e1;
        iStack_d8 = iVar2;
        uStack_b4 = FUN_0c44e4a8(iVar2);
        uStack_b0 = 0x80000000;
        uStack_ac = 0x10;
        func_0x0c4c7ce0(&iStack_d8);
        func_0x0c4c8930(&iStack_80);
        uStack_50 = 0x14a;
        uStack_4c = 0;
        puStack_7c = &UNK_0c50d7a9;
        uStack_3a = 0xa3;
        uStack_36 = 0x2660133;
        uStack_60 = 0x1c05a2e1;
        if (iStack_f0 != 0x7fffffff) break;
        iVar5 = iVar5 + 1;
        iStack_80 = iVar2;
        if (iVar4 == iVar5) goto LAB_0c44ef9e;
        iStack_f0 = -0x7fffff30;
      }
      iStack_5c = iVar5 * 0xd1;
      uStack_58 = 0x80000000;
      iStack_54 = iStack_f0;
      iStack_80 = iVar2;
      func_0x0c4c7ce0(&iStack_80);
      iStack_f0 = iStack_f0 + 0xd1;
      iVar5 = iVar5 + 1;
    } while (iVar4 != iVar5);
  }
LAB_0c44ef9e:
  iVar5 = *(int *)(iRam201101ac + 0x20);
  iVar4 = *(int *)(iRam201101ac + 0x24);
  if (iVar5 != iVar4) {
    FUN_0c130d20(6,0x2cb98ef8,0x2cbcd0f4,0x2cd1f8c8,iVar4);
    iVar2 = func_0x0c4c9050(0x200d093c);
    while (iVar2 != 0) {
      if (iVar5 == 0) {
        func_0x0c4c7e88(0x200d093c,iVar2);
        iVar5 = func_0x0c4c9050(0x200d093c);
        if (iVar4 < 1) goto LAB_0c44f0aa;
        goto joined_r0x0c44f094;
      }
      iVar2 = func_0x0c4c8810(0x200d093c,iVar2);
      iVar5 = iVar5 + -1;
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8c8,0x2cb98ef0);
  }
  goto LAB_0c44eff4;
  while( true ) {
    iVar5 = func_0x0c4c8810(0x200d093c);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
joined_r0x0c44f094:
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cb98f10,0x2cbcd0f4,0x2cd1f8c8,iVar4);
      iVar5 = 0;
      break;
    }
  }
LAB_0c44f0aa:
  func_0x0c4c8f20(0x200d093c,iVar2,iVar5);
LAB_0c44eff4:
  func_0x0c4c8960(*(undefined4 *)(iRam201101ac + 0x14),2);
  func_0x0c4c8930(&iStack_80);
  uStack_50 = 0x17c;
  uStack_4c = 0;
  puStack_70 = &UNK_0c50e619;
  iStack_80 = iVar1;
  func_0x0c4c7ce0(&iStack_80);
  return;
}


