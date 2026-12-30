// trimEnd @ 0xc290e10  (thumb)

void trimEnd(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  char in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *(char *)(unaff_r4 + 0x13) = in_r3 + '\x01';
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
    for (iVar5 = *(int *)(*(int *)(unaff_r4 + 0xd0) + 4); iVar4 = *(int *)(unaff_r4 + 0xd0),
        iVar5 != iVar4; iVar5 = *(int *)(iVar5 + 4)) {
      func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),iVar5 + 0x14);
    }
    iVar5 = *(int *)(unaff_r5 + 0x18);
    if (*(int *)(iVar5 + 0x60) != 0) {
      *(undefined4 *)(iVar5 + 0x60) = 0;
      if (*(int *)(iVar5 + 100) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iVar5 + 100) = 0;
      }
    }
    if ((iVar4 == 0) || (iVar4 != *(int *)(iVar4 + 4))) {
      uVar2 = func_0x0c083420(iVar4);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar3 = func_0x0c07110c(uVar2,0x14);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5ed3);
      }
      else {
        iVar6 = iVar3;
        for (iVar7 = *(int *)(iVar4 + 4); iVar4 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
          func_0x0c4349f0(iVar6,iVar7 + 0x14);
          iVar6 = iVar6 + 0x14;
        }
        *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(iVar5 + 100) = iVar3;
      }
    }
    FUN_0c28ea10();
  }
  if (*(char *)(unaff_r4 + 0x13) != '\0') {
    for (iVar5 = *(int *)(*(int *)(unaff_r4 + 0x128) + 4); iVar4 = *(int *)(unaff_r4 + 0x128),
        iVar5 != iVar4; iVar5 = *(int *)(iVar5 + 4)) {
      func_0x0c3d532c(*(undefined4 *)(unaff_r5 + 0x10),iVar5 + 0x14);
    }
    iVar5 = *(int *)(unaff_r5 + 0x18);
    if (*(int *)(iVar5 + 0x68) != 0) {
      *(undefined4 *)(iVar5 + 0x68) = 0;
      if (*(int *)(iVar5 + 0x6c) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iVar5 + 0x6c) = 0;
      }
    }
    if ((iVar4 == 0) || (iVar4 != *(int *)(iVar4 + 4))) {
      uVar2 = func_0x0c083420(iVar4);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar3 = func_0x0c07110c(uVar2,0x14);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5de3);
      }
      else {
        iVar6 = iVar3;
        for (iVar7 = *(int *)(iVar4 + 4); iVar4 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
          func_0x0c4349f0(iVar6,iVar7 + 0x14);
          iVar6 = iVar6 + 0x14;
        }
        *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(iVar5 + 0x6c) = iVar3;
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


