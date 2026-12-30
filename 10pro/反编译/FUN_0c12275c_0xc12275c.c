// FUN_0c12275c @ 0xc12275c  (thumb)

int FUN_0c12275c(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uStack_44;
  int iStack_34;
  int iStack_30;
  char *apcStack_2c [2];
  
  iStack_34 = 0;
  iStack_30 = 0;
  iVar7 = FUN_0c114408(param_2,0,0);
  if (iVar7 < 0) {
    decode_update_device_info_frame(0xfffffff2);
  }
  else {
    cVar14 = *param_2;
    if (cVar14 == '\0') {
LAB_0c1227be:
      if ((param_3 & 4) == 0) {
        uStack_44 = param_3 & 0xfffffff7;
        uVar19 = 0;
      }
      else {
        uVar19 = param_3 & 0xc;
        uStack_44 = param_3;
        if (uVar19 == 0xc) {
          uStack_44 = param_3 & 0xffffffdf;
        }
      }
      decode_start_networking_frame();
      iVar7 = 0;
      do {
        if (*(short *)(iVar7 * 4 + 0x200eeffa) < 1) {
          *(undefined4 *)(iVar7 * 4 + 0x200eeff8) = 0x1ffff;
          iVar13 = 0;
          goto LAB_0c12280e;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 100);
      goto LAB_0c122926;
    }
    iVar13 = 0;
    iVar7 = 0;
    pcVar8 = param_2;
    do {
      while (iVar13 = iVar13 + 1, cVar14 == '/') {
        pcVar8 = pcVar8 + 1;
        cVar14 = *pcVar8;
        iVar7 = iVar7 + 1;
        if (cVar14 == '\0') goto LAB_0c1227be;
        if (iVar7 == 100) goto LAB_0c1227a0;
        iVar13 = 0;
      }
      cVar14 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
      if (cVar14 == '\0') goto LAB_0c1227be;
    } while (iVar13 != 0xff);
LAB_0c1227a0:
    decode_update_device_info_frame(0xffffffdc);
  }
  return -1;
LAB_0c12280e:
  iVar16 = iVar13 * 0x10;
  iVar18 = iVar13 * 0x10;
  if (0 < (int)((uint)*(ushort *)(iVar16 + 0x200ef18a) << 0x14) >> 0x16) goto LAB_0c122806;
  *(short *)(iVar7 * 4 + 0x200eeff8) = (short)iVar13;
  *(undefined4 *)(iVar16 + 0x200ef18c) = 0;
  *(undefined4 *)(iVar16 + 0x200ef190) = 0;
  *(undefined4 *)(iVar16 + 0x200ef194) = 0;
  *(undefined4 *)(iVar18 + 0x200ef188) = 0x7ffc0;
  iVar13 = FUN_0c1220e0(param_1,param_2,apcStack_2c,0,0,0);
  if (iVar13 != 0) {
    if (((*apcStack_2c[0] == '.') && (apcStack_2c[0][1] == '.')) && (apcStack_2c[0][2] == '\0')) {
      iVar13 = *(int *)(iVar13 + 0x1c);
    }
    else if (((*apcStack_2c[0] != '.') || (apcStack_2c[0][1] != '\0')) && (*apcStack_2c[0] != '\0'))
    {
      iVar13 = FUN_0c1186c8();
    }
  }
  uVar15 = (param_3 & 3) - 2;
  uVar9 = FUN_0c11848c(iVar13);
  iVar13 = FUN_0c122018(uVar9,0,&iStack_30);
  if (iVar13 == 0) {
LAB_0c12288e:
    iVar13 = FUN_0c1220e0(param_1,param_2,apcStack_2c,0,&iStack_34,&iStack_30);
    if (iVar13 == 0) {
      if (iStack_34 == 0) {
        if (iStack_30 == 0) {
LAB_0c122ba0:
          decode_update_device_info_frame(0xfffffffe);
          FUN_0c1218c0(iVar7);
        }
        else {
          decode_update_device_info_frame(0xffffffd8);
          FUN_0c1218c0(iVar7);
        }
      }
      else {
        decode_update_device_info_frame(0xffffffec);
        FUN_0c1218c0(iVar7);
      }
      goto LAB_0c12292e;
    }
    if (iStack_30 == 0) {
      if ((param_3 & 4) == 0) goto LAB_0c122ba0;
      iVar16 = *(int *)(iVar13 + 8);
      if (*(int *)(iVar16 + 0xe8) == 0) {
        if ((*(int *)(iVar16 + 0x48) != 0) &&
           (*(int *)(iVar16 + 0x48) < *(int *)(iVar16 + 0x160) - *(int *)(iVar16 + 0xdd0))) {
          decode_update_device_info_frame(0xffffffe9);
          goto LAB_0c1228ec;
        }
        uVar19 = 0;
        iVar13 = FUN_0c11b22c(iVar13,apcStack_2c[0],param_4,0,0);
        if (iVar13 != 0) {
          bVar6 = false;
          goto LAB_0c122a06;
        }
        decode_update_device_info_frame(0xffffffe4);
      }
      else {
        decode_update_device_info_frame(0xffffffe2);
      }
    }
    else {
      decode_update_device_info_frame(0xffffffd8);
    }
  }
  else {
    uVar11 = param_3 & 1;
    if (*(int *)(iVar13 + 0x78) != 1) {
      if (*(int *)(iVar13 + 0x78) != 3) goto LAB_0c12288e;
      decode_update_device_info_frame(0xffffffeb);
      if (uVar11 != 0) {
        uVar19 = 1;
        bVar6 = true;
        uVar17 = 0x382;
        uVar21 = 0x380;
        goto LAB_0c122b1c;
      }
      goto LAB_0c1228ec;
    }
    if (uVar19 != 0xc) {
      if (uVar11 != 0) {
        uVar19 = 0;
        bVar6 = false;
        uVar17 = uVar19;
        uVar21 = uVar19;
        goto LAB_0c122b1c;
      }
      if (1 < uVar15) {
        uVar19 = 0;
        bVar6 = false;
        goto LAB_0c12294e;
      }
      if (*(int *)(iVar13 + 0x34) << 0x18 < 0) {
        if (*(int *)(*(int *)(iVar13 + 8) + 0xe8) == 0) {
          uVar19 = 0;
          bVar6 = false;
          goto LAB_0c12294e;
        }
      }
      else {
LAB_0c122c44:
        if (*(int *)(*(int *)(iVar13 + 8) + 0xe8) == 0) goto LAB_0c122b32;
      }
LAB_0c122c52:
      decode_update_device_info_frame(0xffffffe2);
      FUN_0c1218c0(iVar7);
      goto LAB_0c12292e;
    }
    decode_update_device_info_frame(0xffffffef);
    if (uVar11 == 0) goto LAB_0c1228ec;
    uVar19 = 0;
    uVar17 = 0x38c;
    uVar21 = 0x38a;
    bVar6 = false;
LAB_0c122b1c:
    uVar20 = *(uint *)(iVar13 + 0x34);
    if ((uVar20 & 0x100) != 0) {
      if (uVar15 < 2) {
        if ((uVar20 & 0x80) == 0) goto LAB_0c122c3e;
        if (uVar17 == 0) goto LAB_0c122bc0;
        if (uVar21 == 0) goto LAB_0c12294e;
        goto LAB_0c1228ec;
      }
      if (uVar17 == 0) {
LAB_0c122bcc:
        if (uVar21 != 0) goto LAB_0c122b32;
      }
      else if (uVar21 != 0) goto LAB_0c1228ec;
LAB_0c12294e:
      iVar16 = 0;
      bVar4 = true;
      bVar5 = false;
      bVar3 = false;
      bVar2 = true;
      do {
        iVar10 = iVar16 * 0x10;
        iVar12 = iVar16 * 0x10;
        iVar16 = iVar16 + 1;
        if (((0 < (int)((uint)*(ushort *)(iVar10 + 0x200ef18a) << 0x14) >> 0x16) &&
            (iVar10 = (*(int *)(iVar12 + 0x200ef188) << 0xe) >> 0x14, -1 < iVar10)) &&
           (*(int *)(iVar10 * 8 + 0x200ef7cc) == iVar13)) {
          bVar1 = *(byte *)(iVar12 + 0x200ef188);
          if ((bVar1 & 0x10) == 0) {
            bVar2 = false;
          }
          if ((bVar1 & 0x20) == 0) {
            bVar4 = false;
          }
          if ((bVar1 & 2) != 0) {
            bVar3 = true;
          }
          if ((bVar1 & 4) != 0) {
            bVar5 = true;
          }
        }
      } while (iVar16 != 100);
      if ((((!bVar2) && (uVar11 != 0)) ||
          (((-1 < (int)(param_5 << 0x1f) && (bVar3)) || ((!bVar4 && (uVar15 < 2)))))) ||
         ((-1 < ((int)param_5 >> 1) << 0x1f && (bVar5)))) {
        decode_update_device_info_frame(0xfffffff0);
        FUN_0c1218c0(iVar7);
        goto LAB_0c12292e;
      }
LAB_0c122a06:
      iVar16 = FUN_0c11848c(iVar13);
      if (iVar16 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_0c11848c();
      }
      uVar11 = 0;
      do {
        if (*(int *)(uVar11 * 8 + 0x200ef7cc) == iVar10) goto LAB_0c122a74;
        uVar11 = uVar11 + 1;
      } while (uVar11 != 100);
      uVar11 = 0;
      do {
        if (*(int *)(uVar11 * 8 + 0x200ef7cc) == 0) goto LAB_0c122a74;
        uVar11 = uVar11 + 1;
      } while (uVar11 != 100);
      uVar11 = 0xffffffff;
      iVar10 = -8;
      goto LAB_0c122a98;
    }
    if (uVar15 < 2) {
      if ((uVar20 & 0x80) == 0) {
LAB_0c122c3e:
        if (uVar17 == 0) goto LAB_0c122c44;
      }
      else if (uVar17 == 0) {
        uVar21 = 0x391;
LAB_0c122bc0:
        if (*(int *)(*(int *)(iVar13 + 8) + 0xe8) != 0) goto LAB_0c122c52;
        goto LAB_0c122bcc;
      }
    }
    else if (uVar17 == 0) {
LAB_0c122b32:
      decode_update_device_info_frame(0xfffffff3);
      FUN_0c1218c0(iVar7);
      goto LAB_0c12292e;
    }
  }
LAB_0c1228ec:
  FUN_0c1218c0(iVar7);
  iVar7 = -1;
  goto LAB_0c1228f6;
LAB_0c122806:
  iVar13 = iVar13 + 1;
  if (iVar13 == 100) goto LAB_0c122920;
  goto LAB_0c12280e;
LAB_0c122a74:
  iVar10 = uVar11 * 8;
  if (*(int *)(iVar10 + 0x200ef7cc) == 0) {
    iVar12 = 1;
  }
  else {
    iVar12 = *(int *)(uVar11 * 8 + 0x200ef7c8) + 1;
  }
  *(int *)(uVar11 * 8 + 0x200ef7c8) = iVar12;
  *(int *)(iVar10 + 0x200ef7cc) = iVar16;
LAB_0c122a98:
  *(uint *)(iVar18 + 0x200ef188) =
       (uVar11 & 0xfff) << 6 |
       (param_3 & 1) << 1 | uVar19 | (uint)(uVar15 < 2) << 2 | uStack_44 >> 1 & 8 |
       (param_5 & 1) << 4 | ((int)param_5 >> 1 & 1U) << 5 |
       *(uint *)(iVar18 + 0x200ef188) & 0xfffc0000;
  if (bVar6) {
    *(undefined4 *)(iVar18 + 0x200ef190) = 0;
    *(int *)(iVar13 + 0x74) = iVar10 + 0x200ef7c8;
  }
  else {
    *(undefined4 *)(iVar18 + 0x200ef190) = 0;
    *(undefined4 *)(iVar18 + 0x200ef194) = 0;
    *(int *)(iVar13 + 0x74) = iVar10 + 0x200ef7c8;
    if (((int)(uStack_44 << 0x1a) < 0) && ((int)((uint)*(byte *)(iVar18 + 0x200ef188) << 0x1d) < 0))
    {
      FUN_0c11aee0(iVar13);
    }
  }
  goto LAB_0c1228f6;
LAB_0c122920:
  *(undefined2 *)(iVar7 * 4 + 0x200eeffa) = 0;
LAB_0c122926:
  decode_update_device_info_frame(0xffffffe9);
LAB_0c12292e:
  iVar7 = -1;
LAB_0c1228f6:
  FUN_0c1143b4();
  return iVar7;
}


