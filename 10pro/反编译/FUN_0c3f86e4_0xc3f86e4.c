// FUN_0c3f86e4 @ 0xc3f86e4  (thumb)

void FUN_0c3f86e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8498();
  *(char *)(unaff_r7 + 8) = (char)uVar1;
  *(char *)(unaff_r7 + 9) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r7 + 10) = (char)((uint)uVar1 >> 0x10);
  func_0x0c4c7b10();
  func_0x0c4c8ae8(*(undefined4 *)(unaff_r7 + 0x30));
  iVar2 = func_0x0c4c93a8();
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c86c0(0), iVar3 != 0)) {
    uVar1 = FUN_0c3fa714(iVar2);
    func_0x0c4c8b70(uVar1,iVar3);
    func_0x0c4c9248(iVar2,uVar1);
  }
  for (iVar2 = func_0x0c4c7f20(0); iVar2 != 0; iVar2 = func_0x0c4c7f20(iVar2)) {
    func_0x0c4c8cf0(iVar2,&UNK_0c4b832d,0);
  }
  func_0x0c4c93a8();
  uVar1 = func_0x0c4c9548();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  uVar4 = *unaff_r6;
  FUN_0c984574(uVar4);
  FUN_0c9e4fc8(uVar4);
  FUN_0c980ed4(uVar4);
  FUN_0c9e0a24(uVar4);
  COLUMN_WRAP();
  FUN_0c9dc25c();
  FUN_0c9dcf00();
  FUN_0c9e09a4();
  btn_next_cb();
  uVar1 = FUN_0c40729c();
  FUN_0c9aa634(uVar4,0,0,uVar1);
  FUN_0c3fadac();
  FUN_0c9d9d90(uVar4);
  RGBA5551(uVar4);
  FUN_0c403604();
  FUN_0c9f6e60();
  FUN_0c3f6a24();
  FUN_0c9fd6fc();
  FUN_0c521820();
  FUN_0c9e3c6c(*unaff_r6);
  return;
}


