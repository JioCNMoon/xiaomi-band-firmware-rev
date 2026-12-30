// FUN_0c3f8608 @ 0xc3f8608  (thumb)

void FUN_0c3f8608(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  FUN_0c9e4234();
  FUN_0c981154();
  FUN_0c9b3d24();
  FUN_0c9ae548();
  FUN_0c9ae624();
  FUN_0c789728();
  uVar4 = *unaff_r6;
  func_0x0c4c8c30();
  FUN_0c7a06bc();
  FUN_0c7a07a4(uVar4);
  func_0x0c4c85e8(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2cb3771c;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c4c7970(unaff_r7 + 0x18,unaff_r7 + 0x28);
  func_0x0c4c9520(unaff_r7 + 0x10,0,8);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
  func_0x0c4c8f50(unaff_r7 + 0x10);
  func_0x0c4c8390(0,uVar4);
  parse_watchface_config_json();
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    func_0x0c4c93a8();
    uVar4 = func_0x0c4c8dc8();
    uVar4 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar4,0x14);
    func_0x0c4c8118(uVar4,0xfffffff6,0);
    func_0x0c4c93f8(uVar4,0xfffffff6,0);
    func_0x0c4c8500(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0x7f,0);
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8770(uVar4,2,0);
    uVar1 = func_0x0c4c8498(0x12);
    *(char *)(unaff_r7 + 8) = (char)uVar1;
    *(char *)(unaff_r7 + 9) = (char)((uint)uVar1 >> 8);
    *(char *)(unaff_r7 + 10) = (char)((uint)uVar1 >> 0x10);
    func_0x0c4c7b10(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8ae8(*(undefined4 *)(unaff_r7 + 0x30),uVar4);
  }
  iVar2 = func_0x0c4c93a8();
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c86c0(0), iVar3 != 0)) {
    uVar4 = FUN_0c3fa714(iVar2);
    func_0x0c4c8b70(uVar4,iVar3);
    func_0x0c4c9248(iVar2,uVar4);
  }
  for (iVar2 = func_0x0c4c7f20(0); iVar2 != 0; iVar2 = func_0x0c4c7f20(iVar2)) {
    func_0x0c4c8cf0(iVar2,&UNK_0c4b832d,0);
  }
  func_0x0c4c93a8();
  uVar4 = func_0x0c4c9548();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c83f8(uVar4,0xff,0);
  uVar1 = *unaff_r6;
  FUN_0c984574(uVar1);
  FUN_0c9e4fc8(uVar1);
  FUN_0c980ed4(uVar1);
  FUN_0c9e0a24(uVar1);
  COLUMN_WRAP();
  FUN_0c9dc25c();
  FUN_0c9dcf00();
  FUN_0c9e09a4();
  btn_next_cb();
  uVar4 = FUN_0c40729c();
  FUN_0c9aa634(uVar1,0,0,uVar4);
  FUN_0c3fadac();
  FUN_0c9d9d90(uVar1);
  RGBA5551(uVar1);
  FUN_0c403604();
  FUN_0c9f6e60();
  FUN_0c3f6a24();
  FUN_0c9fd6fc();
  FUN_0c521820();
  FUN_0c9e3c6c(*unaff_r6);
  return;
}


