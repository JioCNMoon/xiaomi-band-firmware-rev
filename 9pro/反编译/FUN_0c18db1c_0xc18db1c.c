//  @ 0xc18db1c  (thumb)

void FUN_0c18db1c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *unaff_r5;
  char cVar8;
  int iVar9;
  char in_ZR;
  float fVar10;
  undefined8 uVar11;
  byte bStack00000020;
  undefined3 uStack00000021;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  undefined4 in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  
  if (in_ZR != '\0') {
    _bStack00000020 = *(undefined4 *)unaff_r5;
    in_stack_00000024 = 0;
    func_0x0c4349c0(&stack0x00000030,0,0x2c);
    FUN_0c187214(&stack0x00000020,&stack0x00000030);
    iVar6 = in_stack_00000038;
    iVar9 = in_stack_00000038 * 2;
    if (0x1d < in_stack_00000034) {
      iVar9 = iVar9 + 1;
    }
    func_0x0c06b0e8(6,0x2c67271b,0x2c6711dc,in_stack_00000038);
    _in_stack_00000028 = func_0x0c06b470(0);
    func_0x0c4349c0(&stack0x00000060,0,0x2c);
    FUN_0c187214(&stack0x00000028,&stack0x00000060);
    if ((in_stack_0000006c != in_stack_0000003c) && (in_stack_0000003c != *(int *)(param_1 + 0x1c)))
    {
      func_0x0c06b0e8(6,0x2c67274e,0x2c6711dc,in_stack_00000030);
      FUN_0c186e0e(param_1);
      return;
    }
    *(int *)(*(int *)(param_1 + 0x44) + 0x10) =
         *(int *)(*(int *)(param_1 + 0x44) + 0x10) + *(int *)(unaff_r5 + 4);
    iVar7 = *(int *)(param_1 + 0x44) + iVar9 * 2;
    *(short *)(iVar7 + 0x1c) = *(short *)(iVar7 + 0x1c) + (short)*(undefined4 *)(unaff_r5 + 4);
    *(uint *)(*(int *)(param_1 + 0x44) + 0x14) =
         *(int *)(*(int *)(param_1 + 0x44) + 0x14) + (uint)*(ushort *)(unaff_r5 + 10);
    iVar7 = *(int *)(param_1 + 0x44) + iVar9 * 2;
    *(short *)(iVar7 + 0x7c) = *(short *)(iVar7 + 0x7c) + *(short *)(unaff_r5 + 10);
    uVar4 = (byte)unaff_r5[0xe] - 3;
    uVar5 = uVar4;
    if (3 < uVar4) {
      uVar5 = 0;
    }
    sVar3 = (short)uVar5;
    if (uVar4 < 4) {
      sVar3 = 1;
    }
    *(short *)(*(int *)(param_1 + 0x44) + 0x18) =
         *(short *)(*(int *)(param_1 + 0x44) + 0x18) + sVar3;
    iVar9 = *(int *)(param_1 + 0x44) + iVar9 * 2;
    *(short *)(iVar9 + 0xdc) = sVar3 + *(short *)(iVar9 + 0xdc);
    func_0x0c0e0e52(unaff_r5[0x20],*(int *)(param_1 + 0x44) + 0x13c + iVar6,
                    *(int *)(param_1 + 0x44) + 0x1a);
    FUN_0c186e0e(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = _bStack00000020;
    func_0x0c47db20(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x194);
    update_tz_label(param_1);
    return;
  }
  if (param_2 == 0x2c67302c) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)unaff_r5;
    uVar11 = create_worldclock_list();
    *(undefined8 *)(param_1 + 0x48) = uVar11;
    uVar1 = func_0x0c486a24((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000000,0);
    iVar6 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(uint *)(param_1 + 0x50) = *(int *)(iVar6 + 0x10) + (uint)*(ushort *)(unaff_r5 + 4);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(unaff_r5 + 0x18);
    *(float *)(param_1 + 0x58) = (float)(*(int *)(iVar6 + 0x14) + (uint)*(ushort *)(unaff_r5 + 6));
    *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar6 + 0x18);
    in_stack_00000030 = *(undefined4 *)unaff_r5;
    in_stack_00000034 = 0;
    func_0x0c4349c0(&stack0x00000060,0,0x2c);
    FUN_0c187214(&stack0x00000030,&stack0x00000060);
    iVar6 = in_stack_00000068;
    iVar9 = *(int *)(param_1 + 0x44);
    _bStack00000020 = CONCAT31(uStack00000021,*(undefined1 *)(iVar9 + 0x1a));
    in_stack_00000028 =
         CONCAT31(in_stack_00000028._1_3_,*(undefined1 *)(iVar9 + in_stack_00000068 + 0x13c));
    func_0x0c0e0e52(unaff_r5[0x20],&stack0x00000028,&stack0x00000020);
    *(ushort *)(param_1 + 0x5e) = (ushort)bStack00000020;
    if (*(char *)(param_1 + 0x60) == '\x01') {
      return;
    }
    if (*(char *)(param_1 + 0x60) == '\x02') {
      cVar8 = (char)iVar6 * '\x02';
      if (0x1d < in_stack_00000064) {
        cVar8 = cVar8 + '\x01';
      }
      *(char *)(iVar9 + 0x1b) = cVar8 + '\x01';
      *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x154) = *(undefined2 *)(unaff_r5 + 4);
      *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x156) = *(undefined2 *)(unaff_r5 + 6);
      iVar6 = *(int *)(param_1 + 0x44);
      *(undefined1 *)(iVar6 + 0x158) = 0;
      *(undefined1 *)(iVar6 + 0x159) = 0;
      *(ushort *)(*(int *)(param_1 + 0x44) + 0x15a) = (ushort)(byte)unaff_r5[0x20];
      FUN_0c18a204(param_1 + 0x20);
    }
    uVar1 = FUN_0c187aaa(0x2c67308c,*(undefined4 *)(param_1 + 0x14),param_1 + 0x48);
    func_0x0c06b0e8(7,0x2c67276a,0x2c6711dc,uVar1);
    return;
  }
  if (param_2 == 0x2c673054) {
    iVar9 = param_1 + 0x20;
    func_0x0c474dca(iVar9);
    in_stack_00000060 = 0;
    func_0x0c4349c0(&stack0x00000064,0,0x3c);
    func_0x0c44f578(&stack0x00000060);
    iVar6 = char_bar_style_set(iVar9,&stack0x00000060,6,0x1b6);
    if (iVar6 < 0) {
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c671c06,0x2c6711dc,*puVar2);
      return;
    }
    func_0x0c06b0e8(6,0x2c672797,0x2c6711dc,&stack0x00000060);
    FUN_0c188b44(param_1);
    FUN_0c18a204(iVar9);
    func_0x0c4349c0(param_1 + 0x48,0,0x18);
    uVar11 = func_0x0c06b470(0);
    in_stack_0000002c = (int)((ulonglong)uVar11 >> 0x20);
    uVar5 = (uint)uVar11;
    if ((int)(uint)(0x3f47f < uVar5) <= -in_stack_0000002c) {
      return;
    }
    in_stack_00000028 = uVar5 - 0x3f480;
    in_stack_0000002c = in_stack_0000002c - (uint)(uVar5 < 0x3f480);
    func_0x0c4349c0(&stack0x00000030,0,0x2c);
    FUN_0c187214(&stack0x00000028,&stack0x00000030);
    _bStack00000020 = FUN_0c187d8e(&stack0x00000030);
    on_signal(0x2c6727a5,&UNK_0c20749d,&stack0x00000020,0);
    return;
  }
  if (param_2 != 0x2c67305c) {
    if (param_2 == 0x2c67306c) {
      func_0x0c06b0e8(6,0x2c6727bf,0x2c6711dc,unaff_r5[8]);
      cVar8 = unaff_r5[8];
      *(char *)(param_1 + 0x60) = cVar8;
      if (cVar8 != '\x02') {
        return;
      }
      if (*(char *)(param_1 + 0x6c) == '\0') {
        return;
      }
    }
    else {
      if (param_2 == 0x2c63c580) {
        if (*unaff_r5 == '\x01') {
          in_stack_00000030 = *(undefined4 *)(param_1 + 0x68);
          in_stack_00000034 = 0;
          func_0x0c4349c0(&stack0x00000060,0,0x2c);
          FUN_0c187214(&stack0x00000030,&stack0x00000060);
          iVar6 = in_stack_00000064;
          if (in_stack_00000064 < 0x1e) {
            iVar6 = 0;
          }
          cVar8 = (char)iVar6;
          if (0x1d < in_stack_00000064) {
            cVar8 = '\x01';
          }
          *(char *)(*(int *)(param_1 + 0x44) + 0x1b) =
               cVar8 + (char)(in_stack_00000068 << 1) + '\x01';
          *(short *)(*(int *)(param_1 + 0x44) + 0x154) =
               (short)*(undefined4 *)(param_1 + 0x50) -
               (short)*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10);
          fVar10 = *(float *)(param_1 + 0x58) - (float)*(uint *)(*(int *)(param_1 + 0x44) + 0x14);
          *(ushort *)(*(int *)(param_1 + 0x44) + 0x156) =
               (ushort)(0.0 < fVar10) * (short)(int)fVar10;
          iVar6 = *(int *)(param_1 + 0x44);
          *(undefined1 *)(iVar6 + 0x158) = 0;
          *(undefined1 *)(iVar6 + 0x159) = 0;
          *(ushort *)(*(int *)(param_1 + 0x44) + 0x15a) =
               *(short *)(param_1 + 0x5e) - (ushort)*(byte *)(*(int *)(param_1 + 0x44) + 0x1a);
          FUN_0c18a204(param_1 + 0x20);
        }
        func_0x0c06b0e8(6,0x2c6727cc,0x2c6711dc,*(undefined1 *)(*(int *)(param_1 + 0x44) + 0x1b));
        return;
      }
      if (param_2 != 0x2c63c568) {
        return;
      }
      **(short **)(param_1 + 0x44) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x18)) * (short)(int)*(float *)(unaff_r5 + 0x18);
      *(ushort *)(*(int *)(param_1 + 0x44) + 2) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x14)) * (short)(int)*(float *)(unaff_r5 + 0x14);
      *(ushort *)(*(int *)(param_1 + 0x44) + 4) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x20)) * (short)(int)*(float *)(unaff_r5 + 0x20);
      *(ushort *)(*(int *)(param_1 + 0x44) + 6) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 8)) * (short)(int)*(float *)(unaff_r5 + 8);
      *(ushort *)(*(int *)(param_1 + 0x44) + 8) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x24)) * (short)(int)*(float *)(unaff_r5 + 0x24);
      *(ushort *)(*(int *)(param_1 + 0x44) + 10) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0xc)) * (short)(int)*(float *)(unaff_r5 + 0xc);
      *(ushort *)(*(int *)(param_1 + 0x44) + 0xc) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x28)) * (short)(int)*(float *)(unaff_r5 + 0x28);
      *(ushort *)(*(int *)(param_1 + 0x44) + 0xe) =
           (ushort)(0.0 < *(float *)(unaff_r5 + 0x10)) * (short)(int)*(float *)(unaff_r5 + 0x10);
      func_0x0c06b0e8(6,0x2c672805,0x2c6711dc,*(undefined2 *)(*(int *)(param_1 + 0x44) + 2));
      func_0x0c47db20(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x17c);
      if (*(char *)(param_1 + 0x60) != '\x02') {
        *(undefined1 *)(param_1 + 0x6c) = 1;
        return;
      }
    }
    edit_album_mass_data(param_1);
    return;
  }
  if ((int)((uint)(byte)unaff_r5[0xc] << 0x1e) < 0) {
    if (unaff_r5[0xd] != '\x03') goto LAB_0c18de8c;
  }
  else if (unaff_r5[0xd] != '\x03') {
    return;
  }
  FUN_0c186e0e(param_1);
  func_0x0c4349c0(param_1 + 0x48,0,0x18);
LAB_0c18de8c:
  func_0x0c474dca(param_1 + 0x20);
  on_signal(param_1);
  return;
}


