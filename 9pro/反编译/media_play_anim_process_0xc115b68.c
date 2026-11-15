// media_play_anim_process @ 0xc115b68  (thumb)

void media_play_anim_process(void)

{
  ushort *puVar1;
  byte *pbVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  bool bVar13;
  undefined2 auStack_20 [6];
  
  uVar12 = (uint)(byte)uRam200bc1f0;
  if (uRam200bc1f0 != 0) {
    uVar10 = uRam200bc1f0._1_1_ & 0xf;
    if ((uRam200bc1f0 & 0xf00) == 0) {
      uVar9 = 8;
      iVar7 = 0x200bc160;
      iVar8 = 0x200bc0ac;
      do {
        if ((*(char *)(iVar7 + 0x2f) != '\0') && ((uVar12 & uVar9) != 0)) goto LAB_0c115bde;
        uVar9 = uVar10 & 0xff;
        uVar10 = uVar10 + 1;
        uVar9 = 1 << uVar9 & 0xff;
        iVar7 = iVar8;
        iVar8 = iVar8 + 0x3c;
      } while (uVar10 <= bRam200bc1ef);
    }
    else {
LAB_0c115bde:
      if (cRam200bbe98 != '\0') {
        func_0x0c4761d8(0);
      }
      auStack_20[0] = 0x219;
      update_order_info_list_cb(auStack_20);
      uVar10 = 0;
      uRam200bc1f0 = (uRam200bc1f0 >> 8 & 0xf0) << 8;
      puVar11 = (ushort *)0x200bc0ac;
      do {
        puVar1 = puVar11 + 1;
        uVar6 = *puVar11;
        pbVar2 = (byte *)((int)puVar11 + 7);
        puVar3 = puVar11 + 2;
        *(undefined1 *)((int)puVar11 + 0x2f) = 0;
        puVar4 = puVar11 + 3;
        puVar5 = puVar11 + 4;
        puVar11 = puVar11 + 0x1e;
        uVar9 = (uint)(ushort)(uVar6 | *puVar1 | *puVar3) |
                (uint)(byte)((byte)*puVar4 | *pbVar2 | (byte)*puVar5);
        bVar13 = uVar9 != 0;
        if (bVar13) {
          uVar9 = 1 << (uVar10 & 0xff) | (uint)(byte)uRam200bc1f0;
        }
        uVar10 = uVar10 + 1;
        if (bVar13) {
          uRam200bc1f0 = CONCAT11(uRam200bc1f0._1_1_,(char)uVar9);
        }
      } while (uVar10 != 4);
    }
  }
  if (cRam200bc1ed != '\0') {
    bRam200bc1f2 = bRam200bc1f2 | 0x20;
  }
  if (((int)(uVar12 << 0x18) < 0) && (bRam200bc1f2 = bRam200bc1f2 | 0x10, cRam200bc1ed == '\0')) {
    read_normal_widget_sort();
  }
  return;
}


