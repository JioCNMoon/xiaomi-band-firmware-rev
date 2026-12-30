// FUN_0c041514 @ 0xc041514  (FUN_0c3a2658)

undefined4
FUN_0c041514(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int param_5,undefined1 param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float extraout_s9;
  float fVar9;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float extraout_s12_00;
  float fVar10;
  float fVar11;
  int iVar12;
  
  if (param_5 != 0) {
    iVar7 = *(int *)(param_5 + 0x30);
    puVar4 = (undefined4 *)func_0x0c04cd94(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      return 5;
    }
    func_0x0c0005d8((int)puVar4 + 9,0,0x17);
    *puVar4 = param_1;
    puVar4[1] = param_2;
    *(undefined1 *)(puVar4 + 2) = param_6;
    if (iVar7 != 0) {
      uVar6 = 0;
      if (param_3 == 0.0) {
        if (param_4 != 0.0) {
          bVar1 = param_4 < 0.0;
          bVar2 = param_4 == 0.0;
          bVar3 = NAN(param_4);
          if (bVar2 || bVar1 != bVar3) {
            param_4 = -param_4;
          }
          *(undefined4 *)(iVar7 + 0xc) = 0;
          if (!bVar2 && bVar1 == bVar3) {
            *(float *)(iVar7 + 0x14) = param_4;
            uVar6 = 0x3f800000;
          }
          if (bVar2 || bVar1 != bVar3) {
            *(float *)(iVar7 + 0x14) = param_4;
            uVar6 = 0xbf800000;
          }
        }
        else {
          iVar5 = *(int *)(iVar7 + 0x1c);
          *(undefined4 *)(iVar7 + 0x14) = 0;
          if (iVar5 == 0) {
            *(undefined4 *)(iVar7 + 0xc) = 0;
          }
          else {
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            uVar6 = *(undefined4 *)(iVar5 + 0x10);
          }
        }
        *(undefined4 *)(iVar7 + 0x10) = uVar6;
      }
      else if (param_4 != 0.0) {
        fVar9 = param_3;
        if (param_3 < 0.0 != NAN(param_3)) {
          fVar9 = -param_3;
        }
        fVar8 = param_4;
        if (param_4 < 0.0 != NAN(param_4)) {
          fVar8 = -param_4;
        }
        if (fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) {
          fVar8 = (float)func_0x0c0412d4((fVar8 / fVar9) * (fVar8 / fVar9));
          fVar10 = extraout_s9 / fVar8;
          fVar8 = extraout_s10 * fVar8;
          fVar11 = extraout_s12 * fVar10;
          fVar9 = extraout_s9;
        }
        else {
          fVar8 = (float)func_0x0c0412d4((fVar9 / fVar8) * (fVar9 / fVar8));
          fVar11 = extraout_s9_00 / fVar8;
          fVar8 = extraout_s11 * fVar8;
          fVar10 = extraout_s12_00 * fVar11;
          fVar9 = extraout_s9_00;
        }
        iVar5 = -0x40800000;
        if ((int)((uint)(param_3 < 0.0) << 0x1f) < 0) {
          fVar10 = -fVar10;
        }
        if ((int)((uint)(param_4 < 0.0) << 0x1f) < 0) {
          fVar11 = -fVar11;
        }
        *(float *)(iVar7 + 0x14) = fVar8;
        if (-1 < (int)((uint)(fVar10 < -1.0) << 0x1f)) {
          bVar1 = fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9));
          iVar5 = (uint)(fVar10 != fVar9 && bVar1) * 0x3f800000 +
                  (uint)(fVar10 == fVar9 || !bVar1) * (int)fVar10;
        }
        if ((int)((uint)(fVar11 < -1.0) << 0x1f) < 0) {
          iVar12 = -0x40800000;
        }
        else {
          bVar1 = fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9));
          iVar12 = (uint)(fVar11 != fVar9 && bVar1) * 0x3f800000 +
                   (uint)(fVar11 == fVar9 || !bVar1) * (int)fVar11;
        }
        *(int *)(iVar7 + 0xc) = iVar5;
        *(int *)(iVar7 + 0x10) = iVar12;
      }
      else {
        bVar1 = param_3 < 0.0;
        bVar2 = param_3 == 0.0;
        bVar3 = NAN(param_3);
        *(undefined4 *)(iVar7 + 0x10) = 0;
        if (bVar2 || bVar1 != bVar3) {
          param_3 = -param_3;
          uVar6 = 0xbf800000;
        }
        else {
          uVar6 = 0x3f800000;
        }
        if (!bVar2 && bVar1 == bVar3) {
          *(float *)(iVar7 + 0x14) = param_3;
        }
        if (bVar2 || bVar1 != bVar3) {
          *(float *)(iVar7 + 0x14) = param_3;
        }
        *(undefined4 *)(iVar7 + 0xc) = uVar6;
      }
      *(undefined4 **)(iVar7 + 0x18) = puVar4;
      *(undefined4 **)(param_5 + 0x30) = puVar4;
      puVar4[7] = iVar7;
      *(int *)(param_5 + 0x34) = *(int *)(param_5 + 0x34) + 1;
      *(undefined4 **)(*(int *)(param_5 + 0x50) + 4) = puVar4;
      *(int *)(*(int *)(param_5 + 0x50) + 8) = *(int *)(*(int *)(param_5 + 0x50) + 8) + 1;
      return 0;
    }
    func_0x0c04d06c(puVar4);
  }
  return 1;
}


