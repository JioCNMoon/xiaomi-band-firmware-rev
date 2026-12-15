// FUN_0c1fd7f8 @ 0xc1fd7f8  (thumb)

undefined4 FUN_0c1fd7f8(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_64;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (*(short *)(param_1 + 0x10) == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 2;
  }
  func_0x0c596e18(&iStack_58,0,0x30);
  uVar8 = (uint)*(ushort *)(param_1 + 0x12);
  if (uVar8 == 0) {
    uVar8 = 1;
    uStack_4c = 1;
    uStack_3c = 1;
    uStack_64 = 0x20;
  }
  else {
    uStack_64 = uVar8;
    uStack_4c = uVar8;
    uStack_3c = uVar8;
    if (uVar8 == 1) {
      FUN_0ca4ef40(0xa04,0,0x2cbd87e4,0x2cd8053c);
      uStack_64 = 2;
    }
  }
  cVar7 = *(char *)(param_2 + 9);
  if (cVar7 != ' ') {
    uVar1 = *(int *)(param_2 + 0x10) + -1 + (uint)*(ushort *)(param_1 + 0x10) * 0x20 >>
            *(sbyte *)(param_2 + 7);
    *(char *)(param_2 + 8) = (char)uVar1;
    iStack_58 = (*(int *)(param_1 + 0x1c) - (uVar1 & 0xff)) - uVar8;
    iStack_48 = iStack_58;
  }
  uVar8 = (uint)param_1[2];
  if (uVar8 == 0xff) {
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (uVar8 < 0x800) {
      param_1[2] = 0;
      cVar7 = *(char *)(param_2 + 9);
      uVar8 = 7;
    }
    else if (uVar8 < 0x1000) {
      param_1[2] = 1;
      cVar7 = *(char *)(param_2 + 9);
      uVar8 = 7;
    }
    else if (uVar8 < 0x2000) {
      param_1[2] = 2;
      cVar7 = *(char *)(param_2 + 9);
      uVar8 = 7;
    }
    else if (uVar8 < 0x4000) {
      param_1[2] = 3;
      cVar7 = *(char *)(param_2 + 9);
      uVar8 = 7;
    }
    else {
      bVar14 = uVar8 < 0x8000;
      if (bVar14) {
        uVar8 = 4;
      }
      bVar4 = (byte)uVar8;
      if (!bVar14) {
        bVar4 = 5;
      }
      param_1[2] = bVar4;
      cVar7 = *(char *)(param_2 + 9);
      uVar8 = 7;
    }
  }
  uStack_2c = uStack_64;
  if (cVar7 == '\0') goto LAB_0c1fd91c;
LAB_0c1fd87e:
  if (cVar7 == '\f') goto LAB_0c1fd91c;
  uVar1 = uStack_50;
  if (cVar7 == '\x10') goto LAB_0c1fd888;
joined_r0x0c1fd8f2:
  if (uVar1 == 0) goto joined_r0x0c1fdb96;
LAB_0c1fd9ac:
  if (cVar7 != '\0') goto joined_r0x0c1fdba6;
  if (uStack_40 <= uVar1) goto LAB_0c1fdbaa;
  goto LAB_0c1fd9ba;
joined_r0x0c1fdb96:
  if (uStack_40 == 0) {
    bVar4 = param_1[2];
    do {
      uVar1 = (uint)bVar4;
      if (cVar7 == ' ') {
        iVar9 = (*(int *)(param_1 + 0x1c) - uStack_64) - (1 << uVar1);
        uVar10 = *(uint *)(param_2 + 0x10);
        uVar11 = (uint)*param_1;
        if (uVar1 == 0) {
          uVar12 = uVar11 + (uVar10 >> 2);
          uVar10 = iVar9 + 3;
        }
        else if (uVar1 == 1) {
          uVar12 = uVar11 + (uVar10 >> 1);
          uVar10 = iVar9 + 6;
        }
        else {
          uVar12 = (uVar10 << (uVar1 - 2 & 0xff)) + uVar11;
          uVar10 = (1 << (uVar1 + 1 & 0xff)) + (*(int *)(param_1 + 0x1c) - uStack_64);
        }
        iStack_38 = iVar9;
        iStack_34 = FUN_0ca9dd58(uVar12 + uVar10 + -1,
                                 (uint)CARRY4(uVar12,uVar10) - (uint)(uVar12 + uVar10 == 0),uVar12,0
                                );
        if (iStack_34 != 0) {
          uVar10 = iStack_34 << (*(byte *)(param_2 + 7) - 2 & 0xff);
          if (0xfffffef < uVar10) {
            uVar10 = 0xffffff0;
          }
          uStack_30 = iVar9 - uVar11 * iStack_34 >> uVar1;
          if ((uVar10 < uStack_30 + 3) || (uStack_30 < 0xfff4)) {
            FUN_0ca4ef40(0xa04,0,0x2cbd8918,0x2cd80500,0xfff4,uStack_30,uVar10 - 3);
            FUN_0ca4ef40(0xa04,0,0x2cbd8960,0x2cd8053c,1 << param_1[2]);
            uVar1 = (uint)param_1[2];
            iStack_34 = 0;
            uStack_30 = 0;
            goto LAB_0c1fd904;
          }
        }
        *(int *)(param_2 + 0x14) = iStack_34;
        *(uint *)(param_2 + 0x18) = uStack_30;
        *(undefined1 *)(param_2 + 9) = 0x20;
        goto LAB_0c1fd9c8;
      }
LAB_0c1fd904:
      param_1[2] = (byte)(uVar1 + 1);
      if (uVar8 < (uVar1 + 1 & 0xff)) {
        FUN_0ca4ef40(0xa03,0,0x2cbd899c,0x2cd80554);
        return 0xffffffe9;
      }
      cVar7 = *(char *)(param_2 + 9);
      if (cVar7 != '\0') goto LAB_0c1fd87e;
LAB_0c1fd91c:
      iVar9 = iStack_58;
      uVar10 = (uint)param_1[2];
      uVar12 = *(uint *)(param_2 + 0x10);
      uVar11 = (uint)*param_1;
      iVar3 = (short)(ushort)*param_1 * 3 + (uVar12 << (uVar10 + 1 & 0xff));
      uVar13 = iVar3 - 1;
      uVar1 = (1 << (uVar10 + 2 & 0xff)) + (1 << (uVar10 + 1 & 0xff)) + iStack_58 * 3;
      iStack_54 = FUN_0ca9dd58(uVar1 + uVar13,((iVar3 != 0) - 1) + (uint)CARRY4(uVar1,uVar13));
      if (iStack_54 == 0) {
LAB_0c1fd9a0:
        if (cVar7 != '\0') {
          cVar7 = '\f';
          uVar1 = uStack_50;
          goto joined_r0x0c1fd8f2;
        }
LAB_0c1fd894:
        uVar13 = uVar10;
        if (uVar10 != 0) goto LAB_0c1fdb14;
LAB_0c1fd8a0:
        uVar2 = uVar11 + (uVar12 >> 1);
        uVar12 = iStack_48 + 2;
        uVar13 = uVar10;
      }
      else {
        uVar13 = *(byte *)(param_2 + 7) + 1;
        uVar1 = iStack_54 << (uVar13 & 0xff);
        if (uVar1 < 0x2fd3) {
          uVar13 = 0xaaaaaaab;
          uVar2 = uVar1;
        }
        else {
          uVar2 = 0xff0;
        }
        uStack_50 = iVar9 - iStack_54 * uVar11 >> uVar10;
        if (uVar1 < 0x2fd3) {
          uVar2 = (uint)((ulonglong)uVar13 * (ulonglong)uVar2 >> 0x20);
        }
        if (uVar1 < 0x2fd3) {
          uVar2 = uVar2 >> 1;
        }
        if (uStack_50 + 2 <= uVar2) goto LAB_0c1fd9a0;
        FUN_0ca4ef40(0xa04,0,0x2cbd8820,0x2cd80528,uStack_50,uVar2 - 2);
        FUN_0ca4ef40(0xa04,0,0x2cbd8858,0x2cd8053c,1 << param_1[2]);
        cVar7 = *(char *)(param_2 + 9);
        iStack_54 = 0;
        uStack_50 = 0;
        if (cVar7 != '\0') {
          if (cVar7 == '\x10') {
LAB_0c1fd888:
            uVar10 = (uint)param_1[2];
            uVar11 = (uint)*param_1;
            uVar12 = *(uint *)(param_2 + 0x10);
            goto LAB_0c1fd894;
          }
          goto joined_r0x0c1fdb96;
        }
        uVar10 = (uint)param_1[2];
        uVar11 = (uint)*param_1;
        uVar12 = *(uint *)(param_2 + 0x10);
        uVar13 = uVar10;
        if (uVar10 == 0) goto LAB_0c1fd8a0;
LAB_0c1fdb14:
        uVar10 = 0;
        uVar2 = (uVar12 << (uVar13 - 1 & 0xff)) + uVar11;
        uVar12 = (1 << (uVar13 + 1 & 0xff)) + iStack_48;
      }
      iVar9 = iStack_48;
      uVar1 = uStack_50;
      iStack_44 = FUN_0ca9dd58(uVar2 + uVar12 + -1,
                               (uVar10 + CARRY4(uVar2,uVar12)) - (uint)(uVar2 + uVar12 == 0),uVar2,0
                              );
      if (iStack_44 == 0) goto joined_r0x0c1fd8f2;
      uVar10 = iStack_44 << (*(byte *)(param_2 + 7) - 1 & 0xff);
      if (0xffef < uVar10) {
        uVar10 = 0xfff0;
      }
      uStack_40 = iVar9 - uVar11 * iStack_44 >> uVar13;
      if ((uStack_40 + 2 <= uVar10) && (0xff0 < uStack_40)) goto joined_r0x0c1fd8f2;
      FUN_0ca4ef40(0xa04,0,0x2cbd8894,0x2cd80514,0xff1,uStack_40,uVar10 - 2);
      FUN_0ca4ef40(0xa04,0,0x2cbd88dc,0x2cd8053c,1 << param_1[2]);
      iStack_44 = 0;
      uStack_40 = 0;
      cVar7 = *(char *)(param_2 + 9);
      if (uVar1 != 0) goto LAB_0c1fd9ac;
      bVar4 = param_1[2];
    } while( true );
  }
  if (cVar7 != '\0') {
    uVar1 = 0;
joined_r0x0c1fdba6:
    if (cVar7 != '\x10') {
LAB_0c1fdbaa:
      *(int *)(param_2 + 0x14) = iStack_54;
      *(uint *)(param_2 + 0x18) = uVar1;
      *(undefined1 *)(param_2 + 9) = 0xc;
      uStack_64._0_2_ = (undefined2)uStack_4c;
      goto LAB_0c1fd9c8;
    }
  }
LAB_0c1fd9ba:
  *(int *)(param_2 + 0x14) = iStack_44;
  *(uint *)(param_2 + 0x18) = uStack_40;
  *(undefined1 *)(param_2 + 9) = 0x10;
  uStack_64._0_2_ = (undefined2)uStack_3c;
LAB_0c1fd9c8:
  *(undefined2 *)(param_1 + 0x12) = (undefined2)uStack_64;
  *(undefined1 *)(param_2 + 4) = 0xeb;
  *(undefined4 *)(param_2 + 0x24) = 0x2cd80568;
  bVar4 = *(byte *)(param_2 + 9);
  *(undefined1 *)(param_2 + 6) = 0x90;
  *(undefined2 *)(param_2 + 10) = 0x81;
  if (bVar4 == 0x20) {
    *(undefined1 *)(param_2 + 5) = 0x58;
    *(undefined1 *)(param_2 + 0x20) = 0x77;
    *(char *)(param_2 + 8) = (char)(1 << param_1[2]);
    uVar6 = *(ushort *)(param_1 + 0xe);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if ((uVar6 < 2) || (*(ushort *)(param_1 + 0x12) <= uVar6)) {
      FUN_0ca4ef40(0xa03,0,0x2cbd89c8,0x2cd80554,uVar6);
      uVar6 = *(ushort *)(param_1 + 0x12);
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      if (1 < uVar6) {
        uVar5 = uVar6 - 1;
        *(ushort *)(param_1 + 0xe) = uVar6 - 1;
        uVar6 = uVar5;
        if (6 < uVar5) {
          uVar6 = 6;
        }
        if (6 < uVar5) {
          *(ushort *)(param_1 + 0xe) = uVar6;
        }
      }
    }
    bVar4 = *(byte *)(param_2 + 9);
  }
  else {
    *(undefined1 *)(param_2 + 5) = 0x3c;
    *(undefined1 *)(param_2 + 0x20) = 0x5b;
  }
  param_1[1] = bVar4;
  return 0;
}


