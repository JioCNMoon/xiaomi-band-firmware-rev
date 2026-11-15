//  @ 0xc290cdc  (thumb)

void FUN_0c290cdc(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = func_0x0c42d1a4();
  if ((unaff_r6 < *(int *)(unaff_r7 + 8)) && (unaff_r6 = iVar2 - unaff_r6, unaff_r6 != 0)) {
    unaff_r6 = 1;
  }
  *(char *)(unaff_r4 + 0xf) = (char)unaff_r6;
  *(undefined1 *)(unaff_r4 + 0x11) = 0;
  if (unaff_r6 != 0) {
    if (*(int *)(unaff_r4 + 4) == 0) {
      FUN_0c28eba0(uRam200cea4c);
    }
    func_0x0c1baf42(*(undefined4 *)(unaff_r4 + 4),0);
    FUN_0c28b284(*(undefined4 *)(unaff_r4 + 4),iVar2,*(undefined4 *)(unaff_r7 + 8));
    fromCharCode(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r7 + 0xc));
    if (iVar2 != 0) {
      func_0x0c070790(iVar2);
    }
    *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + 0xc) = *(undefined4 *)(unaff_r7 + 8);
  }
  func_0x0c3da62c(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 0x18));
  if (*(char *)(*(int *)(unaff_r5 + 0x14) + 0x93) != '\0') {
    if ((*(int *)(*(int *)(unaff_r5 + 0x18) + 0x24) != 0) ||
       (*(int *)(*(int *)(unaff_r5 + 0x18) + 0x2c) != 0)) {
      func_0x0c3d69fc(*(undefined4 *)(unaff_r5 + 0x10));
    }
  }
  iVar2 = FUN_0c28e664(*(undefined4 *)(unaff_r5 + 0x10));
  *(byte *)(unaff_r4 + 0x10) = (byte)~(byte)((uint)iVar2 >> 0x18) >> 7;
  if (-1 < iVar2) {
    FUN_0c28a704();
  }
  iVar2 = FUN_0c28e664(*(undefined4 *)(unaff_r5 + 0x10));
  *(byte *)(unaff_r4 + 0x12) = (byte)~(byte)((uint)iVar2 >> 0x18) >> 7;
  if (-1 < iVar2) {
    FUN_0c28a704();
  }
  uVar6 = *(undefined4 *)(unaff_r5 + 0x10);
  uVar7 = **(undefined4 **)(unaff_r5 + 0x18);
  iVar2 = func_0x0c07110c(1,8);
  if (iVar2 == 0) {
    uVar7 = 0x2c69d82e;
    uVar6 = 0x2c63b1de;
LAB_0c290dbe:
    func_0x0c06b0e8(3,uVar6,uVar7,0x2c6c5f5e);
LAB_0c290dc4:
    cVar4 = -1;
  }
  else {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar5 = func_0x0c3d31a4(uVar6,uVar7,&UNK_0c30f2c9,iVar2);
    if (iVar5 < 0) {
      uVar7 = 0x2c6c4dc9;
      uVar6 = 0x2c6c55e9;
      goto LAB_0c290dbe;
    }
    if (*(int *)(unaff_r4 + 0xd0) != 0) {
      while( true ) {
        if (*(int *)(unaff_r4 + 0xd0) == *(int *)(*(int *)(unaff_r4 + 0xd0) + 4)) break;
        iVar5 = FUN_0c28b4ce();
        func_0x0c46f740();
        if (*(undefined4 **)(iVar5 + 0x28) != (undefined4 *)0x0) {
          func_0x0c46f704(**(undefined4 **)(iVar5 + 0x28));
        }
        func_0x0c070790(iVar5);
      }
      func_0x0c070790();
      *(undefined4 *)(unaff_r4 + 0xd0) = 0;
    }
    if (iVar2 == *(int *)(iVar2 + 4)) {
      func_0x0c06b0e8(3,0x2c6c5613,0x2c6c4dc9,0x2c6c5f5e);
      *(int *)(unaff_r4 + 0xd0) = iVar2;
      goto LAB_0c290dc4;
    }
    cVar4 = '\0';
    *(int *)(unaff_r4 + 0xd0) = iVar2;
  }
  uVar6 = *(undefined4 *)(unaff_r4 + 0xd0);
  *(char *)(unaff_r4 + 0x15) = cVar4 + '\x01';
  *(undefined4 *)(unaff_r7 + 4) = uVar6;
  uVar1 = FUN_0c28a6bc(uVar6);
  *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
  FUN_0c28a722();
  uVar6 = *(undefined4 *)(unaff_r5 + 0x10);
  uVar7 = **(undefined4 **)(unaff_r5 + 0x18);
  iVar2 = func_0x0c07110c(1,8);
  if (iVar2 == 0) {
    uVar7 = 0x2c69d82e;
    uVar6 = 0x2c63b1de;
LAB_0c290e06:
    func_0x0c06b0e8(3,uVar6,uVar7,0x2c6c5f07);
  }
  else {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar5 = func_0x0c3d31a4(uVar6,uVar7,&UNK_0c30f3c1,iVar2);
    if (iVar5 < 0) {
      uVar7 = 0x2c6c4dc9;
      uVar6 = 0x2c6c55e9;
      goto LAB_0c290e06;
    }
    if (*(int *)(unaff_r4 + 0x128) != 0) {
      while( true ) {
        if (*(int *)(unaff_r4 + 0x128) == *(int *)(*(int *)(unaff_r4 + 0x128) + 4)) break;
        iVar5 = FUN_0c28b4ce();
        func_0x0c46f740();
        if (*(undefined4 **)(iVar5 + 0x28) != (undefined4 *)0x0) {
          func_0x0c46f704(**(undefined4 **)(iVar5 + 0x28));
        }
        func_0x0c070790(iVar5);
      }
      func_0x0c070790();
      *(undefined4 *)(unaff_r4 + 0x128) = 0;
    }
    if (iVar2 != *(int *)(iVar2 + 4)) {
      cVar4 = '\0';
      *(int *)(unaff_r4 + 0x128) = iVar2;
      goto LAB_0c290e10;
    }
    func_0x0c06b0e8(3,0x2c6c5641,0x2c6c4dc9,0x2c6c5f07);
    *(int *)(unaff_r4 + 0x128) = iVar2;
  }
  cVar4 = -1;
LAB_0c290e10:
  *(char *)(unaff_r4 + 0x13) = cVar4 + '\x01';
  uVar1 = FUN_0c28a6de(*(undefined4 *)(unaff_r4 + 0x128));
  *(undefined1 *)(unaff_r4 + 0x13) = uVar1;
  FUN_0c28a722();
  FUN_0c28a694();
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),unaff_r4 + 0x34);
    FUN_0c28ea10();
    func_0x0c4349f0(*(int *)(unaff_r5 + 0x18) + 0x34,unaff_r4 + 0x34,0x14);
  }
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),unaff_r4 + 0x8c);
    FUN_0c28ea10();
    func_0x0c4349f0(*(int *)(unaff_r5 + 0x18) + 0x4c,unaff_r4 + 0x8c,0x14);
  }
  if (*(char *)(unaff_r4 + 0x15) != '\0') {
    for (iVar2 = *(int *)(*(int *)(unaff_r4 + 0xd0) + 4); iVar5 = *(int *)(unaff_r4 + 0xd0),
        iVar2 != iVar5; iVar2 = *(int *)(iVar2 + 4)) {
      func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),iVar2 + 0x14);
    }
    iVar2 = *(int *)(unaff_r5 + 0x18);
    if (*(int *)(iVar2 + 0x60) != 0) {
      *(undefined4 *)(iVar2 + 0x60) = 0;
      if (*(int *)(iVar2 + 100) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iVar2 + 100) = 0;
      }
    }
    if ((iVar5 == 0) || (iVar5 != *(int *)(iVar5 + 4))) {
      uVar6 = func_0x0c083420(iVar5);
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      iVar3 = func_0x0c07110c(uVar6,0x14);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5ed3);
      }
      else {
        iVar8 = iVar3;
        for (iVar9 = *(int *)(iVar5 + 4); iVar5 != iVar9; iVar9 = *(int *)(iVar9 + 4)) {
          func_0x0c4349f0(iVar8,iVar9 + 0x14);
          iVar8 = iVar8 + 0x14;
        }
        *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(iVar2 + 100) = iVar3;
      }
    }
    FUN_0c28ea10();
  }
  if (*(char *)(unaff_r4 + 0x13) != '\0') {
    for (iVar2 = *(int *)(*(int *)(unaff_r4 + 0x128) + 4); iVar5 = *(int *)(unaff_r4 + 0x128),
        iVar2 != iVar5; iVar2 = *(int *)(iVar2 + 4)) {
      func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),iVar2 + 0x14);
    }
    iVar2 = *(int *)(unaff_r5 + 0x18);
    if (*(int *)(iVar2 + 0x68) != 0) {
      *(undefined4 *)(iVar2 + 0x68) = 0;
      if (*(int *)(iVar2 + 0x6c) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iVar2 + 0x6c) = 0;
      }
    }
    if ((iVar5 == 0) || (iVar5 != *(int *)(iVar5 + 4))) {
      uVar6 = func_0x0c083420(iVar5);
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      iVar3 = func_0x0c07110c(uVar6,0x14);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5de3);
      }
      else {
        iVar8 = iVar3;
        for (iVar9 = *(int *)(iVar5 + 4); iVar5 != iVar9; iVar9 = *(int *)(iVar9 + 4)) {
          func_0x0c4349f0(iVar8,iVar9 + 0x14);
          iVar8 = iVar8 + 0x14;
        }
        *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(iVar2 + 0x6c) = iVar3;
      }
    }
    FUN_0c28ea10();
  }
  FUN_0c290aac(uRam200cea4c);
  func_0x0c3d802c(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d42f0(*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c3d437c(*(undefined4 *)(unaff_r5 + 0x10));
  return;
}


