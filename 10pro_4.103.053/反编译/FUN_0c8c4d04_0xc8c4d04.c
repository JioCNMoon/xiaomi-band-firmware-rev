// FUN_0c8c4d04 @ 0xc8c4d04  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c50dc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8c50e0) */

void FUN_0c8c4d04(int param_1,int param_2,ushort *param_3,uint param_4)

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
  float in_s14;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (*(uint *)(param_2 + 0x14) == 0) {
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 != 0) goto LAB_0c8c4e5c;
    }
    else {
      if ((*(uint *)(param_2 + 0x2c) & 0xf000000) != 0x2000000) goto LAB_0c8c505c;
      if (param_4 != 0) goto LAB_0c8c4e5e;
      param_4 = 1;
    }
LAB_0c8c4d6e:
    uVar4 = FUN_0c8804c8(param_1);
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                         *(undefined4 *)(param_2 + 0x10));
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9fb0,0x2cc66bd0);
      in_s14 = extraout_s14_01;
    }
    else {
      *(int *)(param_1 + 0x3c) = iVar3;
      func_0x0c5963e8(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(iVar3 + 0x10));
      FUN_0c8804e4(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_2 + 0x1a),
                   *(byte *)(param_2 + 0x18) & 1);
      *(undefined1 *)(param_1 + 0x7c) = 1;
      if (param_4 == 0) {
        if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
          FUN_0c8b8450(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x1c) & 0xffff,param_1,
                       0xc8c47f1);
        }
        else {
          uVar4 = FUN_0c8b91a4();
          *(undefined4 *)(param_1 + 0x70) = uVar4;
        }
        if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
          FUN_0c8b8450(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x20) & 0xffff,param_1,
                       0xc8c45d9);
          in_s14 = extraout_s14;
        }
        else {
          uVar4 = FUN_0c8b91a4();
          *(undefined4 *)(param_1 + 0x78) = uVar4;
          in_s14 = extraout_s14_00;
        }
      }
      else {
        uVar4 = func_0x0c5965a8(param_1);
        *(undefined4 *)(param_1 + 0x48) = uVar4;
        iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                             *(undefined4 *)(param_2 + 0x2c));
        if (iVar3 != 0) {
          *(int *)(param_1 + 0x68) = iVar3;
          func_0x0c5963e8(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(iVar3 + 0x10));
          func_0x0c596f88(*(undefined4 *)(param_1 + 0x48),1);
          iVar6 = (int)*(short *)(param_2 + 0x32) -
                  (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1);
          uVar4 = *(undefined4 *)(param_1 + 0x48);
          iVar3 = (int)*(short *)(param_2 + 0x30) -
                  (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1);
          goto SUB_0c595e38;
        }
        FUN_0ca4ef40(3,0,0x2ccc9fcc,0x2cc66bd0);
        in_s14 = extraout_s14_02;
      }
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x14) & 0xf000000) != 0x2000000) {
      FUN_0ca4ef40(3,0,0x2ccc9f48,0x2cc66bd0);
      return;
    }
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 == 0) {
LAB_0c8c4d3e:
        iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80));
        if (iVar3 != 0) {
          *(int *)(param_1 + 0x44) = iVar3;
          uVar4 = func_0x0c5965a8(param_1);
          *(undefined4 *)(param_1 + 0x40) = uVar4;
          func_0x0c5963e8(uVar4,*(undefined4 *)(iVar3 + 0x10));
          func_0x0c596f88(*(undefined4 *)(param_1 + 0x40),1);
          goto LAB_0c8c4d6e;
        }
        FUN_0ca4ef40(3,0,0x2ccc9f94,0x2cc66bd0);
        in_s14 = extraout_s14_03;
      }
      else {
LAB_0c8c4e5c:
        param_4 = bVar1 & 2;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x2c) & 0xf000000) != 0x2000000) {
LAB_0c8c505c:
        FUN_0ca4ef40(3,0,0x2ccc9f6c,0x2cc66bd0);
        return;
      }
      if (param_4 == 0) {
        param_4 = 1;
        goto LAB_0c8c4d3e;
      }
    }
  }
LAB_0c8c4e5e:
  iVar3 = *(int *)(param_3 + 2);
  *(int *)(param_1 + 0x6c) = iVar3;
  cVar2 = (char)param_3[5];
  fVar11 = *(float *)(param_1 + 0x70);
  *(char *)(param_1 + 0x7c) = cVar2;
  uVar5 = (uint)*param_3;
  bVar9 = (int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0;
  if (bVar9) {
    in_s14 = *(float *)(param_1 + 0x74);
  }
  if (bVar9) {
    in_s14 = in_s14 - fVar11;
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
  fVar12 = (float)((uint)(cVar2 == '\0') * (int)fVar11 + (uint)(cVar2 != '\0') * iVar3);
  fVar10 = fVar12 - fVar11;
  iVar3 = (int)*(short *)(param_2 + 0x26);
  iVar6 = (int)*(short *)(param_2 + 0x2a);
  if (iVar7 == iVar8) {
    fVar13 = (float)(longlong)iVar7;
    if (iVar3 == iVar6) {
LAB_0c8c4f8e:
      fVar14 = (float)(longlong)iVar6;
      goto LAB_0c8c4f1e;
    }
    if (in_s14 != 0.0) goto LAB_0c8c4f00;
    fVar14 = 0.0;
LAB_0c8c4ed2:
    if ((int)((uint)(fVar10 < in_s14) << 0x1f) < 0) {
LAB_0c8c4f34:
      fVar13 = (float)(longlong)iVar7;
      fVar14 = (float)(longlong)iVar6;
    }
    else if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) {
LAB_0c8c504a:
      fVar13 = (float)(longlong)iVar8;
      fVar14 = (float)(longlong)iVar3;
    }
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
      goto LAB_0c8c4ed2;
    }
    fVar13 = ((float)(longlong)(iVar7 - iVar8) * fVar10) / in_s14 + (float)(longlong)iVar8;
    if (iVar3 == iVar6) goto LAB_0c8c4f8e;
LAB_0c8c4f00:
    fVar14 = ((float)(longlong)(iVar6 - iVar3) * fVar10) / in_s14 + (float)(longlong)iVar3;
LAB_0c8c4f1e:
    if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c8c4ed2;
    if (fVar10 != in_s14 && fVar10 < in_s14 == (NAN(fVar10) || NAN(in_s14))) goto LAB_0c8c4f34;
    if (fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) goto LAB_0c8c504a;
  }
  FUN_0c8805b0(fVar13,fVar14,*(undefined4 *)(param_1 + 0x38));
  if (param_4 == 0) {
    return;
  }
  iVar6 = (int)(((float)(longlong)(int)*(short *)(param_2 + 0x32) + fVar14 + 0.0) -
               (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1));
  iVar3 = (int)(((float)(longlong)(int)*(short *)(param_2 + 0x30) + fVar13 + 0.0) -
               (float)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1));
  uVar4 = *(undefined4 *)(param_1 + 0x48);
SUB_0c595e38:
  (*(code *)0x1c02ac45)(uVar4,iVar3,iVar6);
  return;
}


