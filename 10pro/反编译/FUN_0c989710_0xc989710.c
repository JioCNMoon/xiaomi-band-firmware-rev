// FUN_0c989710 @ 0xc989710  (thumb)

void FUN_0c989710(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  byte bVar13;
  float fVar14;
  uint uStack_104;
  int iStack_100;
  int iStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [16];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint auStack_d0 [2];
  int iStack_c8;
  uint uStack_c4;
  int iStack_c0;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int aiStack_8c [3];
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 *puStack_70;
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_30;
  
  if (param_3 == 2) {
    piVar11 = (int *)(param_1 + 0x5c);
  }
  else {
    if (param_3 != 4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc989944);
      (*pcVar1)();
    }
    piVar11 = (int *)(param_1 + 0x7c);
  }
  if ((1 < (uint)(piVar11[3] << 2) >> 0x11) &&
     ((((int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19) < 0 || (*piVar11 != 0)) ||
      (piVar11[1] != 0)))) {
    iVar3 = func_0x0ca00e08(param_1,0,0x12);
    aiStack_8c[0] = iVar3;
    iVar4 = func_0x0ca00e08(param_1,0,0x30);
    aiStack_8c[0] = iVar4;
    iVar5 = func_0x0ca00cd0(param_1);
    uVar2 = *(ushort *)(param_1 + 0xb4);
    func_0x0ca00b88(aiStack_8c);
    iStack_7c = param_2;
    func_0x0ca007f8(param_1,0x70000,aiStack_8c);
    iVar9 = *(int *)(param_1 + 0x1c);
    aiStack_8c[2] = param_3;
    iVar6 = func_0x0ca00a78(param_1);
    bVar13 = *(byte *)((int)piVar11 + 0xf);
    if (param_3 == 2) {
      uStack_104 = bVar13 & 0x40;
      if ((bVar13 & 0x40) != 0) {
        uStack_104 = func_0x0ca00e08(param_1,0x70000,0x11);
        auStack_d0[0] = uStack_104;
      }
      iStack_100 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_2 + 0x24) < iStack_100) {
        return;
      }
      if ((int)(uStack_104 + iStack_100 + *(int *)(iStack_60 + 0xc) + *piVar11) <
          *(int *)(param_2 + 0x1c)) {
        return;
      }
    }
    else {
      uStack_104 = bVar13 & 0x40;
      if ((bVar13 & 0x40) != 0) {
        uStack_104 = func_0x0ca00e08(param_1,0x70000,0x10);
        auStack_d0[0] = uStack_104;
      }
      iStack_100 = *(int *)(param_1 + 0x20);
    }
    iVar6 = (iVar4 + iVar3 + iVar9) - iVar6;
    func_0x0ca00380(auStack_d0);
    iStack_c0 = param_2;
    func_0x0ca01058(param_1,0x70000,auStack_d0);
    uStack_9c = 0;
    uStack_98 = 0;
    bVar13 = *(byte *)(param_1 + 0xb8) & 7;
    iVar3 = (int)(iVar5 * (uint)uVar2) >> 8;
    iStack_c8 = param_3;
    if (bVar13 == 2) {
      iStack_e0 = func_0x0ca00e08(param_1,0,0x15);
      iVar4 = (int)(iStack_e0 * (uint)*(ushort *)(param_1 + 0xb4)) >> 8;
      iVar4 = (iVar3 + iVar4) / (int)(uint)*(ushort *)(param_1 + 0xb2) - iVar4;
      iVar3 = iVar3 - iVar4;
      bVar13 = *(byte *)(param_1 + 0xb8) & 7;
      iVar6 = iVar6 + iVar4 / 2;
    }
    fStack_b0 = (float)(longlong)iStack_100;
    uVar8 = *(ushort *)(piVar11 + 3) & 0x7fff;
    uVar12 = uVar8 * (((uint)(piVar11[3] << 2) >> 0x11) - 1);
    if ((bVar13 == 1) && (*(ushort *)(param_1 + 0xb2) == uVar12)) {
      uVar12 = uVar12 - 1;
    }
    if (0 < (int)uVar12) {
      uVar10 = 0;
      if (param_3 != 2) {
        do {
          fStack_b4 = (float)(longlong)((int)(uVar10 * (iVar3 - iStack_a0)) / (int)uVar12 + iVar6);
          fStack_ac = fStack_b4;
          if (uVar10 == uVar8 * (uVar10 / uVar8)) {
            fStack_a8 = fStack_b0 - (float)(longlong)*piVar11;
            uVar7 = func_0x0ca00de8(uVar10,0,uVar12,*(undefined4 *)(param_1 + 0xa0),
                                    *(undefined4 *)(param_1 + 0xa8));
            uStack_c4 = uVar10;
            if (-1 < (int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19)) goto LAB_0c98996c;
            func_0x0ca01360(auStack_f0,0x10,0x2cb991f0,uVar7);
            puStack_70 = auStack_f0;
            aiStack_8c[1] = 0x70000;
            bStack_30 = bStack_30 | 0x40;
            uStack_80 = uVar7;
            func_0x0ca01158(&iStack_f8,auStack_f0,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
            iStack_d4 = (int)(fStack_a8 - (float)(longlong)(int)uStack_104);
            iStack_e0 = (int)(fStack_ac - (float)(longlong)(iStack_f8 / 2));
            iStack_d8 = (int)(fStack_ac + (float)(longlong)(iStack_f8 / 2));
            iVar4 = *(int *)(param_1 + 0x1c);
            iStack_dc = iStack_d4 - iStack_f4;
            if (iStack_e0 < iVar4) {
              iStack_d8 = iStack_d8 + (iVar4 - iStack_e0);
              iStack_e0 = iVar4;
            }
            iVar5 = *(int *)(param_1 + 0x24);
            if (iVar5 < iStack_d8) {
              iStack_e0 = iStack_e0 - (iStack_d8 - iVar5);
              iStack_d8 = iVar5;
            }
            if ((iVar4 <= iStack_d8) && (iStack_e0 <= iVar5)) {
              func_0x0ca007f0(param_2,aiStack_8c,&iStack_e0);
              goto LAB_0c98996c;
            }
          }
          else {
            fStack_a8 = fStack_b0 - (float)(longlong)piVar11[1];
            func_0x0ca00de8(uVar10,0,uVar12,*(undefined4 *)(param_1 + 0xa0),
                            *(undefined4 *)(param_1 + 0xa8));
            uStack_c4 = uVar10;
LAB_0c98996c:
            iVar4 = *(int *)(param_1 + 0x1c);
          }
          fVar14 = (float)(longlong)(iStack_a0 / 2) + fStack_b4;
          if ((fVar14 < (float)(longlong)iVar4 == (NAN(fVar14) || NAN((float)(longlong)iVar4))) &&
             (fStack_ac - (float)(longlong)(iStack_a0 / 2) <=
              (float)(longlong)*(int *)(param_1 + 0x24))) {
            func_0x0ca00868(param_2,auStack_d0);
          }
          uVar10 = uVar10 + 1;
          if ((int)uVar12 < (int)uVar10) {
            return;
          }
          uVar8 = *(ushort *)(piVar11 + 3) & 0x7fff;
        } while( true );
      }
      do {
        fStack_b4 = (float)(longlong)((int)(uVar10 * (iVar3 - iStack_a0)) / (int)uVar12 + iVar6);
        fStack_ac = fStack_b4;
        if (uVar10 == uVar8 * (uVar10 / uVar8)) {
          fStack_a8 = (float)(longlong)*piVar11 + fStack_b0;
          uVar7 = func_0x0ca00de8(uVar10,0,uVar12,*(undefined4 *)(param_1 + 0x9c),
                                  *(undefined4 *)(param_1 + 0xa4));
          if (-1 < (int)((uint)*(byte *)((int)piVar11 + 0xf) << 0x19)) goto LAB_0c98989a;
          uStack_c4 = uVar10;
          func_0x0ca01360(auStack_f0,0x10,0x2cb991f0,uVar7);
          puStack_70 = auStack_f0;
          aiStack_8c[1] = 0x70000;
          bStack_30 = bStack_30 | 0x40;
          uStack_80 = uVar7;
          func_0x0ca01158(&iStack_f8,auStack_f0,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
          iStack_dc = (int)((float)(longlong)(int)uStack_104 + fStack_a8);
          iStack_e0 = (int)(fStack_ac - (float)(longlong)(iStack_f8 / 2));
          iStack_d8 = (int)((float)(longlong)(iStack_f8 / 2) + fStack_ac);
          iVar4 = *(int *)(param_1 + 0x1c);
          iStack_d4 = iStack_f4 + iStack_dc;
          if (iStack_e0 < iVar4) {
            iStack_d8 = iStack_d8 + (iVar4 - iStack_e0);
            iStack_e0 = iVar4;
          }
          iVar5 = *(int *)(param_1 + 0x24);
          if (iVar5 < iStack_d8) {
            iStack_e0 = iStack_e0 - (iStack_d8 - iVar5);
            iStack_d8 = iVar5;
          }
          if ((iVar4 <= iStack_d8) && (iStack_e0 <= iVar5)) {
            func_0x0ca007f0(param_2,aiStack_8c,&iStack_e0);
            iVar4 = *(int *)(param_1 + 0x1c);
          }
        }
        else {
          fStack_a8 = (float)(longlong)piVar11[1] + fStack_b0;
          func_0x0ca00de8(uVar10,0,uVar12,*(undefined4 *)(param_1 + 0x9c),
                          *(undefined4 *)(param_1 + 0xa4));
LAB_0c98989a:
          iVar4 = *(int *)(param_1 + 0x1c);
          uStack_c4 = uVar10;
        }
        fVar14 = (float)(longlong)(iStack_a0 / 2) + fStack_b4;
        if ((fVar14 < (float)(longlong)iVar4 == (NAN(fVar14) || NAN((float)(longlong)iVar4))) &&
           (fVar14 = fStack_ac - (float)(longlong)(iStack_a0 / 2),
           (float)(longlong)*(int *)(param_1 + 0x24) < fVar14 ==
           (NAN((float)(longlong)*(int *)(param_1 + 0x24)) || NAN(fVar14)))) {
          func_0x0ca00868(param_2,auStack_d0);
        }
        uVar10 = uVar10 + 1;
        if ((int)uVar12 < (int)uVar10) {
          return;
        }
        uVar8 = *(ushort *)(piVar11 + 3) & 0x7fff;
      } while( true );
    }
  }
  return;
}


