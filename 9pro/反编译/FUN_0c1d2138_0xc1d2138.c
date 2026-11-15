//  @ 0xc1d2138  (thumb)

void FUN_0c1d2138(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iStack_dc;
  int iStack_d4;
  short sStack_cc;
  short sStack_ca;
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  short sStack_c0;
  short sStack_be;
  short sStack_bc;
  short sStack_ba;
  undefined1 auStack_b8 [4];
  short sStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [4];
  int iStack_98;
  short sStack_80;
  short sStack_7e;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  short *psStack_4c;
  short *psStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_30;
  
  piVar7 = (int *)FUN_0c1d2110(param_1,param_3);
  if ((1 < (*(ushort *)(piVar7 + 2) & 0x7fff)) &&
     ((*(char *)((int)piVar7 + 9) < '\0' || (*piVar7 != 0)))) {
    sVar4 = FUN_0c1ba2b8(param_1,0);
    sVar5 = FUN_0c1ba6ac(param_1,0);
    iVar8 = watch_sleep(param_1);
    uVar2 = *(ushort *)(param_1 + 0x84);
    FUN_0c1c3e1c(auStack_9c);
    FUN_0c1baae4(param_1,0x60000,auStack_9c);
    sVar3 = *(short *)(param_1 + 0x14);
    sVar6 = interconnect_state_set(param_1);
    if (param_3 == 2) {
      if (*(char *)((int)piVar7 + 9) < '\0') {
        iStack_d4 = FUN_0c1ba19a(param_1,0x60000);
      }
      else {
        iStack_d4 = 0;
      }
      sVar11 = *(short *)(param_1 + 0x1a);
      if ((int)*(short *)(*(int *)(param_2 + 0xc) + 6) < (int)sVar11) {
        return;
      }
      if ((int)*(short *)(iStack_98 + 8) + sVar11 + iStack_d4 + (int)(short)*piVar7 <
          (int)*(short *)(*(int *)(param_2 + 0xc) + 2)) {
        return;
      }
    }
    else {
      if (*(char *)((int)piVar7 + 9) < '\0') {
        iStack_d4 = FUN_0c1ba18c(param_1,0x60000);
      }
      else {
        iStack_d4 = 0;
      }
      sVar11 = *(short *)(param_1 + 0x16);
    }
    iVar8 = (uint)uVar2 * iVar8;
    iStack_dc = iVar8 * 0x100 >> 0x10;
    sVar6 = (sVar4 + sVar5 + sVar3) - sVar6;
    FUN_0c1c3e60(auStack_b8);
    FUN_0c1bac18(param_1,0x60000,auStack_b8);
    uStack_b0 = 0;
    uStack_b2 = 0;
    FUN_0c1bf0b8(auStack_70,param_2);
    uStack_6c = 0x2c6833d0;
    uStack_68 = 6;
    uStack_3c = 0x60000;
    uStack_38 = 2;
    puStack_5c = auStack_9c;
    iVar13 = param_3 + -2;
    if (iVar13 != 0) {
      iVar13 = 1;
    }
    puStack_58 = auStack_b8;
    if ((*(byte *)(param_1 + 0x88) & 7) == 2) {
      iVar10 = FUN_0c1c96b0(param_1,0);
      iVar10 = (uint)*(ushort *)(param_1 + 0x84) * iVar10;
      iVar1 = iVar10 >> 8;
      sVar3 = (short)((iStack_dc + iVar1) / (int)(uint)*(ushort *)(param_1 + 0x82));
      sVar6 = sVar6 + (short)((sVar3 - iVar1) / 2);
      iStack_dc = (int)(short)(((short)((uint)iVar8 >> 8) + (short)((uint)iVar10 >> 8)) - sVar3);
    }
    uVar15 = 0;
    uVar12 = (*(ushort *)((int)piVar7 + 6) & 0x7fff) * ((*(ushort *)(piVar7 + 2) & 0x7fff) - 1);
    iVar8 = param_1 + iVar13 * 2;
    sStack_c6 = sVar11;
    do {
      uVar14 = *(ushort *)((int)piVar7 + 6) & 0x7fff;
      uVar9 = uVar15 / uVar14;
      uVar14 = uVar14 * uVar9;
      sStack_cc = (short)((uVar15 * (iStack_dc - sStack_b4)) / uVar12) + sVar6;
      if (param_3 == 2) {
        if (uVar15 == uVar14) {
          sStack_ca = (short)*piVar7;
        }
        else {
          sStack_ca = *(short *)((int)piVar7 + 2);
        }
      }
      else {
        if (uVar15 == uVar14) {
          sStack_ca = (short)*piVar7;
        }
        else {
          sStack_ca = *(short *)((int)piVar7 + 2);
        }
        sStack_ca = -sStack_ca;
      }
      sStack_ca = sStack_c6 + sStack_ca;
      psStack_4c = &sStack_c8;
      psStack_48 = &sStack_cc;
      sStack_c8 = sStack_cc;
      if ((*(byte *)(param_1 + 0x88) & 7) == 3) {
        uVar9 = func_0x0c1d8286(uVar15,0,uVar12,(int)*(short *)(iVar8 + 0x74),
                                (int)*(short *)(iVar8 + 0x78));
      }
      uStack_30 = uVar9;
      if ((uVar15 == uVar14) && (*(char *)((int)piVar7 + 9) < '\0')) {
        func_0x0c068350(auStack_ac,0x10,0x2c683dc1,uVar9);
        puStack_5c = auStack_9c;
        uStack_40 = 0x10;
        puStack_44 = auStack_ac;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70);
        func_0x0c1d9f40(&sStack_c4,puStack_44,iStack_98,(int)sStack_7e,(int)sStack_80,0x1fff,0);
        sStack_bc = (short)((uint)(((int)sStack_c4 - ((int)sStack_c4 >> 0x1f)) * 0x8000) >> 0x10);
        sStack_c0 = sStack_cc - sStack_bc;
        sStack_bc = sStack_cc + sStack_bc;
        if (param_3 == 2) {
          sStack_be = (short)iStack_d4 + sStack_ca;
          sStack_ba = sStack_be + sStack_c2;
        }
        else {
          sStack_ba = sStack_ca - (short)iStack_d4;
          sStack_be = sStack_ba - sStack_c2;
        }
        if ((*(short *)(param_1 + 0x14) <= sStack_bc) && (sStack_c0 <= *(short *)(param_1 + 0x18)))
        {
          FUN_0c1c5d14(param_2,auStack_9c,&sStack_c0,puStack_44,0);
        }
      }
      else {
        puStack_44 = (undefined1 *)0x0;
        uStack_40 = 0;
        puStack_5c = (undefined1 *)0x0;
        FUN_0c1c0ad4(param_1,0x1b,auStack_70);
      }
      if (((int)*(short *)(param_1 + 0x14) <= (int)sStack_c8 + (int)sStack_b4 / 2) &&
         ((int)sStack_cc - (int)sStack_b4 / 2 <= (int)*(short *)(param_1 + 0x18))) {
        disconnect_all_devices(param_2,auStack_b8,&sStack_c8,&sStack_cc);
      }
      uVar15 = uVar15 + 1;
      FUN_0c1c0ad4(param_1,0x1c,auStack_70);
    } while (uVar15 <= uVar12);
  }
  return;
}


