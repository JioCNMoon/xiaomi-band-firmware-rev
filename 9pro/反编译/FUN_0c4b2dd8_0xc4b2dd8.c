// FUN_0c4b2dd8 @ 0xc4b2dd8  (thumb)

undefined4 FUN_0c4b2dd8(uint param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  undefined4 *puVar11;
  float extraout_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  short in_stack_00000004;
  float in_stack_00000008;
  int in_stack_00000010;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  
  puVar11 = puRam200ec1e0;
  if (in_stack_00000010 == 0) {
    uVar7 = 1;
  }
  else {
    iVar5 = (int)in_stack_00000004;
    if (*(short *)(puRam200ec1e0 + 2) == 1) {
      iVar5 = miwear_user_id(*puRam200ec1e0);
      in_stack_00000008 = extraout_s0;
    }
    if ((*(char *)((int)puVar11 + 10) == '\0') &&
       (uVar3 = (uint)(param_1 < (uint)puVar11[4]),
       param_2 - puVar11[5] != uVar3 ||
       (param_2 - puVar11[5]) - uVar3 < (uint)(800 < param_1 - puVar11[4]))) {
      if ((in_stack_00000008 == 0.8 || in_stack_00000008 < 0.8 != NAN(in_stack_00000008)) ||
         (iVar5 < 0x3d)) {
        iVar5 = 5;
      }
      else {
        iVar5 = FUN_0c4b2ce8((int)puVar11 + 0x26,5,(int)(short)(int)((float)(longlong)iVar5 * 10.0))
        ;
        iVar6 = FUN_0c4b2ce8(puVar11 + 7,5,(int)(short)(int)(in_stack_00000008 * 100.0));
        fVar13 = (((float)(longlong)iVar5 / 10.0) / 60.0) * 0.5;
        fVar14 = (float)(longlong)iVar6 / 100.0;
        fVar12 = (fVar14 / fVar13) * 0.5;
        puVar11[0x17] = fVar12;
        if ((fVar12 == 0.3 || fVar12 < 0.3 != NAN(fVar12)) ||
           (-1 < (int)((uint)(fVar12 < 3.0) << 0x1f))) {
          iVar5 = puVar11[6] + 1;
        }
        else {
          fVar12 = (1.0 / fVar13) * 0.5 * 1000.0;
          fStack_50 = fVar14 * fVar14;
          uStack_4c = *puVar11;
          fStack_48 = (float)(longlong)(int)*(short *)(puVar11 + 1);
          fStack_44 = (float)(longlong)(int)*(short *)((int)puVar11 + 6);
          fStack_58 = fVar13;
          fStack_54 = fVar14;
          sRam200ec1dc = FUN_0c4b2b60(&fStack_58);
          iVar5 = FUN_0c4b2a74(&fStack_58);
          puVar11 = puRam200ec1e0;
          sRam200ec1d8 = (short)iVar5;
          if (((fVar12 != 450.0 && fVar12 < 450.0 == NAN(fVar12)) &&
              ((int)((uint)(fVar14 < 2.0) << 0x1f) < 0)) &&
             ((int)((uint)((float)(longlong)iVar5 / (fVar12 - (float)(longlong)iVar5) < 2.5) << 0x1f
                   ) < 0)) {
            sRam200ec1d8 = (short)(int)fVar12;
          }
          fVar12 = (fVar13 - 1.0) / 0.16666667;
          iVar6 = (int)sRam200ec1dc;
          iVar5 = (int)(short)(int)((fVar14 * 41.4546) / fVar13 +
                                   fVar13 * 218.3624 + -164.2627 + -fVar14 * 36.2263);
          if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
            fVar12 = 0.0;
          }
          else {
            bVar1 = fVar12 < 1.0 == NAN(fVar12);
            fVar12 = (float)((uint)(fVar12 != 1.0 && bVar1) * 0x3f800000 +
                            (uint)(fVar12 == 1.0 || !bVar1) * (int)fVar12);
          }
          if ((0 < iVar5) && (iVar5 < iVar6)) {
            iVar6 = (int)(short)(int)((1.0 - fVar12) * (float)(longlong)iVar5 +
                                     (float)(longlong)iVar6 * fVar12);
          }
          uRam200ec1da = (undefined2)iVar6;
          if (0x96 < sRam200ec1d8) {
            uVar4 = FUN_0c4b2ce8(puRam200ec1e0 + 0xc,10);
            iVar5 = FUN_0c4b2c74((int)puVar11 + 0x3a,5);
            if (199 < iVar5) {
              uVar4 = (undefined2)iVar5;
            }
            *(undefined2 *)(puVar11 + 0x15) = uVar4;
          }
          if (0x1e < iVar6) {
            uVar4 = FUN_0c4b2ce8(puVar11 + 0x11,5,iVar6);
            *(undefined2 *)((int)puVar11 + 0x56) = uVar4;
          }
          uVar4 = FUN_0c4b2ce8((int)puVar11 + 0x4e,3,
                               (int)(short)(int)((float)(longlong)
                                                        (int)*(short *)((int)puVar11 + 0x56) /
                                                (float)puVar11[0x17]));
          iVar5 = 0;
          *(undefined2 *)(puVar11 + 0x16) = uVar4;
        }
      }
      puVar11[6] = iVar5;
      puVar11 = puRam200ec1e0;
      if (4 < (uint)puRam200ec1e0[6]) {
        FUN_0c4b2c4c();
      }
      puVar11[4] = param_1;
      puVar11[5] = param_2;
    }
    sVar8 = *(short *)((int)puRam200ec1e0 + 0x56);
    sVar9 = *(short *)(puRam200ec1e0 + 0x15);
    if (0xa8 < (ushort)(sVar8 - 0x1fU)) {
      sVar8 = 0;
    }
    sVar2 = *(short *)(puRam200ec1e0 + 0x16);
    if (sVar9 < 0x96) {
      sVar9 = 0;
    }
    else if (799 < sVar9) {
      sVar9 = 800;
    }
    uVar7 = 0;
    *(short *)(in_stack_00000010 + 2) = sVar9;
    uVar10 = sVar2 - 0xb;
    *(short *)(in_stack_00000010 + 4) = sVar8;
    if (uVar10 < 0x121) {
      *(short *)(in_stack_00000010 + 6) = sVar2;
    }
    if (0x120 < uVar10) {
      *(undefined2 *)(in_stack_00000010 + 6) = 0;
    }
  }
  return uVar7;
}


