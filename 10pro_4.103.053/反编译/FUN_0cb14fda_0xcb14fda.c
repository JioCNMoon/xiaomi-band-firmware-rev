// FUN_0cb14fda @ 0xcb14fda  (thumb)

undefined4 FUN_0cb14fda(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  short sVar9;
  short sVar10;
  undefined4 *puVar11;
  int iVar12;
  float extraout_s0;
  float fVar13;
  float extraout_s10;
  float extraout_s11;
  float extraout_s11_00;
  int extraout_s12;
  float fVar14;
  float fVar15;
  uint uStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  short in_stack_00000014;
  float in_stack_00000018;
  int in_stack_00000020;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  
  puVar11 = puRam20149298;
  if (in_stack_00000020 == 0) {
    uVar8 = 1;
  }
  else {
    iVar7 = (int)in_stack_00000014;
    uStack00000000 = param_1;
    iStack00000004 = param_2;
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    if (*(short *)(puRam20149298 + 2) == 1) {
      iVar7 = FUN_0cb14f1c(*puRam20149298);
      in_stack_00000018 = extraout_s0;
    }
    iVar5 = iStack00000004;
    uVar4 = uStack00000000;
    if ((*(char *)((int)puVar11 + 10) == '\0') &&
       (uVar3 = (uint)(uStack00000000 < (uint)puVar11[4]),
       iStack00000004 - puVar11[5] != uVar3 ||
       (iStack00000004 - puVar11[5]) - uVar3 < (uint)(800 < uStack00000000 - puVar11[4]))) {
      if ((in_stack_00000018 == 0.8 || in_stack_00000018 < 0.8 != NAN(in_stack_00000018)) ||
         (iVar7 < 0x3d)) {
        iVar7 = 5;
      }
      else {
        fVar13 = (float)FUN_0cb14ef4((int)puVar11 + 0x26,5,
                                     (int)(short)(int)((float)(longlong)iVar7 * 10.0));
        iVar7 = FUN_0cb14ef4(puVar11 + 7,5,(int)(short)(int)(fVar13 * extraout_s11));
        fVar15 = (float)(longlong)iVar7 / extraout_s11_00;
        fVar14 = (((float)(longlong)extraout_s12 / extraout_s10) / 60.0) * 0.5;
        fVar13 = (fVar15 / fVar14) * 0.5;
        puVar11[0x17] = fVar13;
        if ((fVar13 == 0.3 || fVar13 < 0.3 != NAN(fVar13)) ||
           (-1 < (int)((uint)(fVar13 < 3.0) << 0x1f))) {
          iVar7 = puVar11[6] + 1;
        }
        else {
          fVar13 = (1.0 / fVar14) * 0.5 * 1000.0;
          fStack_40 = fVar15 * fVar15;
          uStack_3c = *puVar11;
          fStack_38 = (float)(longlong)(int)*(short *)(puVar11 + 1);
          fStack_34 = (float)(longlong)(int)*(short *)((int)puVar11 + 6);
          fStack_48 = fVar14;
          fStack_44 = fVar15;
          sRam20149294 = FUN_0cb14d68(&fStack_48);
          iVar7 = FUN_0cb14c78(&fStack_48);
          puVar11 = puRam20149298;
          sRam20149292 = (short)iVar7;
          if (((fVar13 != 450.0 && fVar13 < 450.0 == NAN(fVar13)) &&
              ((int)((uint)(fVar15 < 2.0) << 0x1f) < 0)) &&
             ((int)((uint)((float)(longlong)iVar7 / (fVar13 - (float)(longlong)iVar7) < 2.5) << 0x1f
                   ) < 0)) {
            sRam20149292 = (short)(int)fVar13;
          }
          fVar13 = (fVar14 - 1.0) / 0.16666667;
          iVar12 = (int)sRam20149294;
          iVar7 = (int)(short)(int)((fVar15 * 41.4546) / fVar14 +
                                   fVar14 * 218.3624 + -164.2627 + -fVar15 * 36.2263);
          if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
            fVar13 = 0.0;
          }
          else {
            bVar1 = fVar13 < 1.0 == NAN(fVar13);
            fVar13 = (float)((uint)(fVar13 != 1.0 && bVar1) * 0x3f800000 +
                            (uint)(fVar13 == 1.0 || !bVar1) * (int)fVar13);
          }
          if ((0 < iVar7) && (iVar7 < iVar12)) {
            iVar12 = (int)(short)(int)((1.0 - fVar13) * (float)(longlong)iVar7 +
                                      (float)(longlong)iVar12 * fVar13);
          }
          if (0x96 < sRam20149292) {
            uVar6 = FUN_0cb14ef4(puRam20149298 + 0xc,10);
            iVar7 = FUN_0cb14e84((int)puVar11 + 0x3a,5);
            if (199 < iVar7) {
              uVar6 = (undefined2)iVar7;
            }
            *(undefined2 *)(puVar11 + 0x15) = uVar6;
          }
          if (0x1e < iVar12) {
            uVar6 = FUN_0cb14ef4(puVar11 + 0x11,5,iVar12);
            *(undefined2 *)((int)puVar11 + 0x56) = uVar6;
          }
          uVar6 = FUN_0cb14ef4((int)puVar11 + 0x4e,3,
                               (int)(short)(int)((float)(longlong)
                                                        (int)*(short *)((int)puVar11 + 0x56) /
                                                (float)puVar11[0x17]));
          iVar7 = 0;
          *(undefined2 *)(puVar11 + 0x16) = uVar6;
        }
      }
      puVar11[6] = iVar7;
      puVar11 = puRam20149298;
      if (4 < (uint)puRam20149298[6]) {
        FUN_0cb14e58();
      }
      puVar11[4] = uVar4;
      puVar11[5] = iVar5;
    }
    sVar9 = *(short *)((int)puRam20149298 + 0x56);
    sVar10 = *(short *)(puRam20149298 + 0x15);
    if (0xa8 < (ushort)(sVar9 - 0x1fU)) {
      sVar9 = 0;
    }
    sVar2 = *(short *)(puRam20149298 + 0x16);
    if (sVar10 < 0x96) {
      sVar10 = 0;
    }
    else if (799 < sVar10) {
      sVar10 = 800;
    }
    *(short *)(in_stack_00000020 + 2) = sVar10;
    *(short *)(in_stack_00000020 + 4) = sVar9;
    if ((ushort)(sVar2 - 0xbU) < 0x121) {
      *(short *)(in_stack_00000020 + 6) = sVar2;
    }
    else {
      *(undefined2 *)(in_stack_00000020 + 6) = 0;
    }
    uVar8 = 0;
  }
  return uVar8;
}


