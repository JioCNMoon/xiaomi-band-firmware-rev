// FUN_0c8760a8 @ 0xc8760a8  (thumb)

void FUN_0c8760a8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iStack_104;
  int iStack_100;
  undefined1 auStack_fc [16];
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [16];
  undefined4 uStack_cc;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  int iStack_ac;
  int aiStack_9c [3];
  int iStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_80;
  undefined4 uStack_70;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte bStack_40;
  
  if (param_3 == 1) {
    piVar11 = (int *)(param_1 + 0x6c);
  }
  else {
    piVar11 = (int *)(param_1 + 0x4c);
  }
  if ((1 < (uint)(piVar11[3] << 2) >> 0x11) &&
     ((((int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19) < 0 || (*piVar11 != 0)) ||
      (piVar11[1] != 0)))) {
    iVar2 = func_0x0c596100(param_1,0,0x30);
    aiStack_9c[0] = iVar2;
    iVar3 = func_0x0c596100(param_1,0,0x10);
    aiStack_9c[0] = iVar3;
    iVar4 = func_0x0c5976c0(param_1);
    uVar1 = *(ushort *)(param_1 + 0xb6);
    iVar8 = *(int *)(param_1 + 0x20);
    iVar5 = func_0x0c596060(param_1);
    iVar4 = (int)(iVar4 * (uint)uVar1) >> 8;
    iVar5 = (iVar3 + iVar8 + iVar2) - iVar5;
    if (param_3 == 0) {
      iVar8 = func_0x0c596100(param_1,0x70000,0x12);
      iVar2 = *piVar11;
      iVar3 = piVar11[1];
      iVar13 = *(int *)(param_1 + 0x1c);
    }
    else {
      iVar8 = func_0x0c596100(param_1,0x70000,0x13);
      iVar13 = *(int *)(param_1 + 0x24);
      iVar2 = -*piVar11;
      iVar3 = -piVar11[1];
    }
    aiStack_9c[0] = iVar8;
    func_0x0c596468(auStack_dc);
    uStack_cc = param_2;
    func_0x0c596198(param_1,0x70000,auStack_dc);
    func_0x0c597250(aiStack_9c);
    uStack_8c = param_2;
    func_0x0c596cb0(param_1,0x70000,aiStack_9c);
    uVar7 = *(ushort *)(piVar11 + 3) & 0x7fff;
    iVar9 = uVar7 * (((uint)(piVar11[3] << 2) >> 0x11) - 1);
    if (-1 < iVar9) {
      if (param_3 == 0) {
        fVar14 = (float)(longlong)iVar13 - 1.0;
        uVar10 = 0;
        aiStack_9c[2] = 0;
        do {
          fStack_bc = (float)(longlong)((int)(uVar10 * (iVar4 - iStack_ac)) / iVar9 + iVar5);
          fStack_c0 = fVar14;
          fStack_b4 = fStack_bc;
          if (uVar10 == uVar7 * (uVar10 / uVar7)) {
            fStack_b8 = fVar14 - (float)(longlong)iVar2;
            uVar6 = func_0x0c596828(iVar9 - uVar10,0,iVar9,*(undefined4 *)(param_1 + 0x8c),
                                    *(undefined4 *)(param_1 + 0x94));
            if ((int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19) < 0) {
              func_0x0c595ee0(auStack_fc,0x10,0x2ccb3144,uVar6);
              puStack_80 = auStack_fc;
              iStack_90 = uVar10 / (*(ushort *)(piVar11 + 3) & 0x7fff) + 1;
              aiStack_9c[1] = 0x70000;
              bStack_40 = bStack_40 | 0x40;
              func_0x0c596f78(&iStack_104,puStack_80,uStack_70,uStack_54,uStack_58,0x1fffffff,0);
              iStack_e8 = (int)(fStack_b4 - (float)(longlong)(iStack_100 / 2));
              iStack_e0 = (int)(fStack_b4 + (float)(longlong)(iStack_100 / 2));
              iStack_e4 = (int)(fStack_b8 - (float)(longlong)iVar8);
              iStack_ec = (int)((fStack_b8 - (float)(longlong)iStack_104) - (float)(longlong)iVar8);
              iVar13 = *(int *)(param_1 + 0x20);
              if ((iStack_e0 < iVar13) || (*(int *)(param_1 + 0x28) < iStack_e8)) goto LAB_0c8763d6;
              func_0x0c595e10(param_2,aiStack_9c,&iStack_ec);
            }
            iVar13 = *(int *)(param_1 + 0x20);
          }
          else {
            fStack_b8 = fVar14 - (float)(longlong)iVar3;
            func_0x0c596828(iVar9 - uVar10,0,iVar9,*(undefined4 *)(param_1 + 0x8c),
                            *(undefined4 *)(param_1 + 0x94));
            iVar13 = *(int *)(param_1 + 0x20);
          }
LAB_0c8763d6:
          fVar12 = (float)(longlong)(iStack_ac / 2) + fStack_bc;
          if ((fVar12 < (float)(longlong)iVar13 == (NAN(fVar12) || NAN((float)(longlong)iVar13))) &&
             (fStack_b4 - (float)(longlong)(iStack_ac / 2) <=
              (float)(longlong)*(int *)(param_1 + 0x28))) {
            func_0x0c597588(param_2,auStack_dc);
          }
          uVar10 = uVar10 + 1;
          if (iVar9 < (int)uVar10) {
            return;
          }
          uVar7 = *(ushort *)(piVar11 + 3) & 0x7fff;
        } while( true );
      }
      uVar10 = 0;
      fVar14 = (float)(longlong)iVar13 + 1.0;
      aiStack_9c[2] = param_3;
      do {
        fStack_bc = (float)(longlong)((int)(uVar10 * (iVar4 - iStack_ac)) / iVar9 + iVar5);
        fStack_c0 = fVar14;
        fStack_b4 = fStack_bc;
        if (uVar10 == uVar7 * (uVar10 / uVar7)) {
          fStack_b8 = fVar14 - (float)(longlong)iVar2;
          uVar6 = func_0x0c596828(iVar9 - uVar10,0,iVar9,*(undefined4 *)(param_1 + 0x90),
                                  *(undefined4 *)(param_1 + 0x98));
          if (-1 < (int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19)) goto LAB_0c8761ee;
          func_0x0c595ee0(auStack_fc,0x10,0x2ccb3144,uVar6);
          puStack_80 = auStack_fc;
          iStack_90 = uVar10 / (*(ushort *)(piVar11 + 3) & 0x7fff) + 1;
          aiStack_9c[1] = 0x70000;
          bStack_40 = bStack_40 | 0x40;
          func_0x0c596f78(&iStack_104,puStack_80,uStack_70,uStack_54,uStack_58,0x1fffffff,0);
          iStack_e0 = (int)((float)(longlong)(iStack_100 / 2) + fStack_b4);
          iStack_e8 = (int)(fStack_b4 - (float)(longlong)(iStack_100 / 2));
          iStack_ec = (int)(fStack_b8 + (float)(longlong)iVar8);
          iStack_e4 = (int)((float)(longlong)iStack_104 + fStack_b8 + (float)(longlong)iVar8);
          iVar13 = *(int *)(param_1 + 0x20);
          if ((iVar13 <= iStack_e0) && (iStack_e8 <= *(int *)(param_1 + 0x28))) {
            func_0x0c595e10(param_2,aiStack_9c,&iStack_ec);
            iVar13 = *(int *)(param_1 + 0x20);
          }
        }
        else {
          fStack_b8 = fVar14 - (float)(longlong)iVar3;
          func_0x0c596828(iVar9 - uVar10,0,iVar9,*(undefined4 *)(param_1 + 0x90),
                          *(undefined4 *)(param_1 + 0x98));
LAB_0c8761ee:
          iVar13 = *(int *)(param_1 + 0x20);
        }
        fVar12 = (float)(longlong)(iStack_ac / 2) + fStack_bc;
        if ((fVar12 < (float)(longlong)iVar13 == (NAN(fVar12) || NAN((float)(longlong)iVar13))) &&
           (fStack_b4 - (float)(longlong)(iStack_ac / 2) <=
            (float)(longlong)*(int *)(param_1 + 0x28))) {
          func_0x0c597588(param_2,auStack_dc);
        }
        uVar10 = uVar10 + 1;
        if (iVar9 < (int)uVar10) {
          return;
        }
        uVar7 = *(ushort *)(piVar11 + 3) & 0x7fff;
      } while( true );
    }
  }
  return;
}


