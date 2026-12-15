// bes_struct_combin_restore_table_patch @ 0xc1cef21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_struct_combin_restore_table_patch(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = *(ushort *)(_DAT_0c1cf208 + 4);
  uVar5 = func_0x0c28759c(param_1,auStack_38,(uint)uVar1);
  if (uVar5 != uVar1) {
    func_0x0ca4ef40(3,0,_DAT_0c1cf244,_DAT_0c1cf20c);
    return 0xffffffff;
  }
  uVar5 = uStack_30;
  uVar15 = uStack_2c;
  uVar10 = uStack_28;
  func_0x0ca4ef40(6,0,_DAT_0c1cf210,_DAT_0c1cf20c,uStack_30,uStack_2c,uStack_28);
  iVar2 = _DAT_0c1cf214;
  if ((iStack_24 != 0) && (iStack_24 != *(int *)(_DAT_0c1cf214 + 0x398))) {
    *(int *)(_DAT_0c1cf214 + 0x398) = iStack_24;
    if (iStack_24 == 1) {
      if ((*(char *)(iVar2 + 0x2c1) == '\x01') && (*(int *)(iVar2 + 0x374) != -1)) {
        iVar8 = *(int *)(iVar2 + 0x374) * 0x2c;
        iVar12 = *(int *)(iVar2 + iVar8 + 0x2d4);
        if ((iVar12 != 0) && (pcVar9 = *(code **)(iVar12 + 8), pcVar9 != (code *)0x0)) {
          (*pcVar9)(iVar2 + iVar8 + 0x2d4);
        }
        *(undefined4 *)(iVar2 + 0x374) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x378) = 0xffffffff;
        *(undefined1 *)(iVar2 + 0x339) = 0;
      }
      if (-1 < *(int *)(iVar2 + 0x2c8)) {
        func_0x0c1d152c(_DAT_0c1cf214,0);
      }
      func_0x0c1d1114(_DAT_0c1cf228);
      *(undefined2 *)(iVar2 + 0x2c1) = 0;
      func_0x0c1d10b8();
      func_0x0ca4ef40(6,0,_DAT_0c1cf23c,_DAT_0c1cf22c);
    }
    else {
      if (*(char *)(iVar2 + 0x2c3) != '\0') {
        uVar7 = extraout_r1;
        if (-1 < *(int *)(iVar2 + 0x2c8)) {
          func_0x0c1d152c(iVar2,1);
          uVar7 = extraout_r1_00;
        }
        func_0x0c1d1170(_DAT_0c1cf228,uVar7,*(undefined4 *)(iVar2 + 0xe4),0);
        *(undefined2 *)(iVar2 + 0x2c1) = 0;
        func_0x0c1d107c();
      }
      func_0x0ca4ef40(6,0,_DAT_0c1cf230,_DAT_0c1cf22c,uVar5,uVar15,uVar10);
    }
  }
  uVar4 = uStack_28;
  uVar13 = *(uint *)(iVar2 + 0xe8);
  uVar14 = *(uint *)(iVar2 + 0xec);
  if (uStack_2c == 0xffffffff) {
    if (uStack_28 == 0xffffffff) goto LAB_0c1cf01a;
    if (100 < uStack_28) {
      func_0x0ca4ef40(3,0,_DAT_0c1cf238,_DAT_0c1cf218,uStack_28,uVar15,uVar10);
      return 0xffffffff;
    }
    iVar12 = 0;
LAB_0c1cefde:
    if ((uVar13 != 0) && (uStack_28 <= uVar13)) {
LAB_0c1cf1a6:
      func_0x0ca4ef40(3,0,_DAT_0c1cf240,_DAT_0c1cf218,uVar13,uStack_28,uVar10);
      return 0xffffffff;
    }
    uStack_2c = *(uint *)(iVar2 + 0xe8);
    uVar14 = uStack_28;
LAB_0c1cefee:
    *(uint *)(iVar2 + 0xec) = uVar14;
    if (*(uint *)(iVar2 + 0xf0) == uStack_2c) goto LAB_0c1cef98;
LAB_0c1ceffa:
    uVar10 = 1;
  }
  else {
    if (100 < uStack_2c) {
      func_0x0ca4ef40(3,0,_DAT_0c1cf21c,_DAT_0c1cf218,uStack_2c,uVar15,uVar10);
      if (uVar4 == 0xffffffff) {
        return 0xffffffff;
      }
      if (100 < uStack_28) {
        func_0x0ca4ef40(3,0,_DAT_0c1cf2b8,_DAT_0c1cf2b4,uStack_28,uVar15,uVar10);
        return 0xffffffff;
      }
      iVar12 = -1;
      goto LAB_0c1cefde;
    }
    uVar13 = uStack_2c;
    if (uStack_28 != 0xffffffff) {
      if (100 < uStack_28) {
        func_0x0ca4ef40(3,0,_DAT_0c1cf238,_DAT_0c1cf218,uStack_28,uVar15,uVar10);
        if (uStack_2c != 0) {
          iVar12 = -1;
          goto LAB_0c1cef82;
        }
        iVar12 = -1;
        uVar14 = *(uint *)(iVar2 + 0xec);
        *(undefined4 *)(iVar2 + 0xe8) = 0;
        uVar3 = _DAT_0c1cf220;
        uVar7 = _DAT_0c1cf218;
        uStack_2c = 0;
        if (*(int *)(iVar2 + 0xf0) != 0) {
          *(undefined1 *)(iVar2 + 0x394) = 1;
          func_0x0ca4ef40(6,0,uVar3,uVar7,0,uVar14,1);
          return 0xffffffff;
        }
        goto LAB_0c1cef98;
      }
      if ((uStack_2c != 0) && (uStack_28 <= uStack_2c)) goto LAB_0c1cf1a6;
      iVar12 = 0;
      *(uint *)(iVar2 + 0xe8) = uStack_2c;
      uVar14 = uStack_28;
      goto LAB_0c1cefee;
    }
    if (uStack_2c != 0) {
      iVar12 = 0;
LAB_0c1cef82:
      if (uVar14 <= uStack_2c) {
        uStack_28 = uVar14;
        goto LAB_0c1cf1a6;
      }
      uVar14 = *(uint *)(iVar2 + 0xec);
      *(uint *)(iVar2 + 0xe8) = uStack_2c;
      if (*(uint *)(iVar2 + 0xf0) == uStack_2c) goto LAB_0c1cef98;
      goto LAB_0c1ceffa;
    }
    *(undefined4 *)(iVar2 + 0xe8) = 0;
    uVar3 = _DAT_0c1cf220;
    uVar7 = _DAT_0c1cf218;
    if (*(int *)(iVar2 + 0xf0) != 0) {
      uVar10 = 1;
      *(undefined1 *)(iVar2 + 0x394) = 1;
      func_0x0ca4ef40(6,0,uVar3,uVar7,0,uVar14,1);
      uVar5 = uStack_2c;
      uVar15 = uVar14;
      goto LAB_0c1cf01a;
    }
    uStack_2c = 0;
    iVar12 = 0;
LAB_0c1cef98:
    uVar10 = (uint)(*(uint *)(iVar2 + 0xf4) != uVar14);
  }
  *(char *)(iVar2 + 0x394) = (char)uVar10;
  func_0x0ca4ef40(6,0,_DAT_0c1cf220,_DAT_0c1cf218,uStack_2c,uVar14,uVar10);
  uVar5 = uStack_2c;
  uVar15 = uVar14;
  if (iVar12 != 0) {
    return 0xffffffff;
  }
LAB_0c1cf01a:
  if (4 < (int)uStack_30) {
    func_0x0ca4ef40(3,0,_DAT_0c1cf2c0,_DAT_0c1cf2bc,uVar5,uVar15,uVar10);
    return 0xffffffff;
  }
  if (uStack_30 != *(uint *)(iVar2 + 0x378)) {
    *(uint *)(iVar2 + 0x378) = uStack_30;
    if ((*(char *)(iVar2 + 0x2c3) == '\0') || (iVar12 = *(int *)(iVar2 + 0x374), iVar12 == -1)) {
      func_0x0ca4ef40(4,0,_DAT_0c1cf234,_DAT_0c1cf20c,uVar5,uVar15,uVar10);
    }
    else {
      iVar8 = iVar12 * 0x2c + iVar2;
      iVar6 = *(int *)(iVar8 + 0x2f0);
      iVar8 = *(int *)(iVar8 + 0x2f4);
      if (iVar6 == -1) {
        uVar7 = 0xffffffff;
        iVar8 = -1;
      }
      else {
        if (-1 < (int)uStack_30) {
          iVar11 = *(int *)(iVar2 + uStack_30 * 4 + 0xfc);
          if (iVar11 <= iVar8) {
            iVar8 = iVar11;
          }
        }
        iVar11 = iVar12 * 0x2c + iVar2;
        iVar6 = func_0x0c1d191c(*(undefined4 *)(iVar11 + 0x2d8),iVar6,iVar8);
        if (iVar6 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c1cf2c4,_DAT_0c1cf2bc,iVar6,uVar15,uVar10);
          return 0xffffffff;
        }
        uVar7 = *(undefined4 *)(iVar11 + 0x2f0);
      }
      func_0x0ca4ef40(6,0,_DAT_0c1cf224,_DAT_0c1cf20c,iVar8,
                      *(undefined4 *)(iVar12 * 0x2c + iVar2 + 0x2f4),uVar7);
    }
  }
  return 0;
}


