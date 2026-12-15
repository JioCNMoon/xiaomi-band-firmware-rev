// FUN_0cb4ebe4 @ 0xcb4ebe4  (thumb)

undefined4 FUN_0cb4ebe4(int param_1,float *param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  int iVar16;
  float fVar17;
  undefined8 uVar18;
  ushort auStack_44 [4];
  undefined2 uStack_3c;
  ushort uStack_3a;
  ushort uStack_38;
  ushort uStack_36;
  ushort uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  if ((param_1 == 0) || (param_2 == (float *)0x0)) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 4) != -0x41103502) {
    return 0xfffffffe;
  }
  if (param_3 != 0) {
    pfVar11 = param_2 + 3;
    pfVar13 = param_2 + param_3 * 8;
    do {
      cVar1 = *(char *)((int)pfVar11 + 0x12);
      if (cVar1 == '\x02') {
        fVar9 = pfVar11[1];
        fVar6 = pfVar11[2];
        if (*(float *)(param_1 + 0x3b4) == fVar6 && *(float *)(param_1 + 0x3b0) == fVar9) {
          return 0;
        }
        puVar15 = (undefined2 *)(param_1 + 0xe4);
        pfVar10 = param_2;
        do {
          fVar17 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          iVar16 = (int)((fVar17 * 720.0) / 9.80665);
          if (0xffff < iVar16 + 0x8000U) {
            return 0xfffffffe;
          }
          puVar15 = puVar15 + 1;
          *puVar15 = (short)iVar16;
        } while (pfVar10 != pfVar11);
        if ((*(short *)(param_1 + 0x400) == 0x20) || (*(short *)(param_1 + 0x400) == 0x40)) {
          FUN_0cb506c0((pfVar11[-3] * 720.0) / 9.80665,(pfVar11[-2] * 720.0) / 9.80665,
                       (pfVar11[-1] * 720.0) / 9.80665);
          fVar9 = pfVar11[1];
          fVar6 = pfVar11[2];
        }
        *(float *)(param_1 + 0x3b0) = fVar9;
        *(float *)(param_1 + 0x3b4) = fVar6;
        if ((ushort)(*(short *)(param_1 + 1000) - 1U) < 2) {
          *(float *)(param_1 + 0x3d8) = fVar9;
          *(float *)(param_1 + 0x3dc) = fVar6;
        }
      }
      else if (cVar1 == '\x04') {
        fVar6 = pfVar11[1];
        fVar9 = pfVar11[2];
        if (*(float *)(param_1 + 0x3bc) == fVar9 && *(float *)(param_1 + 0x3b8) == fVar6) {
          return 0;
        }
        puVar15 = (undefined2 *)(param_1 + 0xea);
        pfVar12 = (float *)(param_1 + 0xf4);
        pfVar10 = param_2;
        do {
          fVar17 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          iVar16 = FPToFixed(fVar17 * 57.295776,0x20,0x20,4,0,3);
          if (0xffff < iVar16 + 0x8000U) {
            return 0xfffffffe;
          }
          puVar15 = puVar15 + 1;
          *puVar15 = (short)iVar16;
          *pfVar12 = fVar17 * 57.295776;
          pfVar12 = pfVar12 + 1;
        } while (pfVar10 != pfVar11);
        *(undefined4 *)(param_1 + 0x37c) = 0xffffffff;
        fVar17 = *(float *)(param_1 + 0x3a8);
        if (fVar17 != 0.0 || *(int *)(param_1 + 0x3ac) != 0) {
          uVar7 = (int)fVar6 - (int)fVar17;
          iVar16 = ((int)fVar9 - *(int *)(param_1 + 0x3ac)) - (uint)((uint)fVar6 < (uint)fVar17);
          if (-iVar16 < (int)(uint)(0x7a02bdc0 < uVar7)) {
            iVar16 = 0;
            uVar7 = 0x7a02bdc0;
          }
          uVar18 = FUN_0ca9dc3c(uVar7 << 4,iVar16 << 4 | uVar7 >> 0x1c);
          sVar5 = (short)(int)((float)uVar18 / 1e+06);
          *(short *)(param_1 + 0x37e) = sVar5;
          if (0 < sVar5) {
            FUN_0cb4f65c(param_1,(int)((ulonglong)uVar18 >> 0x20),0,0);
          }
        }
        FUN_0cb50b28(pfVar11[-3] * 57.295776,pfVar11[-2] * 57.295776,pfVar11[-1] * 57.295776);
        fVar6 = pfVar11[1];
        fVar9 = pfVar11[2];
        *(float *)(param_1 + 0x3b8) = fVar6;
        *(float *)(param_1 + 0x3bc) = fVar9;
        if (*(short *)(param_1 + 1000) == 4) {
          *(float *)(param_1 + 0x3d8) = fVar6;
          *(float *)(param_1 + 0x3dc) = fVar9;
        }
      }
      else {
        if (cVar1 != '\x01') {
code_r0x0cb4ed82:
          return 0xfffffffd;
        }
        if (*(float *)(param_1 + 0x3ac) == pfVar11[2] && *(float *)(param_1 + 0x3a8) == pfVar11[1])
        {
          return 0;
        }
        uVar7 = (uint)*(byte *)(param_1 + 0x3e6);
        switch(uVar7) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
          fVar6 = 6.6666665;
          break;
        case 2:
          fVar6 = 1.6666666;
          break;
        default:
          goto code_r0x0cb4ed82;
        }
        pfVar10 = param_2;
        puVar14 = auStack_44;
        do {
          fVar9 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          if (0xffff < (int)(fVar9 * fVar6) + 0x8000U) {
            return 0xfffffffe;
          }
          *puVar14 = (ushort)(int)(fVar9 * fVar6);
          puVar14 = puVar14 + 1;
        } while (pfVar10 != pfVar11);
        uStack_3c = *(undefined2 *)((int)pfVar11 + 0xe);
        uStack_2e = *(undefined2 *)(pfVar11 + 4);
        uVar2 = auStack_44[0] & 0xff;
        uStack_38 = auStack_44[0] >> 8;
        uVar3 = auStack_44[1] & 0xff;
        uStack_34 = auStack_44[1] >> 8;
        uVar4 = auStack_44[2] & 0xff;
        uStack_30 = auStack_44[2] >> 8;
        uStack_3a = uVar2;
        uStack_36 = uVar3;
        uStack_32 = uVar4;
        if (uVar7 != 1) {
          uStack_2c = uStack_2e;
          if (uVar7 - 2 < 4) {
            uStack_2e = 0x80;
          }
          else {
            uStack_2a = *(undefined2 *)(param_1 + 0x3e4);
            if (uVar7 - 6 < 3) {
              uStack_2e = 0x80;
            }
            else {
              uStack_2e = 0x80;
              uStack_3a = uStack_38;
              uStack_38 = uVar2;
              uStack_36 = uStack_34;
              uStack_34 = uVar3;
              uStack_32 = auStack_44[2] >> 8;
              uStack_30 = uVar4;
            }
          }
        }
        iVar16 = FUN_0cb4f478(&uStack_3c,param_1);
        if (iVar16 != 0) {
          return 0xffffffff;
        }
        fVar6 = *(float *)(param_1 + 0x3a8);
        *(undefined4 *)(param_1 + 0x37c) = 0xffffffff;
        if (fVar6 == 0.0 && *(int *)(param_1 + 0x3ac) == 0) {
          iVar16 = FUN_0ca48458();
          *(short *)(param_1 + 0xe0) = (short)iVar16 + (short)(iVar16 / 5) * -5 + 10;
          iVar16 = FUN_0ca48458();
          *(short *)(param_1 + 0xe2) = (short)iVar16 + (short)(iVar16 / 5) * -5 + 0xf;
          uVar18 = FUN_0ca48458();
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          fVar9 = pfVar11[1];
          fVar17 = pfVar11[2];
          sVar5 = *(short *)(param_1 + 0x37c);
          *(short *)(param_1 + 0xe4) = (short)uVar18 + (short)((int)uVar18 / 5) * -5 + 0x14;
        }
        else {
          fVar9 = pfVar11[1];
          fVar17 = pfVar11[2];
          uVar7 = (int)fVar9 - (int)fVar6;
          iVar16 = ((int)fVar17 - *(int *)(param_1 + 0x3ac)) - (uint)((uint)fVar9 < (uint)fVar6);
          if (-iVar16 < (int)(uint)(0x7a02bdc0 < uVar7)) {
            uVar7 = 0x7a02bdc0;
            iVar16 = 0;
          }
          uVar18 = FUN_0ca9dc3c(uVar7 << 4,iVar16 << 4 | uVar7 >> 0x1c);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          sVar5 = (short)(int)((float)uVar18 / 1e+06);
          *(short *)(param_1 + 0x37c) = sVar5;
        }
        if (0 < sVar5) {
          FUN_0cb4f65c(param_1,uVar8,fVar9,fVar17);
          fVar9 = pfVar11[1];
          fVar17 = pfVar11[2];
        }
        *(float *)(param_1 + 0x3a8) = fVar9;
        *(float *)(param_1 + 0x3ac) = fVar17;
      }
      param_2 = param_2 + 8;
      pfVar11 = pfVar11 + 8;
    } while (param_2 != pfVar13);
  }
  return 0;
}


