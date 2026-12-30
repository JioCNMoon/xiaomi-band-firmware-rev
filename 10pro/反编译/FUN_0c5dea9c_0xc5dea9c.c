// FUN_0c5dea9c @ 0xc5dea9c  (thumb)

void FUN_0c5dea9c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  
  puStack_c0 = &UNK_0c69ea81;
  uStack_bc = 0;
  FUN_0c78b4f0(0x2cbf787c,&puStack_c0);
  puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x6c);
  uVar2 = uRam2cbf7b10;
  uVar1 = uRam2cbf7b0c;
  uVar6 = uRam2cbf7b08;
  *puVar4 = uRam2cbf7b04;
  puVar4[1] = uVar6;
  puVar4[2] = uVar1;
  puVar4[3] = uVar2;
  *(short *)(puVar4 + 4) = (short)uRam2cbf7b14;
  uVar2 = uRam2cbf7b24;
  uVar1 = uRam2cbf7b20;
  uVar6 = uRam2cbf7b1c;
  puVar4[0x10] = uRam2cbf7b18;
  puVar4[0x11] = uVar6;
  puVar4[0x12] = uVar1;
  *(short *)(puVar4 + 0x13) = (short)uVar2;
  *(char *)((int)puVar4 + 0x4e) = (char)((uint)uVar2 >> 0x10);
  puVar4[0x19] = 1;
  puVar4[0x1a] = 1;
  FUN_0c78ba3c(puVar4,0x2cd42608);
  aod_alarm_cb(puVar4);
  func_0x0c4c8980(auStack_b8,0,0x20);
  iVar5 = FUN_0c404d50(auStack_b8,0x20);
  if (iVar5 == 0) {
    func_0x0c4c8980(auStack_58,0,0x40);
    FUN_0c31adb0(0x2cb86324,auStack_58,0x2cb88ea8);
    uVar6 = func_0x0c4c85b0(auStack_b8);
    deepcopy_literal(auStack_b8,uVar6);
    deepcopy_video(0x2cbf7b28);
    deepcopy_portrait_album(auStack_58);
    compare_color_group(auStack_b8);
    FUN_0c31adb0(0x2cb5d41c,auStack_98,0x2cb31d9c);
    compare_recolor(auStack_98);
    FUN_0c31adb0(0x2cb3ecd8,auStack_78,0x2cb31d9c);
    delete_unused_file(auStack_78);
    FUN_0c5dfb18();
    backIn(&UNK_0c69de3d);
    FUN_0c981450(10,&UNK_0c69df01,0,0);
    FUN_0c9ae6a8();
    FUN_0c97dac0();
    bVar3 = FUN_0c9e0c68();
    FUN_0c97daec(bVar3 ^ 1);
    iVar5 = FUN_0c31ae94(0x2cbf7b30,0);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    FUN_0c97db1c(iVar5);
    FUN_0c97db48(0);
    update_slot_config(0x5a);
    iVar5 = FUN_0c31ae94(0x2cbf7b50,0);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    FUN_0c97db78(iVar5);
    iVar5 = FUN_0c176920();
    if ((((iVar5 != 0) && (iVar7 = FUN_0c176490(iVar5,0x2cb5d39c,auStack_b8), iVar7 != 0)) &&
        (iVar7 = FUN_0c176490(iVar5,0x2cbf7b74,0x2cbf7b68), iVar7 != 0)) &&
       (((iVar7 = FUN_0c176490(iVar5,0x2cb74854,0x2cb88024), iVar7 != 0 &&
         (iVar7 = FUN_0c176490(iVar5,0x2cbf7b78,auStack_98), iVar7 != 0)) &&
        (iVar7 = FUN_0c176490(iVar5,0x2cbf7b90,0x2cbf7b88), iVar7 != 0)))) {
      iVar7 = FUN_0c3ff2fc();
      iVar7 = FUN_0c176490(iVar5,0x2ccbbda8,iVar7 + 0xa0);
      if (iVar7 != 0) {
        iVar7 = FUN_0c3ff2fc();
        FUN_0c176490(iVar5,0x2cb8632c,iVar7 + 0x120);
      }
    }
    iVar7 = FUN_0c175efc(iVar5);
    png_set_keep_unknown_chunks(iVar5);
    if (iVar7 != 0) {
      func_0x0c4c7f10(0x2012416c,iVar7);
      aod_alarm_cb(iVar7);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbf757c,0x2cbf71b0,0x2cd42488);
  return;
}


