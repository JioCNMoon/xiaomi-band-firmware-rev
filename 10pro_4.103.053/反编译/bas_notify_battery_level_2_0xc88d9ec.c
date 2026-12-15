// bas_notify_battery_level_2 @ 0xc88d9ec  (thumb)

void bas_notify_battery_level_2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  float fStack_10c;
  float fStack_108;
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
  
  iVar1 = func_0x0c597408();
  if ((2.0 < *(float *)(iVar1 + 0x78)) && (0.0 < *(float *)(iVar1 + 0x74))) {
    iVar2 = func_0x0c5971f8(param_1);
    uVar3 = func_0x0c596218(param_1);
    uVar4 = func_0x0c596100(iVar2,0,0xc);
    iVar9 = (int)(*(float *)(iVar1 + 0x74) * 390.0 * 0.00390625);
    iVar7 = *(int *)(iVar2 + 0x1c) + *(int *)(iVar1 + 0x7c);
    iVar8 = *(int *)(iVar2 + 0x20) + *(int *)(iVar1 + 0x80);
    iStack_f8 = iVar7 - iVar9;
    iStack_f4 = iVar8 - iVar9;
    iStack_f0 = iVar9 + iVar7;
    iStack_ec = iVar9 + iVar8;
    auStack_a8[0] = uVar4;
    iVar5 = func_0x0c595ef8(auStack_e8,&iStack_f8,(undefined4 *)(iVar2 + 0x1c));
    if (iVar5 != 0) {
      iVar5 = func_0x0c596e10(uVar3,0x10,auStack_e8);
      if (iVar5 != 0) {
        uVar11 = func_0x0c5977c8();
        iVar6 = (int)uVar11;
        if (iVar6 != 0) {
          iVar1 = (uint)(0.0 < *(float *)(iVar1 + 0x78)) * (int)*(float *)(iVar1 + 0x78);
          uStack_100 = 0xffffffe6;
          uStack_104 = 0xffff;
          uStack_102 = 0xff;
          fVar10 = (float)(longlong)iVar9;
          uStack_fc = 0xff00;
          uStack_101 = (undefined1)((uint)(iVar1 * 0x19) / 0xff);
          func_0x0c595cb0((float)(longlong)iVar7,(float)(longlong)iVar8,fVar10,iVar6,
                          (int)((ulonglong)uVar11 >> 0x20),iVar1 * -0x73737367);
          func_0x0c5974d8(iVar6,&uStack_104,2);
          func_0x0c595e98(iVar6,0xff);
          iVar1 = func_0x0c597618(0);
          if (iVar1 == 0) {
            func_0x0c5967b8(iVar6);
          }
          else {
            fStack_10c = (float)(longlong)iVar7;
            fStack_108 = (float)(longlong)iVar8;
            func_0x0c595bf8(fVar10,fVar10,iVar1,&fStack_10c);
            func_0x0c596398(iVar6,iVar1);
            func_0x0c597280(iVar6);
            func_0x0c596c58(iVar1);
            func_0x0c5967b8(iVar6);
            func_0x0c595d20(auStack_d8);
            uStack_bc = *(undefined4 *)(iVar2 + 0x1c);
            uStack_b8 = *(undefined4 *)(iVar2 + 0x20);
            uStack_b4 = *(undefined4 *)(iVar2 + 0x24);
            uStack_b0 = *(undefined4 *)(iVar2 + 0x28);
            uStack_ac = uVar4;
            func_0x0c595f50(iVar5,auStack_d8);
          }
        }
        func_0x0c595bc0(auStack_a8);
        iStack_8c = iVar5;
        func_0x0c595b78(uVar3,auStack_a8,auStack_e8);
        return;
      }
    }
  }
  return;
}


