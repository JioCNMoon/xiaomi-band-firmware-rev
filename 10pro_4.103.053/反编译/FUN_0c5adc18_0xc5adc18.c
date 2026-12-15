// FUN_0c5adc18 @ 0xc5adc18  (thumb)

void FUN_0c5adc18(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  undefined8 uVar12;
  
  cVar1 = *(char *)(param_1 + 0x20);
  cVar4 = cVar1;
  if (*(char *)(param_1 + 0x28) != *(char *)(param_1 + 0x29)) {
    FUN_0ca4ef40(6,0,0x2cc37d30,0x2cc37010,*(char *)(param_1 + 0x29));
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x54) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x90) = 0;
    cVar4 = *(char *)(param_1 + 0x20);
  }
  *(char *)(*(int *)(param_1 + 8) + 0x30) = cVar4;
  *(uint *)(*(int *)(param_1 + 0x10) + 0x40) = (uint)*(byte *)(param_1 + 0x29);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0xa2) = (ushort)*(byte *)(param_1 + 0x29);
  *(ushort *)(*(int *)(param_1 + 8) + 0x32) = (ushort)*(byte *)(param_1 + 0x29);
  uVar8 = (uint)(0.0 < *(float *)(param_1 + 0x2c)) * (int)*(float *)(param_1 + 0x2c);
  uVar5 = *(uint *)(param_1 + 0x30);
  if (uVar8 < uVar5 || uVar8 - uVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar8 = uVar8 - uVar5;
    if (0xfe < uVar8) {
      uVar8 = 0xff;
    }
    uVar3 = (undefined2)uVar8;
    uVar5 = uVar5 + uVar8;
  }
  *(uint *)(param_1 + 0x30) = uVar5;
  *(uint *)(*(int *)(param_1 + 0xc) + 0x18) = uVar5;
  *(uint *)(*(int *)(param_1 + 0x10) + 0x24) = uVar5;
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x1a) = uVar3;
  fVar11 = *(float *)(*(int *)(param_1 + 8) + 0xc);
  if ((int)((uint)(fVar11 < 65534.0) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x3c) == 0x7fffffff) {
      uVar12 = FUN_0ca9d35c(ABS(fVar11));
      iVar7 = FUN_0ca9d92c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xd2f1a9fc,0x3f50624d);
      if (iVar7 == 0) goto LAB_0c5add60;
    }
    iVar7 = *(int *)(param_1 + 0xc);
    fVar9 = *(float *)(iVar7 + 100);
    if (fVar11 != fVar9 && fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9))) {
      *(float *)(iVar7 + 100) = fVar11;
      iVar7 = *(int *)(param_1 + 0xc);
      fVar11 = *(float *)(*(int *)(param_1 + 8) + 0xc);
    }
    fVar9 = *(float *)(iVar7 + 0x68);
    if (fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) {
      *(float *)(iVar7 + 0x68) = fVar11;
      iVar7 = *(int *)(param_1 + 0xc);
      fVar11 = *(float *)(*(int *)(param_1 + 8) + 0xc);
    }
    *(float *)(iVar7 + 0x60) =
         (fVar11 + *(float *)(iVar7 + 0x60) * (float)(longlong)*(int *)(param_1 + 0x24)) /
         (float)(longlong)(*(int *)(param_1 + 0x24) + 1);
    iVar6 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    iVar10 = (int)(*(float *)(iVar6 + 0xc) * 10.0);
    iVar7 = iVar10;
    if (*(int *)(param_1 + 0x3c) != 0x7fffffff) {
      if (iVar10 < *(int *)(param_1 + 0x3c)) {
        *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) & 0xfe;
        *(char *)(*(int *)(param_1 + 8) + 0x16) =
             (char)*(undefined4 *)(param_1 + 0x3c) - (char)iVar10;
        iVar7 = *(int *)(param_1 + 0x3c);
        if (0x7f < iVar7 - iVar10) {
          FUN_0ca4ef40(3,0,0x2cc37d40,0x2cc37010,iVar10 - iVar7,iVar10,iVar7);
          iVar7 = *(int *)(param_1 + 0x3c);
        }
        iVar7 = iVar7 - (uint)*(byte *)(*(int *)(param_1 + 8) + 0x16);
      }
      else {
        *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) | 1;
        *(char *)(*(int *)(param_1 + 8) + 0x16) =
             (char)iVar10 - (char)*(undefined4 *)(param_1 + 0x3c);
        iVar7 = *(int *)(param_1 + 0x3c);
        if (0x7f < iVar10 - iVar7) {
          FUN_0ca4ef40(3,0,0x2cc37d40,0x2cc37010,iVar10 - iVar7,iVar10,iVar7);
          iVar7 = *(int *)(param_1 + 0x3c);
        }
        iVar7 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x16) + iVar7;
      }
    }
    *(int *)(param_1 + 0x3c) = iVar7;
    *(float *)(*(int *)(param_1 + 0x10) + 0x18) = (float)(longlong)iVar10 / 10.0;
  }
LAB_0c5add60:
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x58)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c)
  ;
  *(float *)(*(int *)(param_1 + 0x10) + 0x5c) =
       *(float *)(*(int *)(param_1 + 0x10) + 0x5c) +
       (*(float *)(*(int *)(param_1 + 0xc) + 0x5c) - *(float *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c);
  fVar11 = *(float *)(*(int *)(param_1 + 0x10) + 0x34) * 10.0;
  *(ushort *)(*(int *)(param_1 + 8) + 0x1c) = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
  if (cVar1 == '\x01') {
    uVar5 = (uint)(0.0 < *(float *)(param_1 + 0x34)) * (int)*(float *)(param_1 + 0x34);
    uVar8 = *(uint *)(param_1 + 0x38);
    if (uVar5 < uVar8 || uVar5 - uVar8 == 0) {
      uVar2 = 0;
      uVar5 = uVar2;
    }
    else {
      uVar5 = uVar5 - uVar8;
      if (0xfe < uVar5) {
        uVar5 = 0xff;
      }
      uVar2 = uVar5 & 0xffff;
      uVar8 = uVar8 + uVar5;
    }
    *(uint *)(param_1 + 0x38) = uVar8;
    *(uint *)(*(int *)(param_1 + 0xc) + 0x98) = uVar8;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x28) = uVar8;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x4c) = *(int *)(*(int *)(param_1 + 0x10) + 0x4c) + uVar5;
    *(short *)(*(int *)(param_1 + 8) + 0x1a) = (short)uVar2;
    *(int *)(*(int *)(param_1 + 0xc) + 0x9c) = *(int *)(*(int *)(param_1 + 0xc) + 0x9c) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0x94) = *(int *)(*(int *)(param_1 + 0x10) + 0x94) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0x90) = *(int *)(*(int *)(param_1 + 0x10) + 0x90) + 1;
    *(float *)(*(int *)(param_1 + 0xc) + 0x90) =
         ((float)uVar8 / (float)*(uint *)(*(int *)(param_1 + 0xc) + 0x9c)) * 3.6;
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_1 + 0x29);
  return;
}


