// worldclock_data_add_item_by_index @ 0xc18d294  (thumb)

void worldclock_data_add_item_by_index(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 *unaff_r4;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r7;
  char *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  
  cVar2 = *unaff_r9;
  create_custom_btn();
  add_list_update();
  list_scroll_pixels(unaff_r11 + 0x18);
  iVar3 = func_0x0c486a24(*unaff_r4,unaff_r4[1],1000000000,0);
  get_worldclock_data();
  iVar4 = func_0x0c486a24(*unaff_r4,unaff_r4[1],1000000000,0);
  uVar9 = iVar4 - iVar3;
  func_0x0c4349c0(unaff_r7 + 2,0,0x10);
  uVar12 = create_worldclock_list();
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar6 = (undefined4)uVar12;
  bVar1 = *(byte *)(unaff_r10 + 4);
  unaff_r7[4] = uVar9;
  *(byte *)(unaff_r7 + 5) =
       (byte)(((uint)bVar1 << 0x1e) >> 0x1f) | (byte)((((uint)bVar1 << 0x1d) >> 0x1f) << 1) |
       *(byte *)(unaff_r7 + 5) & 0xfc;
  *(undefined8 *)(unaff_r7 + 2) = uVar12;
  uVar12 = func_0x0c486a24(uVar6,uVar7,1000000,0);
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar5 = (uint)uVar12;
  iVar11 = uVar5 - uVar9;
  iVar10 = (iVar3 - ((int)uVar9 >> 0x1f)) - (uint)(uVar5 < uVar9);
  iVar3 = func_0x0c0e0ca2(uVar5,iVar3,(int)*unaff_r9);
  iVar4 = func_0x0c0e0ca2(iVar11,iVar10,(int)cVar2);
  if (iVar3 == iVar4) {
    uVar12 = func_0x0c486a24(iVar11,iVar10,0xe10,0);
    *unaff_r7 = (int)uVar12;
    lVar13 = func_0x0c486a24(uVar6,uVar7,3600000000,0);
    if (lVar13 == CONCAT44((int)((ulonglong)uVar12 >> 0x20),*unaff_r7)) {
      lVar13 = func_0x0c486a24(iVar11,iVar10,0x3c,0);
      lVar14 = func_0x0c486a24(uVar6,uVar7,60000000,0);
      if (lVar13 == lVar14) goto LAB_0c18d336;
      uVar8 = (undefined1)unaff_r7[1];
    }
    else {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = 3;
  }
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar8;
LAB_0c18d336:
  FUN_0c187aaa(0x2c67305c,*(undefined4 *)(unaff_r11 + 0x10),unaff_r7 + 2);
  create_worldclock_list();
  func_0x0c06b0e8(6,0x2c6725ab,0x2c6710c2);
  if (*(char *)((int)unaff_r7 + 0x15) == '\x03') {
    list_get_num(unaff_r11 + 0x18);
    uVar6 = refresh_cur_watchface();
    watchface_aod_set_data_manager_status(uVar6,uRam200be408);
  }
  return;
}


