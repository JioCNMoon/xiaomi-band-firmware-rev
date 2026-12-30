// FUN_0c44ef40 @ 0xc44ef40  (thumb)

/* WARNING: Instruction at (ram,0x0c44eed6) overlaps instruction at (ram,0x0c44eed4)
    */
/* WARNING: Removing unreachable block (ram,0x0c44ef62) */
/* WARNING: Removing unreachable block (ram,0x0c44f042) */
/* WARNING: Removing unreachable block (ram,0x0c44ef66) */
/* WARNING: Removing unreachable block (ram,0x0c44eed6) */
/* WARNING: Removing unreachable block (ram,0x0c44ef6a) */
/* WARNING: Removing unreachable block (ram,0x0c44ef6e) */

void FUN_0c44ef40(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *piVar6;
  undefined4 *unaff_r7;
  int iVar7;
  int *unaff_r8;
  int iVar8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  char in_OV;
  undefined4 in_cr6;
  undefined4 in_cr15;
  
  if (in_OV == '\0') {
LAB_0c44eec4:
    func_0x0c4c88c8(unaff_r4,&UNK_0c50d7b5);
    func_0x0c4c88c8(unaff_r4,&UNK_0c50d7a9);
    func_0x0c4c8930(unaff_r7 + 8);
    unaff_r7[0x14] = 0x14a;
    unaff_r7[0x15] = 0;
    unaff_r7[9] = &UNK_0c50d7b5;
    unaff_r7[8] = unaff_r4;
    *(undefined4 *)((int)unaff_r7 + 0x66) = unaff_r10;
    *(undefined4 *)((int)unaff_r7 + 0x6a) = unaff_r9;
    unaff_r7[0x10] = unaff_r6;
    uVar3 = FUN_0c44e4a8(unaff_r4);
    unaff_r7[0x11] = uVar3;
    unaff_r7[0x12] = 0x80000000;
    unaff_r7[0x13] = 0x10;
    func_0x0c4c7ce0(unaff_r7 + 8);
    func_0x0c4c8930(unaff_r7 + 0x1e);
    unaff_r7[0x2a] = 0x14a;
    unaff_r7[0x2b] = 0;
    unaff_r7[0x1e] = unaff_r4;
    unaff_r7[0x1f] = &UNK_0c50d7a9;
    iVar2 = unaff_r7[2];
    *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
    *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
    unaff_r7[0x26] = unaff_r6;
    if (iVar2 == 0x7fffffff) {
      if (unaff_r7[1] == unaff_r5 + 1) goto LAB_0c44ef9e;
      unaff_r7[2] = 0x800000d0;
    }
    else {
      unaff_r7[0x27] = unaff_r5 * 0xd1;
      unaff_r7[0x28] = 0x80000000;
      unaff_r7[0x29] = iVar2;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
      unaff_r7[2] = iVar2 + 0xd1;
      if (unaff_r7[1] == unaff_r5 + 1) goto LAB_0c44ef9e;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = func_0x0c4c86e0(unaff_r7[3],unaff_r5);
    if (*(int *)(*unaff_r8 + 0xc) == unaff_r4) {
      func_0x0c4c88c8(unaff_r4,&UNK_0c50d839);
      func_0x0c4c8930(unaff_r7 + 0x1e);
      unaff_r7[0x2a] = 0x14a;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x27] = 0;
      unaff_r7[0x28] = 0x80000000;
      unaff_r7[0x29] = 0xff;
      unaff_r7[0x1f] = &UNK_0c50d839;
      *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
      *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
      unaff_r7[0x1e] = unaff_r4;
      unaff_r7[0x26] = unaff_r6;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
    }
    else {
      func_0x0c4c88c8(unaff_r4,&UNK_0c50d76d);
      func_0x0c4c8930(unaff_r7 + 0x1e);
      unaff_r7[0x27] = 0xa0;
      unaff_r7[0x2a] = 0x14a;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x1f] = &UNK_0c50d76d;
      unaff_r7[0x28] = 0x80000000;
      unaff_r7[0x29] = 0x130;
      *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
      *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
      unaff_r7[0x1e] = unaff_r4;
      unaff_r7[0x26] = unaff_r6;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
      func_0x0c4c88c8(unaff_r4,&UNK_0c50d739);
      func_0x0c4c8930(unaff_r7 + 0x1e);
      unaff_r7[0x2a] = 0x14a;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x1f] = &UNK_0c50d739;
      unaff_r7[0x27] = 0xff;
      unaff_r7[0x28] = 0x80000000;
      *(undefined4 *)((int)unaff_r7 + 0xbe) = unaff_r10;
      *(undefined4 *)((int)unaff_r7 + 0xc2) = unaff_r9;
      unaff_r7[0x1e] = unaff_r4;
      unaff_r7[0x26] = unaff_r6;
      unaff_r7[0x29] = 0xcc;
      func_0x0c4c7ce0(unaff_r7 + 0x1e);
    }
    if (*(int *)(*unaff_r8 + 0x24) == unaff_r5) {
      unaff_r7[2] = unaff_r7[2] + 0xd1;
    }
    goto LAB_0c44eec4;
  }
  piVar5 = (int *)(param_3 >> 0x11);
  piVar6 = (int *)(unaff_r4 << 9);
  uVar1 = coprocessor_movefromRt(0xf,5,7,in_cr6,in_cr15);
  if ((uVar1 >> 0x1c & 1) != 0) {
    unaff_r7[0x1b] = unaff_r4;
    unaff_r7[1] = unaff_r8;
    unaff_r7[0x1a] = unaff_r8;
    unaff_r7[0x24] = 0x80000000;
    *(undefined4 *)((int)unaff_r7 + 0xae) = 0xa3;
    unaff_r7[0x27] = 0;
    unaff_r7[0x25] = 0;
    *(undefined4 *)((int)unaff_r7 + 0xb2) = 0x2660133;
    unaff_r7[0x22] = 0x1c05a2e1;
    func_0x0c4c7ce0(unaff_r7 + 0x1a);
    func_0x0c4c88c8(unaff_r7[1],&UNK_0c50d739);
    func_0x0c4c8930(unaff_r7 + 0x1a);
    unaff_r7[0x1a] = unaff_r7[1];
    unaff_r7[0x26] = 0xa0;
    unaff_r7[0x1b] = &UNK_0c50d739;
    unaff_r7[0x24] = 0x80000000;
    unaff_r7[0x25] = 0;
    unaff_r7[0x23] = 0xcc;
    *(undefined4 *)((int)unaff_r7 + 0xae) = 0xa3;
    *(undefined4 *)((int)unaff_r7 + 0xb2) = 0x2660133;
    unaff_r7[0x27] = 0;
    unaff_r7[0x22] = 0x1c05a2e1;
    func_0x0c4c7ce0(unaff_r7 + 0x1a);
    func_0x0c4c91b0(piVar6,2);
    func_0x0c4c88c8(piVar6,&UNK_0c50e4fd);
    func_0x0c4c8930(unaff_r7 + 0x1a);
    unaff_r7[0x1a] = piVar6;
    unaff_r7[0x26] = 0xa0;
    unaff_r7[0x27] = 0;
    unaff_r7[0x24] = 0x80000000;
    unaff_r7[0x25] = 0;
    *(undefined4 *)((int)unaff_r7 + 0xae) = 0xa3;
    *(undefined4 *)((int)unaff_r7 + 0xb2) = 0x2660133;
    unaff_r7[0x1b] = &UNK_0c50e4fd;
    unaff_r7[0x22] = 0x1c05a2e1;
    unaff_r7[0x23] = 0xff;
    func_0x0c4c7ce0(unaff_r7 + 0x1a);
    func_0x0c4c88c8(unaff_r7[2],&UNK_0c50e4fd);
    func_0x0c4c8930(unaff_r7 + 0x1a);
    unaff_r7[0x1a] = unaff_r7[2];
    unaff_r7[0x26] = 0xa0;
    *(undefined4 *)((int)unaff_r7 + 0xae) = 0xa3;
    *(undefined4 *)((int)unaff_r7 + 0xb2) = 0x2660133;
    unaff_r7[0x1b] = &UNK_0c50e4fd;
    unaff_r7[0x23] = 0xff;
    unaff_r7[0x24] = 0x80000000;
    unaff_r7[0x27] = 0;
    unaff_r7[0x22] = 0x1c05a2e1;
    unaff_r7[0x25] = 0;
    func_0x0c4c7ce0(unaff_r7 + 0x1a);
    if ((*(int *)(*piVar5 + 0xc) != 0) &&
       (iVar2 = func_0x0c4c86e0(*(int *)(*piVar5 + 0xc),0), iVar2 != 0)) {
      func_0x0c4c7fa0(iVar2,0x2cb981a4);
    }
    iVar2 = func_0x0c4c81d8(unaff_r7[3]);
    if (0 < iVar2) {
      iVar7 = 0;
      iVar8 = 0;
      unaff_r7[2] = iVar2;
      do {
        uVar3 = func_0x0c4c86e0(unaff_r7[3],iVar7);
        if (*(int *)(*piVar5 + 0x28) != iVar7) {
          func_0x0c4c88c8(uVar3,&UNK_0c50d7b5);
          func_0x0c4c88c8(uVar3,&UNK_0c50d7a9);
          func_0x0c4c8930(unaff_r7 + 4);
          unaff_r7[0x10] = 0x14a;
          unaff_r7[0x11] = 0xffffff60;
          *(undefined4 *)((int)unaff_r7 + 0x56) = 0xa3;
          unaff_r7[5] = &UNK_0c50d7b5;
          *(undefined4 *)((int)unaff_r7 + 0x5a) = 0x2660133;
          unaff_r7[4] = uVar3;
          unaff_r7[0xc] = 0x1c05a2e1;
          uVar4 = FUN_0c44e4a8(uVar3);
          unaff_r7[0xd] = uVar4;
          unaff_r7[0xe] = 0x80000000;
          unaff_r7[0xf] = 0x10;
          func_0x0c4c7ce0(unaff_r7 + 4);
          func_0x0c4c8930(unaff_r7 + 0x1a);
          unaff_r7[0x26] = 0x14a;
          unaff_r7[0x27] = 0xffffff60;
          *(undefined4 *)((int)unaff_r7 + 0xae) = 0xa3;
          unaff_r7[0x1b] = &UNK_0c50d7a9;
          *(undefined4 *)((int)unaff_r7 + 0xb2) = 0x2660133;
          unaff_r7[0x1a] = uVar3;
          unaff_r7[0x22] = 0x1c05a2e1;
          uVar3 = iterations(uVar3);
          if (iVar8 != 0x7fffffff) {
            unaff_r7[0x24] = 0x80000000;
            unaff_r7[0x25] = iVar8;
            unaff_r7[0x23] = uVar3;
            func_0x0c4c7ce0(unaff_r7 + 0x1a);
          }
          iVar8 = iVar8 + 0xd1;
        }
        iVar7 = iVar7 + 1;
      } while (unaff_r7[2] != iVar7);
    }
    func_0x0c4c8960(*(undefined4 *)(*piVar5 + 0x14),2);
    func_0x0c4c8930(unaff_r7 + 0x1a);
    unaff_r7[0x26] = 0x17c;
    unaff_r7[0x27] = 0xffffff60;
    unaff_r7[0x1a] = unaff_r7[1];
    unaff_r7[0x1e] = &UNK_0c50d749;
    func_0x0c4c7ce0(unaff_r7 + 0x1a);
    return;
  }
LAB_0c44efd2:
  do {
    param_2 = func_0x0c4c8810(unaff_r9,param_2);
    piVar6 = (int *)((int)piVar6 - 1);
    if (param_2 == 0) goto LAB_0c44efe0;
  } while (piVar6 != (int *)0x0);
LAB_0c44f07e:
  func_0x0c4c7e88(0x200d093c,param_2);
  iVar2 = func_0x0c4c9050(0x200d093c);
  if (0 < (int)piVar5) {
    do {
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb98f10,0x2cbcd0f4,0x2cd1f8c8);
        iVar2 = 0;
        break;
      }
      iVar2 = func_0x0c4c8810(0x200d093c);
      piVar5 = (int *)((int)piVar5 - 1);
    } while (piVar5 != (int *)0x0);
  }
  func_0x0c4c8f20(0x200d093c,param_2,iVar2);
  iVar2 = *unaff_r8;
LAB_0c44eff4:
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x14),2);
  func_0x0c4c8930(unaff_r7 + 0x1e);
  unaff_r7[0x2a] = 0x17c;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x1e] = *unaff_r7;
  unaff_r7[0x22] = &UNK_0c50e619;
  func_0x0c4c7ce0(unaff_r7 + 0x1e);
  return;
LAB_0c44ef9e:
  iVar2 = *unaff_r8;
  piVar6 = *(int **)(iVar2 + 0x20);
  piVar5 = *(int **)(iVar2 + 0x24);
  if (piVar6 == piVar5) goto LAB_0c44eff4;
  FUN_0c130d20(6,0x2cb98ef8,0x2cbcd0f4,0x2cd1f8c8);
  param_2 = func_0x0c4c9050(0x200d093c);
  if (param_2 == 0) {
LAB_0c44efe0:
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8c8);
    iVar2 = *unaff_r8;
    goto LAB_0c44eff4;
  }
  if (piVar6 != (int *)0x0) {
    unaff_r9 = 0x200d093c;
    goto LAB_0c44efd2;
  }
  goto LAB_0c44f07e;
}


