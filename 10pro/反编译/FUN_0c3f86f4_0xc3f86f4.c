// FUN_0c3f86f4 @ 0xc3f86f4  (thumb)

void FUN_0c3f86f4(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 9) = param_2;
  *(undefined1 *)(unaff_r7 + 10) = param_4;
  func_0x0c4c7b10();
  func_0x0c4c8ae8(*(undefined4 *)(unaff_r7 + 0x30));
  iVar1 = func_0x0c4c93a8();
  if ((iVar1 != 0) && (iVar2 = func_0x0c4c86c0(0), iVar2 != 0)) {
    uVar3 = FUN_0c3fa714(iVar1);
    func_0x0c4c8b70(uVar3,iVar2);
    func_0x0c4c9248(iVar1,uVar3);
  }
  for (iVar1 = func_0x0c4c7f20(0); iVar1 != 0; iVar1 = func_0x0c4c7f20(iVar1)) {
    func_0x0c4c8cf0(iVar1,&UNK_0c4b832d,0);
  }
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c9548();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c83f8(uVar3,0xff,0);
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
  uVar3 = FUN_0c40729c();
  FUN_0c9aa634(uVar4,0,0,uVar3);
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


