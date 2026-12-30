// FUN_0c9c9f40 @ 0xc9c9f40  (thumb)

void FUN_0c9c9f40(int param_1,int param_2,ushort *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float in_s14;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float fVar14;
  
  if (*(uint *)(param_2 + 0x14) == 0) {
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 != 0) goto LAB_0c9ca098;
    }
    else {
      if ((*(uint *)(param_2 + 0x2c) & 0xf000000) != 0x2000000) goto LAB_0c9ca294;
      if (param_4 != 0) goto LAB_0c9ca09a;
      param_4 = 1;
    }
LAB_0c9c9faa:
    uVar4 = FUN_0c9920c4(param_1);
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                         *(undefined4 *)(param_2 + 0x10));
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb2930,0x2cb8991c,0x2cdbdc64);
      in_s14 = extraout_s14_01;
    }
    else {
      *(int *)(param_1 + 0x3c) = iVar3;
      func_0x0ca00230(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(iVar3 + 0x10));
      fVar10 = (float)(longlong)(int)*(short *)(param_2 + 0x24);
      fVar11 = (float)(longlong)(int)*(short *)(param_2 + 0x26);
      fVar12 = (float)(longlong)(int)*(short *)(param_2 + 0x28);
      fVar13 = (float)(longlong)(int)*(short *)(param_2 + 0x2a);
      ancs_get_app_attr(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_2 + 0x1a),
                        *(byte *)(param_2 + 0x18) & 1);
      *(undefined1 *)(param_1 + 0x7c) = 1;
      if (param_4 != 0) {
        uVar4 = func_0x0ca00e60(param_1,0);
        *(undefined4 *)(param_1 + 0x48) = uVar4;
        iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                             *(undefined4 *)(param_2 + 0x2c));
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccb294c,0x2cb8991c,0x2cdbdc64);
          in_s14 = extraout_s14_02;
          goto LAB_0c9ca09a;
        }
        *(int *)(param_1 + 0x68) = iVar3;
        func_0x0ca00230(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(iVar3 + 0x10));
        func_0x0ca012b8(*(undefined4 *)(param_1 + 0x48),1);
        func_0x0ca003e0(*(undefined4 *)(param_1 + 0x48),
                        (int)*(short *)(param_2 + 0x30) -
                        (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1),
                        (int)*(short *)(param_2 + 0x32) -
                        (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1));
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
        FUN_0c9c0b74(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x1c) & 0xffff,param_1,
                     &UNK_0ca89a45,0,0,fVar10,fVar11,fVar12,fVar13);
      }
      else {
        uVar4 = FUN_0c9c14fc();
        *(undefined4 *)(param_1 + 0x70) = uVar4;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
        FUN_0c9c0b74(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x20) & 0xffff,param_1,
                     &UNK_0ca89831,0,0,fVar10,fVar11,fVar12,fVar13);
        in_s14 = extraout_s14;
      }
      else {
        uVar4 = FUN_0c9c14fc();
        *(undefined4 *)(param_1 + 0x78) = uVar4;
        in_s14 = extraout_s14_00;
      }
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x14) & 0xf000000) != 0x2000000) {
      FUN_0c130d20(3,0x2ccb28c8,0x2cb8991c,0x2cdbdc74);
      return;
    }
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 == 0) {
LAB_0c9c9f7a:
        iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80));
        if (iVar3 != 0) {
          *(int *)(param_1 + 0x44) = iVar3;
          uVar4 = func_0x0ca00e60(param_1,0);
          *(undefined4 *)(param_1 + 0x40) = uVar4;
          func_0x0ca00230(uVar4,*(undefined4 *)(iVar3 + 0x10));
          func_0x0ca012b8(*(undefined4 *)(param_1 + 0x40),1);
          goto LAB_0c9c9faa;
        }
        FUN_0c130d20(3,0x2ccb2914,0x2cb8991c,0x2cdbdc64);
        in_s14 = extraout_s14_03;
      }
      else {
LAB_0c9ca098:
        param_4 = bVar1 & 2;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x2c) & 0xf000000) != 0x2000000) {
LAB_0c9ca294:
        FUN_0c130d20(3,0x2ccb28ec,0x2cb8991c,0x2cdbdc74);
        return;
      }
      if (param_4 == 0) {
        param_4 = 1;
        goto LAB_0c9c9f7a;
      }
    }
  }
LAB_0c9ca09a:
  iVar3 = *(int *)(param_3 + 2);
  *(int *)(param_1 + 0x6c) = iVar3;
  cVar2 = (char)param_3[5];
  fVar10 = *(float *)(param_1 + 0x70);
  *(char *)(param_1 + 0x7c) = cVar2;
  uVar5 = (uint)*param_3;
  bVar9 = (int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0;
  if (bVar9) {
    in_s14 = *(float *)(param_1 + 0x74);
  }
  if (bVar9) {
    in_s14 = in_s14 - fVar10;
  }
  if (!bVar9) {
    in_s14 = *(float *)(param_1 + 0x78);
  }
  if (*(uint *)(param_2 + 0x1c) != uVar5) {
    bVar9 = uVar5 == *(uint *)(param_2 + 0x20);
    iVar3 = (uint)bVar9 * iVar3 + (uint)!bVar9 * *(int *)(param_3 + 2);
  }
  iVar8 = (int)*(short *)(param_2 + 0x24);
  iVar7 = (int)*(short *)(param_2 + 0x28);
  fVar12 = (float)((uint)(cVar2 == '\0') * (int)fVar10 + (uint)(cVar2 != '\0') * iVar3);
  fVar11 = fVar12 - fVar10;
  iVar3 = (int)*(short *)(param_2 + 0x26);
  iVar6 = (int)*(short *)(param_2 + 0x2a);
  if (iVar7 == iVar8) {
    fVar13 = (float)(longlong)iVar7;
    if (iVar3 == iVar6) {
LAB_0c9ca1ca:
      fVar14 = (float)(longlong)iVar6;
      goto LAB_0c9ca15a;
    }
    if (in_s14 != 0.0) goto LAB_0c9ca13c;
    fVar14 = 0.0;
LAB_0c9ca10e:
    if ((int)((uint)(fVar11 < in_s14) << 0x1f) < 0) {
LAB_0c9ca170:
      fVar13 = (float)(longlong)iVar7;
      fVar14 = (float)(longlong)iVar6;
      goto LAB_0c9ca180;
    }
    if (-1 < (int)((uint)(fVar10 < fVar12) << 0x1f)) goto LAB_0c9ca180;
  }
  else {
    if (in_s14 == 0.0) {
      if (iVar3 == iVar6) {
        fVar13 = 0.0;
        fVar14 = (float)(longlong)iVar3;
      }
      else {
        fVar13 = 0.0;
        fVar14 = fVar13;
      }
      goto LAB_0c9ca10e;
    }
    fVar13 = ((float)(longlong)(iVar7 - iVar8) * fVar11) / in_s14 + (float)(longlong)iVar8;
    if (iVar3 == iVar6) goto LAB_0c9ca1ca;
LAB_0c9ca13c:
    fVar14 = ((float)(longlong)(iVar6 - iVar3) * fVar11) / in_s14 + (float)(longlong)iVar3;
LAB_0c9ca15a:
    if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c9ca10e;
    if (fVar11 != in_s14 && fVar11 < in_s14 == (NAN(fVar11) || NAN(in_s14))) goto LAB_0c9ca170;
    if (fVar10 == fVar12 || fVar10 < fVar12 != (NAN(fVar10) || NAN(fVar12))) goto LAB_0c9ca180;
  }
  fVar13 = (float)(longlong)iVar8;
  fVar14 = (float)(longlong)iVar3;
LAB_0c9ca180:
  FUN_0c992198(fVar13,fVar14,*(undefined4 *)(param_1 + 0x38));
  if (param_4 != 0) {
    func_0x0ca003e0(*(undefined4 *)(param_1 + 0x48),
                    (int)(((float)(longlong)(int)*(short *)(param_2 + 0x30) + fVar13 + 0.0) -
                         (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1)),
                    (int)(((float)(longlong)(int)*(short *)(param_2 + 0x32) + fVar14 + 0.0) -
                         (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1)));
    return;
  }
  return;
}


