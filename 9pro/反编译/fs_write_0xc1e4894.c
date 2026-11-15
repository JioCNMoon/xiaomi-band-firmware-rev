// fs_write @ 0xc1e4894  (thumb)

void fs_write(undefined4 param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iStack_f0;
  uint uStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined1 uStack_c5;
  short sStack_c4;
  short sStack_c2;
  undefined1 auStack_c0 [4];
  short sStack_bc;
  short sStack_ba;
  uint uStack_b8;
  undefined4 uStack_b4;
  short sStack_b0;
  short sStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  short sStack_a4;
  short sStack_a2;
  int iStack_94;
  short sStack_78;
  undefined2 uStack_76;
  short sStack_74;
  byte bStack_51;
  
  iVar8 = func_0x0c1c098c(0x2c6837f0);
  iVar20 = iRam200bf388;
  if (iVar8 != 1) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 2);
  iVar8 = *param_2;
  bVar15 = bVar1 & 0x7f;
  if (bVar15 == 0xe) {
    FUN_0c1df100(iVar8);
    return;
  }
  if (bVar15 == 0x16) {
    uVar17 = func_0x0c1c12d0(param_2);
    if (**(char **)(*(int *)(iVar8 + 0x24) + 0x24) != '\0') {
      return;
    }
    if (*(char **)(iVar8 + 0x28) == (char *)0x0) {
      return;
    }
    if (**(char **)(iVar8 + 0x28) == '\0') {
      return;
    }
    func_0x0c1c3e1c(&sStack_78);
    func_0x0c1baae4(iVar8,0x80000,&sStack_78);
    if ((int)((uint)*(byte *)(iVar8 + 0x60) << 0x1c) < 0) {
      bStack_51 = bStack_51 | 2;
    }
    sVar7 = func_0x0c1ba2b8(iVar8,0);
    sVar5 = func_0x0c1ba18c(iVar8,0);
    sVar6 = func_0x0c1ba6ac(iVar8,0);
    func_0x0c1ba580(&sStack_a4,iVar8 + 0x14);
    func_0x0c1d7a1e(&sStack_a4,(int)(short)(sVar7 + sVar6),(int)(short)(sVar5 + sVar6));
    puVar18 = *(undefined4 **)(iVar8 + 0x28);
    iVar8 = 0x4c;
    iVar20 = 0x78;
LAB_0c1e4f2a:
    func_0x0c1c5d14(uVar17,(int)&iStack_f0 + iVar20,(int)&iStack_f0 + iVar8,puVar18,0);
    return;
  }
  if (0x16 < bVar15) {
    if (bVar15 != 0x19) {
      return;
    }
    uVar17 = func_0x0c1c12d0(param_2);
    if (-1 < (int)((uint)*(byte *)(iVar8 + 0x54) << 0x1f)) {
      return;
    }
    iVar20 = *(int *)(*(int *)(iVar8 + 0x24) + 0x24);
    func_0x0c1c3e7c(&sStack_78);
    func_0x0c1ba83a(iVar8,0x70000,&sStack_78);
    func_0x0c1ba580(&uStack_b4,iVar8 + 0x48);
    sVar7 = *(short *)(*(int *)(iVar8 + 0x24) + 0x14);
    sVar5 = *(short *)(*(int *)(iVar8 + 0x24) + 0x16);
    uStack_b4._2_2_ = uStack_b4._2_2_ + sVar5;
    sStack_b0 = sVar7 + sStack_b0;
    sStack_ae = sVar5 + sStack_ae;
    uStack_b4._0_2_ = (short)uStack_b4 + sVar7;
    func_0x0c1c1a90(uVar17,&sStack_78,&uStack_b4);
    sVar7 = func_0x0c1ba6ac(iVar8,0x70000);
    sVar5 = func_0x0c1ba2b8(iVar8,0x70000);
    sVar6 = func_0x0c1ba18c(iVar8,0x70000);
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_cc = iVar20 + *(int *)(iVar8 + 0x50);
    uVar12 = func_0x0c1d7122(uStack_cc);
    func_0x0c1ba740(&uStack_ac,uStack_cc,uVar12);
    uStack_b4 = CONCAT22(sVar7 + sVar6 + uStack_b4._2_2_,sVar5 + sVar7 + (short)uStack_b4);
    iVar20 = func_0x0c1d1dec(*(undefined4 *)(iVar8 + 0x24),0);
    func_0x0c1c3e1c(&sStack_a4);
    func_0x0c1baae4(iVar8,0x70000,&sStack_a4);
    if ((uStack_76._1_1_ < 3) && (iStack_94 == iVar20)) {
      return;
    }
    iVar8 = 0x3c;
    puVar18 = &uStack_ac;
    iVar20 = 0x4c;
    goto LAB_0c1e4f2a;
  }
  if (bVar15 != 0xd) {
    if (0xd < bVar15) {
      return;
    }
    if ((bVar1 & 0x7c) == 0) {
      if ((bVar1 & 0x7f) == 0) {
        return;
      }
    }
    else if (bVar15 != 8) {
      return;
    }
    if (iRam200bf388 == 0) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)(iVar8 + 0x54) << 0x1e)) {
      return;
    }
    iVar9 = func_0x0c1b9ed0(iRam200bf388);
    if (iVar9 == 2) {
      return;
    }
    if (iVar9 == 4) {
      return;
    }
    func_0x0c1ba580(&sStack_a4,*(int *)(iVar8 + 0x24) + 0x14);
    func_0x0c1b9f2c(iVar20,&sStack_c4);
    func_0x0c1b9f92(iVar20,auStack_c0);
    if (sStack_c4 < 0) {
      return;
    }
    if (sStack_c2 < 0) {
      return;
    }
    iVar20 = *(int *)(iVar8 + 0x24);
    sStack_bc = sStack_c4 - sStack_a4;
    sStack_ba = sStack_c2 - sStack_a2;
    uStack_d0 = *(byte *)(param_2 + 2) & 0x7f;
    if (sStack_bc < 0) {
      uStack_d8 = 0;
LAB_0c1e4e02:
      bVar3 = true;
    }
    else {
      if ((short)((*(short *)(iVar20 + 0x18) + 1) - *(short *)(iVar20 + 0x14)) <= sStack_bc) {
        uStack_d8 = 0x7fff;
        goto LAB_0c1e4e02;
      }
      uVar4 = func_0x0c45958e(iVar20,&sStack_bc);
      iVar19 = *(int *)(iVar8 + 0x24);
      uStack_d8 = (uint)uVar4;
      func_0x0c1bb046(iVar19,&sStack_78);
      iStack_dc = *(int *)(iVar19 + 0x24);
      uVar4 = (sStack_74 + 1) - sStack_78;
      uStack_ec = (uint)uVar4;
      iStack_e0 = (int)(short)uVar4;
      iVar9 = func_0x0c1ba7f6(iVar19,0);
      iVar10 = func_0x0c1ba810(iVar19,0);
      iStack_d4 = func_0x0c1ba802(iVar19,0);
      iStack_e4 = (int)*(short *)(iVar9 + 8);
      iStack_e8 = func_0x0c44f1bc(iVar19);
      uStack_cc = ((uint)*(byte *)(iVar19 + 0x50) << 0x1b) >> 0x1f;
      if ((int)((uint)*(byte *)(iVar19 + 0x50) << 0x1a) < 0) {
        uStack_cc = uStack_cc | 2;
      }
      iVar11 = func_0x0c1ba64c(iVar19,0);
      if ((iVar11 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar19 + 0x23) << 0x1d))) {
        uStack_cc = uStack_cc | 4;
      }
      iVar19 = 0;
      iStack_f0 = iStack_e4 + iVar10;
      uVar13 = 0;
      while (iVar10 = iStack_dc + uVar13, uVar14 = uVar13, *(char *)(iStack_dc + uVar13) != '\0') {
        iVar11 = func_0x0c1d880e(iVar10,iVar9,iStack_d4,iStack_e0,0,uStack_cc);
        uVar14 = iVar11 + uVar13;
        if ((int)sStack_ba <= iVar19 + iStack_e4) break;
        iVar19 = (int)(short)((short)iVar19 + (short)iStack_f0);
        uVar13 = iVar11 + uVar13;
      }
      if (iStack_e8 == 2) {
        iVar10 = func_0x0c1d8ab0(iVar10,uVar14 - uVar13,iVar9,iStack_d4,uStack_cc);
        iVar10 = (int)(short)((short)(iStack_e0 / 2) - (short)(iVar10 / 2));
      }
      else if (iStack_e8 == 3) {
        sVar7 = func_0x0c1d8ab0(iVar10,uVar14 - uVar13,iVar9,iStack_d4,uStack_cc);
        iVar10 = (int)(short)((short)uStack_ec - sVar7);
      }
      else {
        iVar10 = 0;
      }
      uStack_b4 = 0;
      uStack_c5 = 0;
      uStack_ac = 0;
      if (uVar14 == 0) {
        iVar19 = 0;
        uVar16 = uVar13;
      }
      else {
        uStack_cc = uStack_cc & 1;
        iVar19 = 0;
        uStack_b8 = uVar13;
        while (uVar16 = uStack_b8, uStack_b8 <= uVar14 - 1) {
          func_0x0c1d8a86(iStack_dc,&uStack_b4,&uStack_ac,&uStack_b8);
          if ((uStack_cc == 0) ||
             (iVar11 = func_0x0c1d87d4(&uStack_c5,*(undefined1 *)(iStack_dc + uStack_b8)),
             iVar11 == 0)) {
            sVar7 = func_0x0c1d2984(iVar9,uStack_b4,uStack_ac);
            sVar7 = sVar7 + (short)iVar10;
            iVar19 = iVar10;
            uVar16 = uVar13;
            if (sStack_bc < sVar7) break;
            iVar10 = (int)(short)(sVar7 + (short)iStack_d4);
            uVar13 = uStack_b8;
          }
        }
      }
      uStack_b8 = uVar16;
      iVar9 = func_0x0c1d2984(iVar9,uStack_b4,uStack_ac);
      if ((int)sStack_bc < iVar19 - iStack_d4) {
        bVar1 = 0;
      }
      else if (iVar9 + iStack_d4 + 1 + iVar19 < (int)sStack_bc) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      bVar3 = (bool)(bVar1 ^ 1);
    }
    bVar1 = *(byte *)(iVar8 + 0x60);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (!bVar3) {
          if (uStack_d0 != 1) {
            return;
          }
          *(uint *)(iVar8 + 0x58) = uStack_d8;
          *(undefined4 *)(iVar8 + 0x5c) = 0xffff;
          *(byte *)(iVar8 + 0x60) = bVar1 | 1;
          func_0x0c1bbaba(iVar8,0x300);
          goto LAB_0c1e4e32;
        }
        goto LAB_0c1e4d14;
      }
      if (uStack_d0 == 2) {
        *(uint *)(iVar8 + 0x5c) = uStack_d8;
      }
      else if ((uStack_d0 == 3) || (uStack_d0 == 8)) {
        func_0x0c1bba44(iVar8,0x300);
        goto LAB_0c1e4e32;
      }
    }
    else {
LAB_0c1e4e32:
      if (-1 < (int)((uint)*(byte *)(iVar8 + 0x60) << 0x1f)) {
LAB_0c1e4d14:
        if (uStack_d0 != 1) {
          return;
        }
      }
    }
    save_app_icon_file_bin(iVar8,uStack_d8);
    if (-1 < (int)((uint)*(byte *)(iVar8 + 0x60) << 0x1f)) {
      return;
    }
    uVar16 = *(uint *)(iVar8 + 0x58);
    uVar14 = *(uint *)(iVar8 + 0x5c);
    uVar13 = *(uint *)(iVar20 + 0x40);
    if (uVar14 <= uVar16 && uVar16 != uVar14) {
      if ((uVar14 == uVar13) && (uVar16 == *(uint *)(iVar20 + 0x44))) goto LAB_0c1e4d50;
      *(uint *)(iVar20 + 0x40) = uVar14;
      uVar17 = *(undefined4 *)(iVar8 + 0x58);
    }
    else if (uVar14 <= uVar16) {
      uVar17 = 0xffff;
      if ((uVar13 == 0xffff) && (*(int *)(iVar20 + 0x44) == 0xffff)) goto LAB_0c1e4d50;
      *(undefined4 *)(iVar20 + 0x40) = 0xffff;
    }
    else {
      if ((uVar16 == uVar13) && (uVar14 == *(uint *)(iVar20 + 0x44))) goto LAB_0c1e4d50;
      *(uint *)(iVar20 + 0x40) = uVar16;
      uVar17 = *(undefined4 *)(iVar8 + 0x5c);
    }
    *(undefined4 *)(iVar20 + 0x44) = uVar17;
    func_0x0c1bb38a(iVar8);
LAB_0c1e4d50:
    if ((uStack_d0 != 3) && (uStack_d0 != 8)) {
      return;
    }
    *(byte *)(iVar8 + 0x60) = *(byte *)(iVar8 + 0x60) & 0xfe;
    return;
  }
  uVar13 = *(uint *)param_2[4];
  if (uVar13 == 0x13) {
    iVar20 = *(int *)(iVar8 + 0x44) + 1;
    goto code_r0x0c1e4b32;
  }
  if (0x14 < uVar13) {
    if (uVar13 == 0x7f) {
      iVar20 = *(int *)(iVar8 + 0x44);
      save_app_icon_file_bin(iVar8,iVar20 + 1);
      if (iVar20 == *(int *)(iVar8 + 0x44)) {
        return;
      }
      goto code_r0x0c1e4c30;
    }
    goto LAB_0c1e4b64;
  }
  switch(uVar13) {
  case 2:
    iVar20 = 0;
    break;
  case 3:
    iVar20 = 0x7fff;
    break;
  case 8:
code_r0x0c1e4c30:
    factory_set_mode_cb(iVar8);
    return;
  case 10:
    if ((int)((uint)*(byte *)(iVar8 + 0x60) << 0x1c) < 0) {
      func_0x0c1c0ad4(iVar8,0x20,0);
      return;
    }
  default:
LAB_0c1e4b64:
    add_obj_event(iVar8);
    return;
  case 0x11:
    check_current_language_id
              (*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x44),&sStack_78);
    sVar7 = func_0x0c1ba810(iVar8,0);
    iVar20 = func_0x0c1ba7f6(iVar8,0);
    uStack_76 = ((uStack_76 + 1) - sVar7) - *(short *)(iVar20 + 8);
    sStack_78 = *(short *)(iVar8 + 0x40);
    iVar20 = *(int *)(iVar8 + 0x24);
    goto code_r0x0c1e4bb8;
  case 0x12:
    check_current_language_id
              (*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x44),&sStack_78);
    sVar7 = func_0x0c1ba810(iVar8,0);
    iVar20 = func_0x0c1ba7f6(iVar8,0);
    uStack_76 = uStack_76 + 1 + sVar7 + *(short *)(iVar20 + 8);
    sStack_78 = *(short *)(iVar8 + 0x40);
    iVar20 = *(int *)(iVar8 + 0x24);
    if ((short)((*(short *)(iVar20 + 0x1a) + 1) - *(short *)(iVar20 + 0x16)) <= uStack_76) {
      return;
    }
code_r0x0c1e4bb8:
    uVar17 = func_0x0c45958e(iVar20,&sStack_78);
    uVar2 = *(undefined2 *)(iVar8 + 0x40);
    save_app_icon_file_bin(iVar8,uVar17);
    *(undefined2 *)(iVar8 + 0x40) = uVar2;
    return;
  case 0x14:
    notifications_mass_data_page_handle(iVar8);
    return;
  }
code_r0x0c1e4b32:
  save_app_icon_file_bin(iVar8,iVar20);
  return;
}


