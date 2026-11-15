// womenhealth_event_track_scroll_show_destroy_forcast @ 0xc18db10  (thumb)

void womenhealth_event_track_scroll_show_destroy_forcast
               (int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  
  if (param_2 == 0x2c673034) {
    uStack_a0 = *(undefined4 *)param_4;
    uStack_9c = 0;
    func_0x0c4349c0(&uStack_90,0,0x2c);
    FUN_0c187214(&uStack_a0,&uStack_90);
    uVar3 = (uint)(byte)param_4[0x20];
    iVar13 = iStack_88 * 2;
    if (0x1d < iStack_8c) {
      iVar13 = iVar13 + 1;
    }
    iVar11 = *(int *)(param_1 + 0x44);
    uVar4 = (uint)*(byte *)(iVar11 + 0x1a);
    uVar5 = (uint)(byte)param_4[0xe];
    uVar6 = (uint)*(ushort *)(iVar11 + 0x18);
    uVar7 = (uint)*(ushort *)(param_4 + 10);
    uVar8 = *(undefined4 *)(iVar11 + 0x14);
    uVar9 = *(undefined4 *)(param_4 + 4);
    func_0x0c06b0e8(6,0x2c67271b,0x2c6711dc,iStack_88,*(undefined4 *)(iVar11 + 0x10),uVar9,uVar8,
                    uVar7,uVar6,uVar5,uVar4,uVar3);
    uStack_98 = func_0x0c06b470(0);
    func_0x0c4349c0(&uStack_60,0,0x2c);
    FUN_0c187214(&uStack_98,&uStack_60);
    if ((iStack_54 != iStack_84) && (iStack_84 != *(int *)(param_1 + 0x1c))) {
      func_0x0c06b0e8(6,0x2c67274e,0x2c6711dc,uStack_90,*(int *)(param_1 + 0x1c),uVar9,uVar8,uVar7,
                      uVar6,uVar5,uVar4,uVar3);
      FUN_0c186e0e(param_1);
      return;
    }
    *(int *)(*(int *)(param_1 + 0x44) + 0x10) =
         *(int *)(*(int *)(param_1 + 0x44) + 0x10) + *(int *)(param_4 + 4);
    iVar11 = *(int *)(param_1 + 0x44) + iVar13 * 2;
    *(short *)(iVar11 + 0x1c) = *(short *)(iVar11 + 0x1c) + (short)*(undefined4 *)(param_4 + 4);
    *(uint *)(*(int *)(param_1 + 0x44) + 0x14) =
         *(int *)(*(int *)(param_1 + 0x44) + 0x14) + (uint)*(ushort *)(param_4 + 10);
    iVar11 = *(int *)(param_1 + 0x44) + iVar13 * 2;
    *(short *)(iVar11 + 0x7c) = *(short *)(iVar11 + 0x7c) + *(short *)(param_4 + 10);
    uVar4 = (byte)param_4[0xe] - 3;
    uVar3 = uVar4;
    if (3 < uVar4) {
      uVar3 = 0;
    }
    sVar2 = (short)uVar3;
    if (uVar4 < 4) {
      sVar2 = 1;
    }
    *(short *)(*(int *)(param_1 + 0x44) + 0x18) =
         *(short *)(*(int *)(param_1 + 0x44) + 0x18) + sVar2;
    iVar13 = *(int *)(param_1 + 0x44) + iVar13 * 2;
    *(short *)(iVar13 + 0xdc) = sVar2 + *(short *)(iVar13 + 0xdc);
    func_0x0c0e0e52(param_4[0x20],*(int *)(param_1 + 0x44) + 0x13c + iStack_88,
                    *(int *)(param_1 + 0x44) + 0x1a);
    FUN_0c186e0e(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uStack_a0;
    func_0x0c47db20(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x194);
    update_tz_label(param_1);
    return;
  }
  if (param_2 == 0x2c67302c) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)param_4;
    uVar15 = create_worldclock_list();
    *(undefined8 *)(param_1 + 0x48) = uVar15;
    uVar8 = func_0x0c486a24((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),1000000,0);
    iVar13 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 100) = uVar8;
    *(uint *)(param_1 + 0x50) = *(int *)(iVar13 + 0x10) + (uint)*(ushort *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_4 + 0x18);
    *(float *)(param_1 + 0x58) = (float)(*(int *)(iVar13 + 0x14) + (uint)*(ushort *)(param_4 + 6));
    *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar13 + 0x18);
    uStack_90 = *(undefined4 *)param_4;
    iStack_8c = 0;
    func_0x0c4349c0(&uStack_60,0,0x2c);
    FUN_0c187214(&uStack_90,&uStack_60);
    iVar13 = *(int *)(param_1 + 0x44);
    uStack_a0 = CONCAT31(uStack_a0._1_3_,*(undefined1 *)(iVar13 + 0x1a));
    uStack_98._0_4_ = CONCAT31(uStack_98._1_3_,*(undefined1 *)(iVar13 + iStack_58 + 0x13c));
    func_0x0c0e0e52(param_4[0x20],&uStack_98,&uStack_a0);
    *(ushort *)(param_1 + 0x5e) = (ushort)(byte)uStack_a0;
    if (*(char *)(param_1 + 0x60) == '\x01') {
      return;
    }
    if (*(char *)(param_1 + 0x60) == '\x02') {
      cVar12 = (char)iStack_58 * '\x02';
      if (0x1d < iStack_5c) {
        cVar12 = cVar12 + '\x01';
      }
      *(char *)(iVar13 + 0x1b) = cVar12 + '\x01';
      *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x154) = *(undefined2 *)(param_4 + 4);
      *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x156) = *(undefined2 *)(param_4 + 6);
      iVar13 = *(int *)(param_1 + 0x44);
      *(undefined1 *)(iVar13 + 0x158) = 0;
      *(undefined1 *)(iVar13 + 0x159) = 0;
      *(ushort *)(*(int *)(param_1 + 0x44) + 0x15a) = (ushort)(byte)param_4[0x20];
      FUN_0c18a204(param_1 + 0x20);
    }
    uVar8 = FUN_0c187aaa(0x2c67308c,*(undefined4 *)(param_1 + 0x14),param_1 + 0x48);
    func_0x0c06b0e8(7,0x2c67276a,0x2c6711dc,uVar8,*(undefined2 *)(param_4 + 4),
                    *(undefined2 *)(param_4 + 6),param_4[0x20]);
    return;
  }
  if (param_2 == 0x2c673054) {
    iVar11 = param_1 + 0x20;
    func_0x0c474dca(iVar11);
    uStack_60 = 0;
    func_0x0c4349c0(&iStack_5c,0,0x3c);
    func_0x0c44f578(&uStack_60);
    iVar13 = char_bar_style_set(iVar11,&uStack_60,6,0x1b6);
    if (iVar13 < 0) {
      puVar1 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c671c06,0x2c6711dc,*puVar1);
      return;
    }
    func_0x0c06b0e8(6,0x2c672797,0x2c6711dc,&uStack_60);
    FUN_0c188b44(param_1);
    FUN_0c18a204(iVar11);
    func_0x0c4349c0(param_1 + 0x48,0,0x18);
    uVar15 = func_0x0c06b470(0);
    uStack_98._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
    uVar3 = (uint)uVar15;
    if ((int)(uint)(0x3f47f < uVar3) <= -uStack_98._4_4_) {
      return;
    }
    uStack_98._0_4_ = uVar3 - 0x3f480;
    uStack_98._4_4_ = uStack_98._4_4_ - (uint)(uVar3 < 0x3f480);
    func_0x0c4349c0(&uStack_90,0,0x2c);
    FUN_0c187214(&uStack_98,&uStack_90);
    uStack_a0 = FUN_0c187d8e(&uStack_90);
    on_signal(0x2c6727a5,&UNK_0c20749d,&uStack_a0,0);
    return;
  }
  if (param_2 != 0x2c67305c) {
    if (param_2 == 0x2c67306c) {
      func_0x0c06b0e8(6,0x2c6727bf,0x2c6711dc,param_4[8]);
      cVar12 = param_4[8];
      *(char *)(param_1 + 0x60) = cVar12;
      if (cVar12 != '\x02') {
        return;
      }
      if (*(char *)(param_1 + 0x6c) == '\0') {
        return;
      }
    }
    else {
      if (param_2 == 0x2c63c580) {
        if (*param_4 == '\x01') {
          uStack_90 = *(undefined4 *)(param_1 + 0x68);
          iStack_8c = 0;
          func_0x0c4349c0(&uStack_60,0,0x2c);
          FUN_0c187214(&uStack_90,&uStack_60);
          iVar13 = iStack_5c;
          if (iStack_5c < 0x1e) {
            iVar13 = 0;
          }
          cVar12 = (char)iVar13;
          if (0x1d < iStack_5c) {
            cVar12 = '\x01';
          }
          *(char *)(*(int *)(param_1 + 0x44) + 0x1b) = cVar12 + (char)(iStack_58 << 1) + '\x01';
          *(short *)(*(int *)(param_1 + 0x44) + 0x154) =
               (short)*(undefined4 *)(param_1 + 0x50) -
               (short)*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10);
          fVar14 = *(float *)(param_1 + 0x58) - (float)*(uint *)(*(int *)(param_1 + 0x44) + 0x14);
          *(ushort *)(*(int *)(param_1 + 0x44) + 0x156) =
               (ushort)(0.0 < fVar14) * (short)(int)fVar14;
          iVar13 = *(int *)(param_1 + 0x44);
          *(undefined1 *)(iVar13 + 0x158) = 0;
          *(undefined1 *)(iVar13 + 0x159) = 0;
          *(ushort *)(*(int *)(param_1 + 0x44) + 0x15a) =
               *(short *)(param_1 + 0x5e) - (ushort)*(byte *)(*(int *)(param_1 + 0x44) + 0x1a);
          FUN_0c18a204(param_1 + 0x20);
        }
        iVar13 = *(int *)(param_1 + 0x44);
        func_0x0c06b0e8(6,0x2c6727cc,0x2c6711dc,*(undefined1 *)(iVar13 + 0x1b),
                        *(undefined4 *)(iVar13 + 0x10),*(undefined2 *)(iVar13 + 0x154),
                        *(undefined4 *)(iVar13 + 0x14),*(undefined2 *)(iVar13 + 0x156),
                        *(undefined2 *)(iVar13 + 0x18),*(undefined2 *)(iVar13 + 0x158),
                        *(undefined1 *)(iVar13 + 0x1a),*(undefined2 *)(iVar13 + 0x15a));
        return;
      }
      if (param_2 != 0x2c63c568) {
        return;
      }
      **(short **)(param_1 + 0x44) =
           (ushort)(0.0 < *(float *)(param_4 + 0x18)) * (short)(int)*(float *)(param_4 + 0x18);
      *(ushort *)(*(int *)(param_1 + 0x44) + 2) =
           (ushort)(0.0 < *(float *)(param_4 + 0x14)) * (short)(int)*(float *)(param_4 + 0x14);
      *(ushort *)(*(int *)(param_1 + 0x44) + 4) =
           (ushort)(0.0 < *(float *)(param_4 + 0x20)) * (short)(int)*(float *)(param_4 + 0x20);
      *(ushort *)(*(int *)(param_1 + 0x44) + 6) =
           (ushort)(0.0 < *(float *)(param_4 + 8)) * (short)(int)*(float *)(param_4 + 8);
      *(ushort *)(*(int *)(param_1 + 0x44) + 8) =
           (ushort)(0.0 < *(float *)(param_4 + 0x24)) * (short)(int)*(float *)(param_4 + 0x24);
      *(ushort *)(*(int *)(param_1 + 0x44) + 10) =
           (ushort)(0.0 < *(float *)(param_4 + 0xc)) * (short)(int)*(float *)(param_4 + 0xc);
      *(ushort *)(*(int *)(param_1 + 0x44) + 0xc) =
           (ushort)(0.0 < *(float *)(param_4 + 0x28)) * (short)(int)*(float *)(param_4 + 0x28);
      *(ushort *)(*(int *)(param_1 + 0x44) + 0xe) =
           (ushort)(0.0 < *(float *)(param_4 + 0x10)) * (short)(int)*(float *)(param_4 + 0x10);
      puVar10 = *(undefined2 **)(param_1 + 0x44);
      func_0x0c06b0e8(6,0x2c672805,0x2c6711dc,puVar10[1],*puVar10,puVar10[2],puVar10[3],puVar10[4],
                      puVar10[5],puVar10[6],puVar10[7]);
      func_0x0c47db20(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x17c);
      if (*(char *)(param_1 + 0x60) != '\x02') {
        *(undefined1 *)(param_1 + 0x6c) = 1;
        return;
      }
    }
    edit_album_mass_data(param_1);
    return;
  }
  if ((int)((uint)(byte)param_4[0xc] << 0x1e) < 0) {
    if (param_4[0xd] != '\x03') goto LAB_0c18de8c;
  }
  else if (param_4[0xd] != '\x03') {
    return;
  }
  FUN_0c186e0e(param_1);
  func_0x0c4349c0(param_1 + 0x48,0,0x18);
LAB_0c18de8c:
  func_0x0c474dca(param_1 + 0x20);
  on_signal(param_1);
  return;
}


