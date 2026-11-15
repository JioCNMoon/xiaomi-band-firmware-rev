// set_widget_v3_group_list @ 0xc11706c  (thumb)

void set_widget_v3_group_list(undefined2 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  ushort uStack_78;
  char cStack_76;
  undefined1 uStack_75;
  undefined1 auStack_74 [3];
  undefined1 uStack_71;
  undefined1 auStack_70 [12];
  undefined1 uStack_64;
  
  iVar5 = *(int *)(param_1 + 4);
  func_0x0c4349c0(&uStack_78,0,0x50);
  cVar6 = cRam200bc1ec;
  if (cRam200bc1ee != '\0') {
    cRam200bc1ee = cRam200bc1ee + -1;
  }
  cVar1 = *(char *)(iVar5 + 1);
  if (((cVar1 != -0x40) && (cVar1 != '\x01')) && (cVar1 != '\x10')) {
    return;
  }
  if (cRam200bc1ec == '\0') {
    uVar4 = (uint)bRam200bc1ef;
    if (uVar4 < 3) {
      bRam200bc1ef = bRam200bc1ef + 1;
      iVar3 = uVar4 * 0x3c + 0x200bc0ac;
    }
    else {
      iVar3 = 0;
    }
    bVar7 = cRam200bc1ee == '\0';
    if (bVar7) {
      cRam200bc1ec = '\x01';
    }
    if (iVar3 == 0) goto LAB_0c1170b6;
  }
  else {
    if (cRam200bc1ec != '\x01') {
      iVar3 = 0;
      goto LAB_0c1170b6;
    }
    iVar3 = FUN_0c116488();
    if (iVar3 == 0) {
      iVar3 = on_create(0xff);
      if (iVar3 == 0) goto LAB_0c1170b6;
    }
    else if (-1 < *(char *)(iVar3 + 0x2f)) {
      if ((*(byte *)(iVar3 + 0x1a) == 0) || ((*(byte *)(iVar3 + 0x1a) & 0xf0) == 0x90)) {
        func_0x0c47628c(*(undefined1 *)(iVar3 + 0x18),3);
        func_0x0c11cfd0(*(undefined1 *)(iVar3 + 0x18),1);
      }
      cVar6 = '\0';
      bVar7 = false;
      goto LAB_0c117160;
    }
    bVar7 = false;
    bRam200bc1ef = bRam200bc1ef + 1;
  }
LAB_0c117160:
  *(undefined1 *)(iVar3 + 0x18) = *(undefined1 *)(iVar5 + 1);
  *(undefined1 *)(iVar3 + 0x19) = *(undefined1 *)(iVar5 + 2);
  *(undefined1 *)(iVar3 + 0x2d) = *(undefined1 *)(iVar5 + 3);
  func_0x0c4349f0(iVar3 + 0x1c,iVar5 + 4);
  bVar2 = *(byte *)(iVar5 + 7);
  *(byte *)(iVar3 + 0x2e) = bVar2;
  func_0x0c4349f0(iVar3 + 0x20,iVar5 + 8,(uint)bVar2 * 0xc);
  *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(iVar5 + 0x14);
  if ((iRam200bc1e0 == 0) && (cVar6 == '\x01')) {
    if (((uRam200bbe4c & 0x8121) == 1) && (*(char *)(iVar3 + 0x19) != '\x02')) {
      uStack_78 = *(byte *)(iVar3 + 0x18) | 0x400;
      uStack_71 = *(undefined1 *)(iVar3 + 0x2e);
      uStack_75 = *(undefined1 *)(iVar3 + 0x2d);
      cStack_76 = *(char *)(iVar3 + 0x19);
      func_0x0c4349f0(auStack_74,iVar3 + 0x1c);
      func_0x0c4349f0(auStack_70,iVar3 + 0x20,(uint)*(byte *)(iVar3 + 0x2e) * 0xc);
      uStack_64 = *(undefined1 *)(iVar3 + 0x2c);
      get_watchface_slot_app_widget_index(0xd,&uStack_78);
    }
  }
  else {
    FUN_0c116e84(bVar7);
  }
  if (*(char *)(iVar3 + 0x2f) < '\0') {
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0x7f;
    launcher_page_insert_icon();
  }
LAB_0c1170b6:
  if (((bRam200bc1ef == bRam200a191a) && (cRam200bc1ec == '\x01')) && (cRam200bc1ce != '\0')) {
    FUN_0c116ab0(0x200bc1b8);
    *param_1 = 0x218;
    update_order_info_list_cb(param_1);
  }
  if (((iVar3 != 0) && (cRam200bc1f8 == '\x02')) && (*(char *)(iVar3 + 0x19) != '\0')) {
    FUN_0c116ab0(0x200bc258);
    media_volume_destroy(0x200bc258,0x514,0x96);
  }
  return;
}


