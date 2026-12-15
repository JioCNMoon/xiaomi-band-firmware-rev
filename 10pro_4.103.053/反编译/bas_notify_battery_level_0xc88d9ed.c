// bas_notify_battery_level @ 0xc88d9ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bas_notify_battery_level(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [28];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [7];
  int iStack_8c;
  
  iVar3 = func_0x0c597408();
  if (2.0 <= *(float *)(iVar3 + 0x78)) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(*(float *)(iVar3 + 0x74) == 0.0) << 0x1e;
    uVar11 = uVar1 | (uint)(0.0 <= *(float *)(iVar3 + 0x74)) << 0x1d;
    if ((bool)((byte)(uVar11 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
      iVar4 = func_0x0c5971f8(param_1);
      uVar5 = func_0x0c596218(param_1);
      uVar6 = func_0x0c596100(iVar4,0,0xc);
      iVar12 = (int)(*(float *)(iVar3 + 0x74) * fRam0c88dbc0 * fRam0c88dbc4);
      iVar9 = *(int *)(iVar4 + 0x1c) + *(int *)(iVar3 + 0x7c);
      iVar10 = *(int *)(iVar4 + 0x20) + *(int *)(iVar3 + 0x80);
      iStack_f8 = iVar9 - iVar12;
      iStack_f4 = iVar10 - iVar12;
      iStack_f0 = iVar12 + iVar9;
      iStack_ec = iVar12 + iVar10;
      auStack_a8[0] = uVar6;
      iVar7 = func_0x0c595ef8(auStack_e8,&iStack_f8,(undefined4 *)(iVar4 + 0x1c));
      if (iVar7 != 0) {
        iVar7 = func_0x0c596e10(uVar5,0x10,auStack_e8);
        if (iVar7 != 0) {
          uVar16 = func_0x0c5977c8();
          iVar8 = (int)uVar16;
          if (iVar8 != 0) {
            uVar15 = VectorSignedToFloat(iVar9,(byte)(uVar11 >> 0x16) & 3);
            uVar14 = VectorSignedToFloat(iVar10,(byte)(uVar11 >> 0x16) & 3);
            uStack_100 = 0xffffffe6;
            uStack_104 = 0xffff;
            uStack_102 = 0xff;
            uVar13 = VectorSignedToFloat(iVar12,(byte)(uVar11 >> 0x16) & 3);
            uStack_fc = 0xff00;
            lVar2 = (ulonglong)_DAT_0c88dbc8 *
                    (ulonglong)
                    ((uint)(0.0 < *(float *)(iVar3 + 0x78)) * (int)*(float *)(iVar3 + 0x78) * 0x19);
            uStack_101 = (undefined1)((ulonglong)lVar2 >> 0x27);
            func_0x0c595cb0(uVar15,uVar14,uVar13,iVar8,(int)((ulonglong)uVar16 >> 0x20),(int)lVar2);
            func_0x0c5974d8(iVar8,&uStack_104,2);
            func_0x0c595e98(iVar8,0xff);
            iVar3 = func_0x0c597618(0);
            if (iVar3 == 0) {
              func_0x0c5967b8(iVar8);
            }
            else {
              uStack_10c = uVar15;
              uStack_108 = uVar14;
              func_0x0c595bf8(uVar13,uVar13,iVar3,&uStack_10c);
              func_0x0c596398(iVar8,iVar3);
              func_0x0c597280(iVar8);
              func_0x0c596c58(iVar3);
              func_0x0c5967b8(iVar8);
              func_0x0c595d20(auStack_d8);
              uStack_bc = *(undefined4 *)(iVar4 + 0x1c);
              uStack_b8 = *(undefined4 *)(iVar4 + 0x20);
              uStack_b4 = *(undefined4 *)(iVar4 + 0x24);
              uStack_b0 = *(undefined4 *)(iVar4 + 0x28);
              uStack_ac = uVar6;
              func_0x0c595f50(iVar7,auStack_d8);
            }
          }
          func_0x0c595bc0(auStack_a8);
          iStack_8c = iVar7;
          func_0x0c595b78(uVar5,auStack_a8,auStack_e8);
          return;
        }
      }
    }
  }
  return;
}


