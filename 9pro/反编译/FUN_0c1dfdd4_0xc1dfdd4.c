//  @ 0xc1dfdd4  (thumb)

void FUN_0c1dfdd4(byte *param_1,short *param_2,short *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  short sStack_108;
  short sStack_106;
  short sStack_104;
  short sStack_102;
  short sStack_100;
  short sStack_fe;
  short sStack_fc;
  short sStack_fa;
  undefined1 auStack_f8 [8];
  undefined2 uStack_f0;
  short sStack_ee;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 uStack_dc;
  short *psStack_d8;
  undefined1 *puStack_d4;
  short sStack_d0;
  short sStack_ce;
  uint uStack_cc;
  undefined4 uStack_c8;
  short *psStack_c4;
  undefined1 *puStack_c0;
  short sStack_bc;
  short sStack_ba;
  uint uStack_b8;
  ushort auStack_78 [42];
  
  iVar5 = func_0x0c1d79dc(param_3);
  if ((iVar5 != 0) &&
     (((param_2[0x22] == 0 || (*(byte *)(param_2 + 0x26) < 3)) ||
      ((param_2[0x22] == 1 &&
       (((param_2[0x25] < 1 && (param_2[0x23] == 0)) && (param_2[0x24] == 0)))))))) {
    if ((2 < *(byte *)(param_2 + 0x19)) && (0 < param_2[0x18])) {
      bVar1 = *(byte *)((int)param_2 + 0x33);
      if (((bVar1 & 0x3e) != 0) && (((bVar1 & 0x3e) != 0x1e && (-1 < (int)((uint)bVar1 << 0x1f)))))
      goto LAB_0c1dffd4;
    }
    if ((*(byte *)((int)param_2 + 3) < 3) ||
       (iVar5 = func_0x0c1ec004(param_1,param_2,param_3), iVar5 == 1)) {
      func_0x0c1e8084(param_1,param_2,param_3);
      if (2 < *(byte *)(param_2 + 0x19)) {
        sVar4 = param_2[0x18];
        iVar5 = (int)sVar4;
        if (((iVar5 != 0) && (bVar1 = *(byte *)((int)param_2 + 0x33), (bVar1 & 0x3e) != 0)) &&
           ((bVar1 & 1) == 0)) {
          sVar2 = param_3[2];
          sVar7 = *param_2;
          sVar9 = *param_3;
          sVar10 = param_3[3];
          sVar3 = param_3[1];
          iVar8 = func_0x0c1d7a44(auStack_f8,param_3,*(undefined4 *)(param_1 + 0xc));
          if (iVar8 != 0) {
            uStack_f0 = sVar4 + sVar9;
            sStack_ee = sVar4 + sVar3;
            uStack_ec = CONCAT22(sVar10 - sVar4,sVar2 - sVar4);
            iVar6 = func_0x0c1ea444(0x200bfdf8,1,param_3,param_2);
            func_0x0c4349c0(auStack_78,bVar1 & 1,0x50);
            iVar8 = (int)(short)((sVar2 + 1) - sVar9);
            iVar11 = (int)(short)((sVar10 + 1) - sVar3);
            if (iVar11 <= iVar8) {
              iVar8 = iVar11;
            }
            if ((int)sVar7 < iVar8 >> 1) {
              iVar5 = sVar7 - iVar5;
            }
            else {
              iVar5 = (iVar8 >> 1) - iVar5;
            }
            auStack_78[0] = (ushort)iVar5 & ~(ushort)(iVar5 >> 0x1f);
            sVar4 = func_0x0c1ea444(iVar6 * 4 + 0x200bfdf8,1,&uStack_f0,auStack_78);
            func_0x0c4349c0(&uStack_dc,bVar1 & 1,0x14);
            uStack_dc._0_2_ = CONCAT11(1,(undefined1)uStack_dc);
            psStack_d8 = *(short **)(param_2 + 0x16);
            psStack_c4 = *(short **)(param_1 + 8);
            puStack_d4 = (undefined1 *)CONCAT31(puStack_d4._1_3_,(char)param_2[0x19]);
            uStack_c8 = *(undefined4 *)(param_1 + 4);
            puStack_c0 = auStack_f8;
            _sStack_bc = CONCAT22((psStack_c4[3] + 1) - psStack_c4[1],
                                  (psStack_c4[2] + 1) - *psStack_c4);
            uStack_b8 = (uint)*param_1;
            func_0x0c1ebecc(0x200bfdf8,(int)(short)(((short)iVar6 + sVar4) * 4),&uStack_dc,
                            &uStack_c8);
          }
        }
      }
      if (*(byte *)(param_2 + 0x1e) < 3) {
        return;
      }
      sStack_fa = param_2[0x1c];
      if (sStack_fa == 0) {
        return;
      }
      sVar4 = param_3[1];
      sVar10 = param_2[0x1d] + -1;
      sVar2 = *param_3;
      sStack_106 = sVar4 - sVar10;
      sStack_108 = sVar2 - sVar10;
      sVar9 = param_3[2] + sVar10;
      sVar7 = param_3[3] + sVar10;
      sStack_fe = sStack_106 - sStack_fa;
      sStack_100 = sStack_108 - sStack_fa;
      sStack_fc = sVar9 + sStack_fa;
      sStack_fa = sStack_fa + sVar7;
      sStack_104 = sVar9;
      sStack_102 = sVar7;
      iVar5 = func_0x0c1d7a44(auStack_f8,&sStack_100,*(undefined4 *)(param_1 + 0xc));
      if (iVar5 == 0) {
        return;
      }
      iVar5 = (int)(short)(sVar9 + (1 - sVar2) + sVar10);
      iVar8 = (int)(short)(sVar7 + (1 - sVar4) + sVar10);
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar8 = iVar5 >> 1;
      if ((int)sVar10 + (int)*param_2 <= iVar5 >> 1) {
        iVar8 = (int)sVar10 + (int)*param_2;
      }
      func_0x0c4349c0(&uStack_c8,0,0x50);
      uStack_c8 = CONCAT22(uStack_c8._2_2_,(short)iVar8);
      iVar5 = func_0x0c1ea444(0x200bfdf8,1,&sStack_108,&uStack_c8);
      sVar4 = param_2[0x1c];
      func_0x0c4349c0(auStack_78,0,0x50);
      auStack_78[0] = (short)iVar8 + sVar4;
      sVar4 = func_0x0c1ea444(iVar5 * 4 + 0x200bfdf8,1,&sStack_100,auStack_78);
      func_0x0c4349c0(&uStack_f0,0,0x14);
      uStack_f0 = CONCAT11(1,(undefined1)uStack_f0);
      uStack_ec = *(undefined4 *)(param_2 + 0x1a);
      psStack_d8 = *(short **)(param_1 + 8);
      uStack_e8 = (undefined1)param_2[0x1e];
      uStack_dc = *(undefined4 *)(param_1 + 4);
      _sStack_d0 = CONCAT22((psStack_d8[3] + 1) - psStack_d8[1],(psStack_d8[2] + 1) - *psStack_d8);
      uStack_cc = (uint)*param_1;
      puStack_d4 = auStack_f8;
      func_0x0c1ebecc(0x200bfdf8,(int)(short)(((short)iVar5 + sVar4) * 4),&uStack_f0,&uStack_dc);
      return;
    }
  }
LAB_0c1dffd4:
  func_0x0c1cd9e6(param_1,param_2,param_3);
  return;
}


