// FUN_0c53d330 @ 0xc53d330  (thumb)

undefined4 FUN_0c53d330(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar5;
  int unaff_r10;
  
  uVar1 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c7fa0(uVar1,*(undefined4 *)(unaff_r10 + 0x10));
  uVar5 = 0x4600 / *(ushort *)(unaff_r10 + 0xc);
  uVar3 = 0x4600 / *(ushort *)(unaff_r10 + 0xe);
  if (uVar3 <= uVar5) {
    uVar5 = uVar3;
  }
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
    func_0x0c4c7bc0(uVar1,*(undefined2 *)(unaff_r10 + 0xc),0);
  }
  else {
    func_0x0c4c7bc0(uVar1);
  }
  func_0x0c4c81b8(uVar1,uVar5);
  func_0x0c4c8a10(uVar1,0);
  func_0x0c4c9350(uVar1,0);
  func_0x0c4c9188(uVar1,1,(0x46 - ((int)(uVar5 * *(ushort *)(unaff_r10 + 0xc)) >> 8)) / 2 + 8,
                  (*unaff_r5 - (uVar5 * *(ushort *)(unaff_r10 + 0xe) >> 8) >> 1) - 4);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
  FUN_0c408560(uVar4,0,0);
  uVar1 = FUN_0c408c60(uVar4);
  func_0x0c4c83f0(uVar1,&UNK_0c5fca61,7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c91b0(uVar4,4);
  isArray(uVar4,*unaff_r8);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


