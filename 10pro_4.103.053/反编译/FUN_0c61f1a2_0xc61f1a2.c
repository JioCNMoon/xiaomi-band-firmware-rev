// FUN_0c61f1a2 @ 0xc61f1a2  (thumb)

void FUN_0c61f1a2(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r9;
  func_0x0c597760();
  func_0x0c597288();
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    func_0x0c5972e8();
    uVar2 = func_0x0c597740(*(undefined4 *)(unaff_r4 + 0x14));
    func_0x0c596248(uVar2,0x122,0x86);
    func_0x0c5975f0(uVar2,2);
    *(undefined2 *)(unaff_r7 + 8) = 0;
    *(undefined1 *)(unaff_r7 + 10) = 0;
    func_0x0c596f28(uVar2,*(undefined4 *)(unaff_r7 + 8));
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c595fd8(uVar2,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c595ec8(uVar2);
    func_0x0c597290(uVar2,9,0,0);
    func_0x0c5964b8(uVar2,0x10);
    iVar3 = *(int *)(unaff_r4 + 0x18);
    if ((iVar3 != 0) && (uVar6 = *(uint *)(unaff_r5 + 0x18), 0x11 < uVar6)) {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar7 = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x2b) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      if (0 < (int)uVar6) {
        puVar4 = (undefined1 *)(unaff_r5 + -1);
        do {
          puVar5 = puVar4 + (1 - unaff_r5);
          puVar4 = puVar4 + 1;
          *(undefined1 *)(iVar7 + unaff_r7 + 0x18) = *puVar4;
          iVar1 = iVar7 + 1;
          if ((0x888U >> ((uint)puVar5 & 0xff) & 1) != 0) {
            *(undefined1 *)(iVar7 + unaff_r7 + 0x19) = 0x20;
            iVar1 = iVar7 + 2;
          }
          iVar7 = iVar1;
        } while (puVar4 != (undefined1 *)(unaff_r5 + 0x11));
      }
      *(undefined1 *)(iVar7 + unaff_r7 + 0x18) = 0;
      func_0x0c595c20(iVar3,unaff_r7 + 0x18);
    }
  }
  return;
}


