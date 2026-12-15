// FUN_0cb14fd8 @ 0xcb14fd8  (thumb)

undefined4 FUN_0cb14fd8(uint param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  float extraout_s0;
  float fVar11;
  float extraout_s10;
  float extraout_s11;
  float extraout_s11_00;
  int extraout_s12;
  float fVar12;
  float fVar13;
  short in_stack_00000004;
  float in_stack_00000008;
  int in_stack_00000010;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  
  puVar9 = puRam20149298;
  if (in_stack_00000010 == 0) {
    uVar6 = 1;
  }
  else {
    iVar5 = (int)in_stack_00000004;
    if (*(short *)(puRam20149298 + 2) == 1) {
      iVar5 = FUN_0cb14f1c(*puRam20149298);
      in_stack_00000008 = extraout_s0;
    }
    if ((*(char *)((int)puVar9 + 10) == '\0') &&
       (uVar3 = (uint)(param_1 < (uint)puVar9[4]),
       param_2 - puVar9[5] != uVar3 ||
       (param_2 - puVar9[5]) - uVar3 < (uint)(800 < param_1 - puVar9[4]))) {
      if ((in_stack_00000008 == 0.8 || in_stack_00000008 < 0.8 != NAN(in_stack_00000008)) ||
         (iVar5 < 0x3d)) {
        iVar5 = 5;
      }
      else {
        fVar11 = (float)FUN_0cb14ef4((int)puVar9 + 0x26,5,
                                     (int)(short)(int)((float)(longlong)iVar5 * 10.0));
        iVar5 = FUN_0cb14ef4(puVar9 + 7,5,(int)(short)(int)(fVar11 * extraout_s11));
        fVar13 = (float)(longlong)iVar5 / extraout_s11_00;
        fVar12 = (((float)(longlong)extraout_s12 / extraout_s10) / 60.0) * 0.5;
        fVar11 = (fVar13 / fVar12) * 0.5;
        puVar9[0x17] = fVar11;
        if ((fVar11 == 0.3 || fVar11 < 0.3 != NAN(fVar11)) ||
           (-1 < (int)((uint)(fVar11 < 3.0) << 0x1f))) {
          iVar5 = puVar9[6] + 1;
        }
        else {
          fVar11 = (1.0 / fVar12) * 0.5 * 1000.0;
          fStack_50 = fVar13 * fVar13;
          uStack_4c = *puVar9;
          fStack_48 = (float)(longlong)(int)*(short *)(puVar9 + 1);
          fStack_44 = (float)(longlong)(int)*(short *)((int)puVar9 + 6);
          fStack_58 = fVar12;
          fStack_54 = fVar13;
          sRam20149294 = FUN_0cb14d68(&fStack_58);
          iVar5 = FUN_0cb14c78(&fStack_58);
          puVar9 = puRam20149298;
          sRam20149292 = (short)iVar5;
          if (((fVar11 != 450.0 && fVar11 < 450.0 == NAN(fVar11)) &&
              ((int)((uint)(fVar13 < 2.0) << 0x1f) < 0)) &&
             ((int)((uint)((float)(longlong)iVar5 / (fVar11 - (float)(longlong)iVar5) < 2.5) << 0x1f
                   ) < 0)) {
            sRam20149292 = (short)(int)fVar11;
          }
          fVar11 = (fVar12 - 1.0) / 0.16666667;
          iVar10 = (int)sRam20149294;
          iVar5 = (int)(short)(int)((fVar13 * 41.4546) / fVar12 +
                                   fVar12 * 218.3624 + -164.2627 + -fVar13 * 36.2263);
          if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
            fVar11 = 0.0;
          }
          else {
            bVar1 = fVar11 < 1.0 == NAN(fVar11);
            fVar11 = (float)((uint)(fVar11 != 1.0 && bVar1) * 0x3f800000 +
                            (uint)(fVar11 == 1.0 || !bVar1) * (int)fVar11);
          }
          if ((0 < iVar5) && (iVar5 < iVar10)) {
            iVar10 = (int)(short)(int)((1.0 - fVar11) * (float)(longlong)iVar5 +
                                      (float)(longlong)iVar10 * fVar11);
          }
          if (0x96 < sRam20149292) {
            uVar4 = FUN_0cb14ef4(puRam20149298 + 0xc,10);
            iVar5 = FUN_0cb14e84((int)puVar9 + 0x3a,5);
            if (199 < iVar5) {
              uVar4 = (undefined2)iVar5;
            }
            *(undefined2 *)(puVar9 + 0x15) = uVar4;
          }
          if (0x1e < iVar10) {
            uVar4 = FUN_0cb14ef4(puVar9 + 0x11,5,iVar10);
            *(undefined2 *)((int)puVar9 + 0x56) = uVar4;
          }
          uVar4 = FUN_0cb14ef4((int)puVar9 + 0x4e,3,
                               (int)(short)(int)((float)(longlong)
                                                        (int)*(short *)((int)puVar9 + 0x56) /
                                                (float)puVar9[0x17]));
          iVar5 = 0;
          *(undefined2 *)(puVar9 + 0x16) = uVar4;
        }
      }
      puVar9[6] = iVar5;
      puVar9 = puRam20149298;
      if (4 < (uint)puRam20149298[6]) {
        FUN_0cb14e58();
      }
      puVar9[4] = param_1;
      puVar9[5] = param_2;
    }
    sVar7 = *(short *)((int)puRam20149298 + 0x56);
    sVar8 = *(short *)(puRam20149298 + 0x15);
    if (0xa8 < (ushort)(sVar7 - 0x1fU)) {
      sVar7 = 0;
    }
    sVar2 = *(short *)(puRam20149298 + 0x16);
    if (sVar8 < 0x96) {
      sVar8 = 0;
    }
    else if (799 < sVar8) {
      sVar8 = 800;
    }
    *(short *)(in_stack_00000010 + 2) = sVar8;
    *(short *)(in_stack_00000010 + 4) = sVar7;
    if ((ushort)(sVar2 - 0xbU) < 0x121) {
      *(short *)(in_stack_00000010 + 6) = sVar2;
    }
    else {
      *(undefined2 *)(in_stack_00000010 + 6) = 0;
    }
    uVar6 = 0;
  }
  return uVar6;
}


