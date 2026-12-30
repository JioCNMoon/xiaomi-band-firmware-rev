// FADE_ON @ 0xc3f85b8  (thumb)

void FADE_ON(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack_4c;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_28 [2];
  int iStack_20;
  
  FUN_0c223994(uRam20125700,0x2010bf90);
  FUN_0c223b84(0x2010bf90,&UNK_0c4b80d5,0,0,21000,0);
  FUN_0c14a59c(0,0x2010c018,&UNK_0c4b819d,0,1200000,0);
  FUN_0c0e72e4(1,0);
  FUN_0c3f8bb4();
  uVar2 = uRam20125700;
  is_group_def();
  add_watchface_to_list();
  FUN_0c9e4234();
  FUN_0c981154(uVar2);
  FUN_0c9b3d24(uVar2);
  FUN_0c9ae548(uVar2);
  FUN_0c9ae624();
  FUN_0c789728(uVar2);
  uVar2 = uRam20125700;
  func_0x0c4c8c30();
  FUN_0c7a06bc();
  FUN_0c7a07a4(uVar2);
  func_0x0c4c85e8(&uStack_38);
  uStack_38 = 0x2cb3771c;
  uStack_34 = 0;
  func_0x0c4c7970(&uStack_38,auStack_28);
  func_0x0c4c9520(&uStack_40,0,8);
  uStack_40 = uVar2;
  uStack_3c = auStack_28[0];
  func_0x0c4c8f50(&uStack_40);
  func_0x0c4c8390(0,uVar2);
  parse_watchface_config_json();
  if (iStack_20 != 0) {
    func_0x0c4c93a8();
    uVar2 = func_0x0c4c8dc8();
    uVar2 = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar2,0x14);
    func_0x0c4c8118(uVar2,0xfffffff6,0);
    func_0x0c4c93f8(uVar2,0xfffffff6,0);
    func_0x0c4c8500(uVar2,0,0);
    func_0x0c4c83f8(uVar2,0x7f,0);
    uStack_44 = uStack_44 & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_44,0);
    func_0x0c4c8770(uVar2,2,0);
    uVar1 = func_0x0c4c8498(0x12);
    func_0x0c4c7b10(uVar2,uVar1,0);
    func_0x0c4c8ae8(iStack_20,uVar2);
  }
  iVar3 = func_0x0c4c93a8();
  if ((iVar3 != 0) && (iVar4 = func_0x0c4c86c0(0), iVar4 != 0)) {
    uVar2 = FUN_0c3fa714(iVar3);
    func_0x0c4c8b70(uVar2,iVar4);
    func_0x0c4c9248(iVar3,uVar2);
  }
  for (iVar3 = func_0x0c4c7f20(0); iVar3 != 0; iVar3 = func_0x0c4c7f20(iVar3)) {
    func_0x0c4c8cf0(iVar3,&UNK_0c4b832d,0);
  }
  func_0x0c4c93a8();
  uVar2 = func_0x0c4c9548();
  uStack_4c = uStack_4c & 0xff000000;
  func_0x0c4c8cb8(uVar2,uStack_4c,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  uVar2 = uRam20125700;
  FUN_0c984574(uRam20125700);
  FUN_0c9e4fc8(uVar2);
  FUN_0c980ed4(uVar2);
  FUN_0c9e0a24(uVar2);
  COLUMN_WRAP();
  FUN_0c9dc25c();
  FUN_0c9dcf00();
  FUN_0c9e09a4();
  btn_next_cb();
  uVar5 = FUN_0c40729c();
  FUN_0c9aa634(uVar2,0,0,uVar5);
  FUN_0c3fadac();
  FUN_0c9d9d90(uVar2);
  RGBA5551(uVar2);
  FUN_0c403604();
  FUN_0c9f6e60();
  FUN_0c3f6a24();
  FUN_0c9fd6fc();
  FUN_0c521820();
  FUN_0c9e3c6c(uRam20125700);
  return;
}


