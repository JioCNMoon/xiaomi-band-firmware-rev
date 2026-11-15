// lc_proto_recv_thread_init @ 0xc1e48b2  (thumb)

void lc_proto_recv_thread_init(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  int unaff_r4;
  int unaff_r5;
  int iVar19;
  int iVar20;
  int *unaff_r7;
  int iVar21;
  char in_ZR;
  bool bVar22;
  
  iVar20 = iRam200bf388;
  if (in_ZR != '\0') {
    FUN_0c1df100();
    return;
  }
  if (param_4 == 0x16) {
    uVar17 = func_0x0c1c12d0();
    if (**(char **)(*(int *)(unaff_r4 + 0x24) + 0x24) != '\0') {
      return;
    }
    if (*(char **)(unaff_r4 + 0x28) == (char *)0x0) {
      return;
    }
    if (**(char **)(unaff_r4 + 0x28) == '\0') {
      return;
    }
    func_0x0c1c3e1c(unaff_r7 + 0x1e);
    func_0x0c1baae4();
    if ((int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1c) < 0) {
      *(byte *)((int)unaff_r7 + 0x9f) = *(byte *)((int)unaff_r7 + 0x9f) | 2;
    }
    sVar6 = func_0x0c1ba2b8();
    sVar4 = func_0x0c1ba18c();
    sVar5 = func_0x0c1ba6ac();
    func_0x0c1ba580(unaff_r7 + 0x13,unaff_r4 + 0x14);
    func_0x0c1d7a1e(unaff_r7 + 0x13,(int)(short)(sVar6 + sVar5),(int)(short)(sVar4 + sVar5));
    piVar18 = *(int **)(unaff_r4 + 0x28);
    piVar14 = unaff_r7 + 0x13;
    piVar12 = unaff_r7 + 0x1e;
LAB_0c1e4f2a:
    func_0x0c1c5d14(uVar17,piVar12,piVar14,piVar18);
    return;
  }
  if (0x16 < param_4) {
    if (param_4 != 0x19) {
      return;
    }
    uVar17 = func_0x0c1c12d0();
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x54) << 0x1f)) {
      return;
    }
    iVar7 = *(int *)(*(int *)(unaff_r4 + 0x24) + 0x24);
    func_0x0c1c3e7c(unaff_r7 + 0x1e);
    func_0x0c1ba83a();
    func_0x0c1ba580(unaff_r7 + 0xf,unaff_r4 + 0x48);
    iVar20 = *(int *)(unaff_r4 + 0x24);
    sVar6 = *(short *)(iVar20 + 0x14);
    *(short *)(unaff_r7 + 0xf) = (short)unaff_r7[0xf] + sVar6;
    sVar4 = *(short *)(iVar20 + 0x16);
    *(short *)((int)unaff_r7 + 0x3e) = *(short *)((int)unaff_r7 + 0x3e) + sVar4;
    *(short *)(unaff_r7 + 0x10) = sVar6 + (short)unaff_r7[0x10];
    *(short *)((int)unaff_r7 + 0x42) = sVar4 + *(short *)((int)unaff_r7 + 0x42);
    func_0x0c1c1a90(uVar17,unaff_r7 + 0x1e,unaff_r7 + 0xf);
    sVar6 = func_0x0c1ba6ac();
    sVar4 = func_0x0c1ba2b8();
    sVar5 = func_0x0c1ba18c();
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    iVar7 = iVar7 + *(int *)(unaff_r4 + 0x50);
    unaff_r7[9] = iVar7;
    uVar10 = func_0x0c1d7122(iVar7);
    func_0x0c1ba740(unaff_r7 + 0x11,unaff_r7[9],uVar10);
    *(short *)(unaff_r7 + 0xf) = sVar4 + sVar6 + (short)unaff_r7[0xf];
    *(short *)((int)unaff_r7 + 0x3e) = sVar6 + sVar5 + *(short *)((int)unaff_r7 + 0x3e);
    iVar20 = func_0x0c1d1dec(*(undefined4 *)(unaff_r4 + 0x24),0);
    func_0x0c1c3e1c(unaff_r7 + 0x13);
    func_0x0c1baae4();
    if ((*(byte *)((int)unaff_r7 + 0x7b) < 3) && (unaff_r7[0x17] == iVar20)) {
      return;
    }
    piVar14 = unaff_r7 + 0xf;
    piVar18 = unaff_r7 + 0x11;
    piVar12 = unaff_r7 + 0x13;
    goto LAB_0c1e4f2a;
  }
  if (param_4 != 0xd) {
    if (0xd < param_4) {
      return;
    }
    if ((param_3 & 0x7c) == 0) {
      if (param_4 == 0) {
        return;
      }
    }
    else if (param_4 != 8) {
      return;
    }
    if (iRam200bf388 == 0) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x54) << 0x1e)) {
      return;
    }
    iVar7 = func_0x0c1b9ed0(iRam200bf388);
    if (iVar7 == 2) {
      return;
    }
    if (iVar7 == 4) {
      return;
    }
    func_0x0c1ba580(unaff_r7 + 0x13,*(int *)(unaff_r4 + 0x24) + 0x14);
    func_0x0c1b9f2c(iVar20,unaff_r7 + 0xb);
    func_0x0c1b9f92(iVar20,unaff_r7 + 0xc);
    if ((short)unaff_r7[0xb] < 0) {
      return;
    }
    if (*(short *)((int)unaff_r7 + 0x2e) < 0) {
      return;
    }
    iVar20 = *(int *)(unaff_r4 + 0x24);
    sVar6 = (short)unaff_r7[0xb] - (short)unaff_r7[0x13];
    *(short *)((int)unaff_r7 + 0x36) =
         *(short *)((int)unaff_r7 + 0x2e) - *(short *)((int)unaff_r7 + 0x4e);
    bVar1 = *(byte *)(unaff_r5 + 8);
    *(short *)(unaff_r7 + 0xd) = sVar6;
    unaff_r7[8] = bVar1 & 0x7f;
    if (sVar6 < 0) {
      iVar7 = 0;
LAB_0c1e4e02:
      bVar22 = true;
      unaff_r7[6] = iVar7;
    }
    else {
      if ((short)((*(short *)(iVar20 + 0x18) + 1) - *(short *)(iVar20 + 0x14)) <= sVar6) {
        iVar7 = 0x7fff;
        goto LAB_0c1e4e02;
      }
      uVar3 = func_0x0c45958e(iVar20,unaff_r7 + 0xd);
      iVar19 = *(int *)(unaff_r4 + 0x24);
      unaff_r7[6] = (uint)uVar3;
      func_0x0c1bb046(iVar19,unaff_r7 + 0x1e);
      unaff_r7[5] = *(int *)(iVar19 + 0x24);
      uVar3 = ((short)unaff_r7[0x1f] + 1) - (short)unaff_r7[0x1e];
      unaff_r7[1] = (uint)uVar3;
      unaff_r7[4] = (int)(short)uVar3;
      iVar7 = func_0x0c1ba7f6(iVar19,0);
      iVar8 = func_0x0c1ba810(iVar19,0);
      iVar9 = func_0x0c1ba802(iVar19,0);
      sVar6 = *(short *)(iVar7 + 8);
      unaff_r7[7] = iVar9;
      unaff_r7[3] = (int)sVar6;
      iVar9 = func_0x0c44f1bc(iVar19);
      bVar1 = *(byte *)(iVar19 + 0x50);
      unaff_r7[2] = iVar9;
      uVar13 = ((uint)bVar1 << 0x1b) >> 0x1f;
      uVar15 = (uint)bVar1 << 0x1a;
      bVar22 = (int)uVar15 < 0;
      if (bVar22) {
        uVar15 = uVar13 | 2;
      }
      unaff_r7[9] = uVar13;
      if (bVar22) {
        unaff_r7[9] = uVar15;
      }
      iVar9 = func_0x0c1ba64c(iVar19,0);
      if ((iVar9 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar19 + 0x23) << 0x1d))) {
        unaff_r7[9] = unaff_r7[9] | 4;
      }
      iVar9 = 0;
      *unaff_r7 = unaff_r7[3] + iVar8;
      iVar8 = 0;
      while (iVar21 = unaff_r7[5] + iVar8, iVar19 = iVar8, *(char *)(unaff_r7[5] + iVar8) != '\0') {
        iVar11 = func_0x0c1d880e(iVar21,iVar7,unaff_r7[7],unaff_r7[4]);
        iVar19 = iVar11 + iVar8;
        if ((int)*(short *)((int)unaff_r7 + 0x36) <= iVar9 + unaff_r7[3]) break;
        iVar9 = (int)(short)((short)iVar9 + (short)*unaff_r7);
        iVar8 = iVar11 + iVar8;
      }
      if (unaff_r7[2] == 2) {
        iVar9 = func_0x0c1d8ab0(iVar21,iVar19 - iVar8,iVar7,unaff_r7[7]);
        iVar9 = (int)(short)((short)(unaff_r7[4] / 2) - (short)(iVar9 / 2));
      }
      else if (unaff_r7[2] == 3) {
        sVar6 = func_0x0c1d8ab0(iVar21,iVar19 - iVar8,iVar7,unaff_r7[7]);
        iVar9 = (int)(short)((short)unaff_r7[1] - sVar6);
      }
      else {
        iVar9 = 0;
      }
      unaff_r7[0xe] = iVar8;
      unaff_r7[0xf] = 0;
      *(undefined1 *)((int)unaff_r7 + 0x2b) = 0;
      unaff_r7[0x11] = 0;
      if (iVar19 == 0) {
        iVar21 = 0;
      }
      else {
        unaff_r7[9] = unaff_r7[9] & 1;
        iVar21 = 0;
        while ((uint)unaff_r7[0xe] <= iVar19 - 1U) {
          func_0x0c1d8a86(unaff_r7[5],unaff_r7 + 0xf,unaff_r7 + 0x11,unaff_r7 + 0xe);
          if ((unaff_r7[9] == 0) ||
             (iVar11 = func_0x0c1d87d4((int)unaff_r7 + 0x2b,
                                       *(undefined1 *)(unaff_r7[5] + unaff_r7[0xe])), iVar11 == 0))
          {
            sVar6 = func_0x0c1d2984(iVar7,unaff_r7[0xf],unaff_r7[0x11]);
            sVar6 = sVar6 + (short)iVar9;
            iVar21 = iVar9;
            if ((short)unaff_r7[0xd] < sVar6) {
              unaff_r7[0xe] = iVar8;
              break;
            }
            iVar8 = unaff_r7[0xe];
            iVar9 = (int)(short)(sVar6 + (short)unaff_r7[7]);
          }
        }
      }
      iVar7 = func_0x0c1d2984(iVar7,unaff_r7[0xf],unaff_r7[0x11]);
      if ((int)(short)unaff_r7[0xd] < iVar21 - unaff_r7[7]) {
        bVar1 = 0;
      }
      else if (iVar7 + unaff_r7[7] + 1 + iVar21 < (int)(short)unaff_r7[0xd]) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      bVar22 = (bool)(bVar1 ^ 1);
    }
    bVar1 = *(byte *)(unaff_r4 + 0x60);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (!bVar22) {
          if (unaff_r7[8] != 1) {
            return;
          }
          *(int *)(unaff_r4 + 0x58) = unaff_r7[6];
          *(undefined4 *)(unaff_r4 + 0x5c) = 0xffff;
          *(byte *)(unaff_r4 + 0x60) = bVar1 | 1;
          func_0x0c1bbaba();
          goto LAB_0c1e4e32;
        }
        goto LAB_0c1e4d14;
      }
      if (unaff_r7[8] == 2) {
        *(int *)(unaff_r4 + 0x5c) = unaff_r7[6];
      }
      else if ((unaff_r7[8] == 3) || (unaff_r7[8] == 8)) {
        func_0x0c1bba44();
        goto LAB_0c1e4e32;
      }
    }
    else {
LAB_0c1e4e32:
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1f)) {
LAB_0c1e4d14:
        if (unaff_r7[8] != 1) {
          return;
        }
      }
    }
    save_app_icon_file_bin();
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1f)) {
      return;
    }
    uVar16 = *(uint *)(unaff_r4 + 0x58);
    uVar15 = *(uint *)(unaff_r4 + 0x5c);
    uVar13 = *(uint *)(iVar20 + 0x40);
    if (uVar15 <= uVar16 && uVar16 != uVar15) {
      if ((uVar15 == uVar13) && (uVar16 == *(uint *)(iVar20 + 0x44))) goto LAB_0c1e4d50;
      *(uint *)(iVar20 + 0x40) = uVar15;
      uVar17 = *(undefined4 *)(unaff_r4 + 0x58);
    }
    else if (uVar15 <= uVar16) {
      uVar17 = 0xffff;
      if ((uVar13 == 0xffff) && (*(int *)(iVar20 + 0x44) == 0xffff)) goto LAB_0c1e4d50;
      *(undefined4 *)(iVar20 + 0x40) = 0xffff;
    }
    else {
      if ((uVar16 == uVar13) && (uVar15 == *(uint *)(iVar20 + 0x44))) goto LAB_0c1e4d50;
      *(uint *)(iVar20 + 0x40) = uVar16;
      uVar17 = *(undefined4 *)(unaff_r4 + 0x5c);
    }
    *(undefined4 *)(iVar20 + 0x44) = uVar17;
    func_0x0c1bb38a();
LAB_0c1e4d50:
    if ((unaff_r7[8] != 3) && (unaff_r7[8] != 8)) {
      return;
    }
    *(byte *)(unaff_r4 + 0x60) = *(byte *)(unaff_r4 + 0x60) & 0xfe;
    return;
  }
  uVar13 = **(uint **)(unaff_r5 + 0x10);
  if (uVar13 == 0x13) goto code_r0x0c1e4b32;
  if (0x14 < uVar13) {
    if (uVar13 == 0x7f) {
      iVar20 = *(int *)(unaff_r4 + 0x44);
      save_app_icon_file_bin();
      if (iVar20 == *(int *)(unaff_r4 + 0x44)) {
        return;
      }
      goto code_r0x0c1e4c30;
    }
    goto LAB_0c1e4b64;
  }
  switch(uVar13) {
  case 2:
    break;
  case 3:
    break;
  case 8:
code_r0x0c1e4c30:
    factory_set_mode_cb();
    return;
  case 10:
    if ((int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1c) < 0) {
      func_0x0c1c0ad4();
      return;
    }
  default:
LAB_0c1e4b64:
    add_obj_event();
    return;
  case 0x11:
    check_current_language_id
              (*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x44),unaff_r7 + 0x1e);
    sVar6 = func_0x0c1ba810();
    iVar20 = func_0x0c1ba7f6();
    *(short *)((int)unaff_r7 + 0x7a) =
         ((*(short *)((int)unaff_r7 + 0x7a) + 1) - sVar6) - *(short *)(iVar20 + 8);
    *(undefined2 *)(unaff_r7 + 0x1e) = *(undefined2 *)(unaff_r4 + 0x40);
    iVar20 = *(int *)(unaff_r4 + 0x24);
    goto code_r0x0c1e4bb8;
  case 0x12:
    check_current_language_id
              (*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x44),unaff_r7 + 0x1e);
    sVar6 = func_0x0c1ba810();
    iVar20 = func_0x0c1ba7f6();
    sVar6 = *(short *)((int)unaff_r7 + 0x7a) + 1 + sVar6 + *(short *)(iVar20 + 8);
    *(short *)((int)unaff_r7 + 0x7a) = sVar6;
    *(undefined2 *)(unaff_r7 + 0x1e) = *(undefined2 *)(unaff_r4 + 0x40);
    iVar20 = *(int *)(unaff_r4 + 0x24);
    if ((short)((*(short *)(iVar20 + 0x1a) + 1) - *(short *)(iVar20 + 0x16)) <= sVar6) {
      return;
    }
code_r0x0c1e4bb8:
    func_0x0c45958e(iVar20,unaff_r7 + 0x1e);
    uVar2 = *(undefined2 *)(unaff_r4 + 0x40);
    save_app_icon_file_bin();
    *(undefined2 *)(unaff_r4 + 0x40) = uVar2;
    return;
  case 0x14:
    notifications_mass_data_page_handle();
    return;
  }
code_r0x0c1e4b32:
  save_app_icon_file_bin();
  return;
}


