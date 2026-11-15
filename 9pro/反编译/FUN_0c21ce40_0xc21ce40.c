//  @ 0xc21ce40  (thumb)

void FUN_0c21ce40(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_7c [8];
  int aiStack_74 [3];
  undefined *puStack_68;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar4 = iRam200cadd8;
  if (*(char *)(iRam200cadd8 + 0x2c) != '\x01') {
    return;
  }
  iVar2 = func_0x0c1c073c(*(undefined4 *)(iRam200cadd8 + 0x14),0);
  if (iVar2 == 0) {
    return;
  }
  uVar8 = *(undefined4 *)(iVar4 + 8);
  *(undefined1 *)(iVar4 + 0x2c) = 0;
  FUN_0c216cb0(*(undefined4 *)(iVar4 + 4),&UNK_0c296f6b,0xa0,0,0xff,0);
  FUN_0c216cb0(*(undefined4 *)(iRam200cadd8 + 0x10),&UNK_0c2978f5,0xa0,0x14a,0,0xff);
  func_0x0c1ba580(auStack_7c,iVar2 + 0x14);
  func_0x0c43392c(iVar2,0,0x10,0x90);
  FUN_0c216cb0(iVar2,&UNK_0c296f4f,0x14a,0,0x7f,0xcc);
  uVar3 = func_0x0c1c073c(iVar2,0);
  FUN_0c216cb0(uVar3,&UNK_0c296f5d,0xa0,0,0,0xff);
  func_0x0c1c11e4(iVar2,&UNK_0c29d0c5);
  iVar4 = func_0x0c1c075e(uVar8);
  for (iVar7 = 0; iVar7 != iVar4; iVar7 = iVar7 + 1) {
    iVar9 = func_0x0c1c073c(uVar8,iVar7);
    if (*(int *)(iRam200cadd8 + 0xc) != iVar9) {
      iVar9 = func_0x0c1c073c(iVar9,0);
    }
    FUN_0c216cb0(iVar9,&UNK_0c296f5d,0xa0,0,0,0xff);
  }
  func_0x0c1d8710(uVar8,&UNK_0c2978b1);
  iVar7 = *(int *)(iRam200cadd8 + 0x24);
  iVar4 = func_0x0c45980e(uVar8);
  FUN_0c217f04(uVar8,iVar4 + iVar7 * 0xd1 + -0x90);
  iVar4 = func_0x0c1c075e(uVar8);
  iVar9 = 0;
  for (iVar7 = 0; iVar1 = iRam200cadd8, iVar7 < iVar4; iVar7 = iVar7 + 1) {
    iVar5 = func_0x0c1c073c(uVar8,iVar7);
    if (*(int *)(iVar1 + 0xc) == iVar5) {
      puVar6 = &UNK_0c2978cb;
      uVar3 = 0;
      uVar10 = 0xff;
    }
    else {
      func_0x0c4339c4(iVar5,0xa0,0x130);
      uVar3 = 0xff;
      uVar10 = 0xcc;
      puVar6 = &UNK_0c296f4f;
    }
    FUN_0c216cb0(iVar5,puVar6,0x14a,0,uVar3,uVar10);
    if (*(int *)(iRam200cadd8 + 0x24) == iVar7) {
      iVar9 = iVar9 + 0xd1;
    }
    func_0x0c43392c(iVar5,0,0x10,iVar9);
    iVar9 = iVar9 + 0xd1;
  }
  iVar7 = *(int *)(iRam200cadd8 + 0x20);
  iVar4 = *(int *)(iRam200cadd8 + 0x24);
  if (iVar7 != iVar4) {
    func_0x0c06b0e8(6,0x2c69b075,0x2c6c9139,0x2c69be64,iVar4);
    for (iVar9 = iRam200a35e4; iVar9 != 0; iVar9 = *(int *)(iVar9 + iRam200a35e0 + 4)) {
      if (iVar7 == 0) {
        func_0x0c1d7ece(0x200a35e0,iVar9);
        iVar7 = iRam200a35e4;
        goto LAB_0c21d01c;
      }
      iVar7 = iVar7 + -1;
    }
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69be64,0x2c79bcac);
  }
LAB_0c21d03e:
  func_0x0c1bba44(*(undefined4 *)(iRam200cadd8 + 0x14),2);
  func_0x0c1d9218(aiStack_74);
  uStack_48 = 0x17c;
  uStack_44 = 0;
  puStack_68 = &UNK_0c297f6d;
  aiStack_74[0] = iVar2;
  func_0x0c1dbb58(aiStack_74);
  return;
LAB_0c21d01c:
  if (iVar4 < 1) goto LAB_0c21d034;
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c69b08b,0x2c6c9139,0x2c69be64,iVar4);
    goto LAB_0c21d034;
  }
  iVar7 = *(int *)(iVar7 + iRam200a35e0 + 4);
  iVar4 = iVar4 + -1;
  goto LAB_0c21d01c;
LAB_0c21d034:
  func_0x0c1d7f98(0x200a35e0,iVar9,iVar7);
  goto LAB_0c21d03e;
}


