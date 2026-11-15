// home_popup_cant_add @ 0xc113740  (thumb)

void home_popup_cant_add(undefined1 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  byte bVar8;
  ushort uVar9;
  byte bVar10;
  int iVar11;
  undefined2 *puVar12;
  bool bVar13;
  
  puVar12 = *(undefined2 **)(param_3 + 4);
  if (param_2 - 0x6000U < 2) {
    func_0x0c116ab0(0x200bc258);
    if (param_2 != 0x6000) {
      uRam200bc274 = 0;
      uRam200a1941 = 0;
      cRam200bc1f8 = 0;
      func_0x0c11665c();
      return;
    }
    uRam200bc275 = *(undefined1 *)(param_3 + 3);
    uRam200bc274 = param_1;
    if (cRam200bc1f8 == '\x01') {
      FUN_0c10eda8(0x41,0);
    }
    else if (cRam200bc1f8 == '\0') {
      cRam200bc1f8 = 3;
      return;
    }
    uRam200bc1fa = 3;
    func_0x0c45cac4(0x200bc1fa);
    if (cRam200bc5ac == '\0') {
      func_0x0c47658c(1);
      return;
    }
    FUN_0c10ef84(1);
    return;
  }
  if (param_2 != 0x6003) {
    return;
  }
  if (puVar12 == (undefined2 *)0x0) {
    return;
  }
  if (((cRam200bc1f8 == '\x02') || (cRam200bc1f8 == '\b')) &&
     (func_0x0c116ab0(0x200bc258), cRam200bc254 != '\0')) {
    func_0x0c116838(0x200bc258,0x514,1000);
  }
  uVar6 = (uint)(ushort)puVar12[2];
  uVar9 = puVar12[1];
  bVar2 = *(byte *)((int)puVar12 + uVar6 + 8);
  bVar8 = bVar2 & 0x7f;
  if (uVar9 != 0) {
    uVar9 = uVar9 - 1;
  }
  if ((int)((uint)bRam200bc27b << 0x1f) < 0) {
    if (bVar8 != 0x16) {
      bVar13 = bVar8 == 10;
LAB_0c113830:
      if (!bVar13) goto LAB_0c113834;
    }
    iVar11 = (int)puVar12 + uVar6 + 9;
    if ((int)((uint)bRam200bc27c << 0x1f) < 0) {
      if (bVar8 != 0x16) {
        bVar13 = bVar8 == 10;
LAB_0c113980:
        if (!bVar13) goto LAB_0c113982;
      }
    }
    else {
      if ((int)((uint)bRam200bc27c << 0x1e) < 0) {
        bVar13 = bVar8 == 0x19;
        goto LAB_0c113980;
      }
LAB_0c113982:
      FUN_0c10d524(iVar11,uVar9,bVar8);
    }
    if ((char)bVar2 < '\0') {
      bVar10 = 0;
      cRam200bc279 = '\0';
      uVar9 = uRam200bc288;
      if (bVar8 != 0x19) {
        bRam200bc27b = bRam200bc27b & 0xfe;
        bRam200bc27c = bRam200bc27c & 0xfe;
        iVar11 = iRam200bc3bc;
        uVar9 = uRam200bc3c0;
        goto LAB_0c11388a;
      }
LAB_0c11393e:
      bRam200bc27c = bRam200bc27c & 0xfd;
      bRam200bc27b = bRam200bc27b & 0xfd;
      bVar10 = 0;
      iVar11 = iRam200bc3b8;
      uVar7 = uRam200bc4f2;
    }
    else {
      bVar10 = 1;
LAB_0c11388a:
      uVar7 = uRam200bc4f0;
      if (((bVar8 != 0x16) && (bVar8 != 10)) && (uVar7 = uRam200bc4f2, bVar8 != 0x19))
      goto LAB_0c11389c;
    }
    uRam200bc562 = uVar7;
  }
  else {
    if ((int)((uint)bRam200bc27b << 0x1e) < 0) {
      bVar13 = bVar8 == 0x19;
      goto LAB_0c113830;
    }
LAB_0c113834:
    bVar3 = *(byte *)((int)puVar12 + uVar6 + 9) >> 6;
    bVar1 = *(byte *)((int)puVar12 + uVar6 + 9);
    iVar11 = (int)puVar12 + uVar6 + 10;
    uRam200bc562 = CONCAT11(bVar1,bVar3) & 0x3fff;
    if ((bVar8 == 0x16) || (bVar8 == 10)) {
      uRam200bc4f0 = CONCAT11(bVar1,bVar3) & 0x3fff;
    }
    else if (bVar8 == 0x19) {
      uRam200bc4f2 = CONCAT11(bVar1,bVar3) & 0x3fff;
      uRam200bc288 = 0;
    }
    if (uVar9 != 0) {
      uVar9 = uVar9 - 1;
    }
    uRam200bc27a = 0;
    uRam200bc3c0 = 0;
    if (-1 < (char)bVar2) {
      bVar10 = 1;
      cRam200bc279 = '\x01';
      draw_view_type_wf_rect(bVar8);
      FUN_0c10d524(iVar11,uVar9,bVar8);
      goto LAB_0c11388a;
    }
    bVar10 = bVar2 & 0x7e;
    if ((bVar2 & 0x7e) == 0) goto LAB_0c11388a;
    if ((bVar3 != 1) || ((bVar1 & 0x3f) == 0x11)) {
LAB_0c113968:
      bVar10 = 0;
      goto LAB_0c11388a;
    }
    draw_view_type_wf_rect(bVar8);
    FUN_0c10d524(iVar11,uVar9,bVar8);
    bVar10 = 0;
    if (bVar8 == 0x19) goto LAB_0c11393e;
    if ((bVar8 == 10) || (bVar8 == 0x16)) {
      bRam200bc27b = bRam200bc27b & 0xfe;
      bRam200bc27c = bRam200bc27c & 0xfe;
      iVar11 = iRam200bc3bc;
      goto LAB_0c113968;
    }
  }
LAB_0c11389c:
  if (cRam200bc1f8 == '\x04') {
    if ((cRam200bc279 == '\0') || (cRam200a1915 == '\0')) {
      if (bVar10 == 1) goto LAB_0c1138d8;
    }
    else {
      cRam200a1915 = '\0';
      func_0x0c116ab0(0x200bc258);
      func_0x0c116838(0x200bc258,0x514,30000);
      if (bVar10 == 1) {
LAB_0c1138d8:
        FUN_0c10e620(puVar12);
        return;
      }
      if (cRam200bc1f8 != '\x04') goto LAB_0c113a4e;
    }
    if (((char)uRam200bc562 == '\x02') || ((cRam200bc27d != '\0' && ((char)uRam200bc562 == '\x01')))
       ) {
      func_0x0c116ab0(0x200bc258);
      cRam200a1915 = '\x01';
      if (uRam200bc562._1_1_ == '\x11') {
        if (cRam200bc27d == '\x01') {
          func_0x0c116838(0x200bc258,0x514,3000);
        }
      }
      else {
        cRam200bc1f8 = '\x03';
      }
    }
  }
  else if (bVar10 == 1) goto LAB_0c1138d8;
LAB_0c113a4e:
  if (bVar8 == 1) {
    if ((char)uRam200bc562 == '\0') {
      FUN_0c111a70(iVar11);
    }
    else if ((char)uRam200bc562 == '\x02') {
      FUN_0c11315c(iVar11,uVar9 & 0xff);
    }
  }
  else if ((bVar2 & 0x7e) != 0) {
    puVar4 = (undefined1 *)on_cpevent_changed(bVar8);
    if (puVar4 == (undefined1 *)0x0) {
    }
    else {
      if (cRam200bc1f8 == '\t') {
        FUN_0c1118f8(bVar8,iVar11,uVar9 & 0xff);
      }
      if (puVar4[2] == '\x05') goto LAB_0c113a5e;
      if (puVar4[2] == 'A') {
        widget_scroll_delay_cb(iVar11,uVar9,puVar4);
        goto LAB_0c113a5e;
      }
      iVar5 = root_pos_change_cb();
      if (iVar5 != 0) {
        if ((char)uRam200bc562 == '\x01') {
          func_0x0c476548(iVar11,uVar9,iVar5,*puVar4);
        }
        else if ((char)uRam200bc562 == '\x02') {
          FUN_0c10f248(iVar11,uVar9 & 0xff,puVar4);
        }
        goto LAB_0c113a5e;
      }
    }
    if ((char)uRam200bc562 == '\0') {
      FUN_0c10ee70(bVar8,2,3,0,0);
    }
  }
LAB_0c113a5e:
  if (((char)uRam200bc562 == '\x02') ||
     (((cRam200bc27d != '\0' && ((char)uRam200bc562 == '\x01')) && (uRam200bc562._1_1_ != '\x11'))))
  {
    cRam200bc27d = '\0';
  }
  *puVar12 = 0x515;
  puVar12[1] = 0;
  func_0x0c1166b8(puVar12);
  return;
}


