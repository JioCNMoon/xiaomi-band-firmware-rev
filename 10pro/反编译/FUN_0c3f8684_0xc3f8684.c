// FUN_0c3f8684 @ 0xc3f8684  (thumb)

void FUN_0c3f8684(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c8dc8();
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x14);
  func_0x0c4c8118(uVar1,0xfffffff6);
  func_0x0c4c93f8(uVar1,0xfffffff6);
  func_0x0c4c8500(uVar1);
  func_0x0c4c83f8(uVar1,0x7f);
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r4;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r4;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8770(uVar1,2);
  uVar2 = func_0x0c4c8498(0x12);
  *(char *)(unaff_r7 + 8) = (char)uVar2;
  *(char *)(unaff_r7 + 9) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 10) = (char)((uint)uVar2 >> 0x10);
  func_0x0c4c7b10(uVar1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8ae8(*(undefined4 *)(unaff_r7 + 0x30),uVar1);
  iVar3 = func_0x0c4c93a8();
  if ((iVar3 != 0) && (iVar4 = func_0x0c4c86c0(0), iVar4 != 0)) {
    uVar1 = FUN_0c3fa714(iVar3);
    func_0x0c4c8b70(uVar1,iVar4);
    func_0x0c4c9248(iVar3,uVar1);
  }
  for (iVar3 = func_0x0c4c7f20(0); iVar3 != 0; iVar3 = func_0x0c4c7f20(iVar3)) {
    func_0x0c4c8cf0(iVar3,&UNK_0c4b832d,0);
  }
  func_0x0c4c93a8();
  uVar1 = func_0x0c4c9548();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  uVar2 = *unaff_r6;
  FUN_0c984574(uVar2);
  FUN_0c9e4fc8(uVar2);
  FUN_0c980ed4(uVar2);
  FUN_0c9e0a24(uVar2);
  COLUMN_WRAP();
  FUN_0c9dc25c();
  FUN_0c9dcf00();
  FUN_0c9e09a4();
  btn_next_cb();
  uVar1 = FUN_0c40729c();
  FUN_0c9aa634(uVar2,0,0,uVar1);
  FUN_0c3fadac();
  FUN_0c9d9d90(uVar2);
  RGBA5551(uVar2);
  FUN_0c403604();
  FUN_0c9f6e60();
  FUN_0c3f6a24();
  FUN_0c9fd6fc();
  FUN_0c521820();
  FUN_0c9e3c6c(*unaff_r6);
  return;
}


