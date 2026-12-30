// FUN_0c4b2dda @ 0xc4b2dda  (thumb)

undefined4 FUN_0c4b2dda(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  undefined4 *puVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  float fVar16;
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
  
  puVar13 = puRam200ec1e0;
  if (in_stack_00000020 == 0) {
    uVar9 = 1;
  }
  else {
    iVar7 = (int)in_stack_00000014;
    uStack00000000 = param_1;
    iStack00000004 = param_2;
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    if (*(short *)(puRam200ec1e0 + 2) == 1) {
      iVar7 = miwear_user_id(*puRam200ec1e0);
      in_stack_00000018 = extraout_s0;
    }
    iVar5 = iStack00000004;
    uVar4 = uStack00000000;
    if ((*(char *)((int)puVar13 + 10) == '\0') &&
       (uVar3 = (uint)(uStack00000000 < (uint)puVar13[4]),
       iStack00000004 - puVar13[5] != uVar3 ||
       (iStack00000004 - puVar13[5]) - uVar3 < (uint)(800 < uStack00000000 - puVar13[4]))) {
      if ((in_stack_00000018 == 0.8 || in_stack_00000018 < 0.8 != NAN(in_stack_00000018)) ||
         (iVar7 < 0x3d)) {
        iVar7 = 5;
      }
      else {
        iVar7 = FUN_0c4b2ce8((int)puVar13 + 0x26,5,(int)(short)(int)((float)(longlong)iVar7 * 10.0))
        ;
        iVar8 = FUN_0c4b2ce8(puVar13 + 7,5,(int)(short)(int)(in_stack_00000018 * 100.0));
        fVar15 = (((float)(longlong)iVar7 / 10.0) / 60.0) * 0.5;
        fVar16 = (float)(longlong)iVar8 / 100.0;
        fVar14 = (fVar16 / fVar15) * 0.5;
        puVar13[0x17] = fVar14;
        if ((fVar14 == 0.3 || fVar14 < 0.3 != NAN(fVar14)) ||
           (-1 < (int)((uint)(fVar14 < 3.0) << 0x1f))) {
          iVar7 = puVar13[6] + 1;
        }
        else {
          fVar14 = (1.0 / fVar15) * 0.5 * 1000.0;
          fStack_40 = fVar16 * fVar16;
          uStack_3c = *puVar13;
          fStack_38 = (float)(longlong)(int)*(short *)(puVar13 + 1);
          fStack_34 = (float)(longlong)(int)*(short *)((int)puVar13 + 6);
          fStack_48 = fVar15;
          fStack_44 = fVar16;
          sRam200ec1dc = FUN_0c4b2b60(&fStack_48);
          iVar7 = FUN_0c4b2a74(&fStack_48);
          puVar13 = puRam200ec1e0;
          sRam200ec1d8 = (short)iVar7;
          if (((fVar14 != 450.0 && fVar14 < 450.0 == NAN(fVar14)) &&
              ((int)((uint)(fVar16 < 2.0) << 0x1f) < 0)) &&
             ((int)((uint)((float)(longlong)iVar7 / (fVar14 - (float)(longlong)iVar7) < 2.5) << 0x1f
                   ) < 0)) {
            sRam200ec1d8 = (short)(int)fVar14;
          }
          fVar14 = (fVar15 - 1.0) / 0.16666667;
          iVar8 = (int)sRam200ec1dc;
          iVar7 = (int)(short)(int)((fVar16 * 41.4546) / fVar15 +
                                   fVar15 * 218.3624 + -164.2627 + -fVar16 * 36.2263);
          if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
            fVar14 = 0.0;
          }
          else {
            bVar1 = fVar14 < 1.0 == NAN(fVar14);
            fVar14 = (float)((uint)(fVar14 != 1.0 && bVar1) * 0x3f800000 +
                            (uint)(fVar14 == 1.0 || !bVar1) * (int)fVar14);
          }
          if ((0 < iVar7) && (iVar7 < iVar8)) {
            iVar8 = (int)(short)(int)((1.0 - fVar14) * (float)(longlong)iVar7 +
                                     (float)(longlong)iVar8 * fVar14);
          }
          uRam200ec1da = (undefined2)iVar8;
          if (0x96 < sRam200ec1d8) {
            uVar6 = FUN_0c4b2ce8(puRam200ec1e0 + 0xc,10);
            iVar7 = FUN_0c4b2c74((int)puVar13 + 0x3a,5);
            if (199 < iVar7) {
              uVar6 = (undefined2)iVar7;
            }
            *(undefined2 *)(puVar13 + 0x15) = uVar6;
          }
          if (0x1e < iVar8) {
            uVar6 = FUN_0c4b2ce8(puVar13 + 0x11,5,iVar8);
            *(undefined2 *)((int)puVar13 + 0x56) = uVar6;
          }
          uVar6 = FUN_0c4b2ce8((int)puVar13 + 0x4e,3,
                               (int)(short)(int)((float)(longlong)
                                                        (int)*(short *)((int)puVar13 + 0x56) /
                                                (float)puVar13[0x17]));
          iVar7 = 0;
          *(undefined2 *)(puVar13 + 0x16) = uVar6;
        }
      }
      puVar13[6] = iVar7;
      puVar13 = puRam200ec1e0;
      if (4 < (uint)puRam200ec1e0[6]) {
        FUN_0c4b2c4c();
      }
      puVar13[4] = uVar4;
      puVar13[5] = iVar5;
    }
    sVar10 = *(short *)((int)puRam200ec1e0 + 0x56);
    sVar11 = *(short *)(puRam200ec1e0 + 0x15);
    if (0xa8 < (ushort)(sVar10 - 0x1fU)) {
      sVar10 = 0;
    }
    sVar2 = *(short *)(puRam200ec1e0 + 0x16);
    if (sVar11 < 0x96) {
      sVar11 = 0;
    }
    else if (799 < sVar11) {
      sVar11 = 800;
    }
    uVar9 = 0;
    *(short *)(in_stack_00000020 + 2) = sVar11;
    uVar12 = sVar2 - 0xb;
    *(short *)(in_stack_00000020 + 4) = sVar10;
    if (uVar12 < 0x121) {
      *(short *)(in_stack_00000020 + 6) = sVar2;
    }
    if (0x120 < uVar12) {
      *(undefined2 *)(in_stack_00000020 + 6) = 0;
    }
  }
  return uVar9;
}


