// FUN_0c5aaed8 @ 0xc5aaed8  (thumb)

void FUN_0c5aaed8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar5;
  int iVar6;
  short sVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  ushort uVar4;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = uVar8;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = uVar8;
  if ((*(char *)(param_1 + 0x84) != '\0') && (*(int *)(param_1 + 0x1c) << 0x1b < 0)) {
    uVar9 = *(uint *)(param_1 + 0x88);
    uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x1c);
    if (uVar9 < uVar5) {
      uVar9 = uVar9 + (uVar5 - *(int *)(param_1 + 0x38));
    }
    *(uint *)(*(int *)(param_1 + 0xc) + 0x1c) = uVar9;
    *(uint *)(*(int *)(param_1 + 8) + 8) = uVar9;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x10) = uVar9;
  }
  *(int *)(*(int *)(param_1 + 0x10) + 0xbc) =
       (*(int *)(*(int *)(param_1 + 0x10) + 0xbc) - *(int *)(param_1 + 0x38)) +
       *(int *)(param_1 + 0x88);
  if ((*(char *)(param_1 + 0x8c) != '\0') && (*(int *)(param_1 + 0x1c) << 0x1a < 0)) {
    uVar4 = *(ushort *)(param_1 + 0x8e);
    *(char *)(*(int *)(param_1 + 0x10) + 0x14) = (char)uVar4;
    *(ushort *)(*(int *)(param_1 + 8) + 0x20) = uVar4;
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x20) + *(int *)(param_1 + 0xc4);
    uVar9 = *(int *)(param_1 + 200) + 1;
    *(uint *)(param_1 + 0xc4) = uVar5;
    *(uint *)(param_1 + 200) = uVar9;
    *(short *)(*(int *)(param_1 + 0xc) + 0x22) = (short)(uVar5 / uVar9);
    if (*(ushort *)(*(int *)(param_1 + 0xc) + 0x20) < uVar4) {
      *(ushort *)(*(int *)(param_1 + 0xc) + 0x20) = uVar4;
    }
  }
  if ((*(char *)(param_1 + 0x78) != '\0') && (*(int *)(param_1 + 0x1c) << 0x1c < 0)) {
    uVar4 = *(ushort *)(param_1 + 0x7a);
    uVar5 = *(uint *)(param_1 + 0xd0);
    *(ushort *)(param_1 + 0xcc) = uVar4;
    if (uVar5 < uVar4) {
      uVar9 = uVar4 - uVar5;
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
      uVar1 = (undefined2)uVar9;
      uVar5 = uVar5 + uVar9;
    }
    else {
      uVar1 = 0;
    }
    *(uint *)(param_1 + 0xd0) = uVar5;
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x14) = uVar1;
    uVar4 = *(ushort *)(param_1 + 0x7a);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x36) = uVar4;
    *(float *)(*(int *)(param_1 + 0x10) + 0x20) = (float)uVar4;
  }
  if ((*(char *)(param_1 + 0x7e) != '\0') && (*(int *)(param_1 + 0x1c) << 0x1f < 0)) {
    *(ushort *)(*(int *)(param_1 + 8) + 0x1a) =
         (short)*(undefined4 *)(param_1 + 0x80) - (short)*(undefined4 *)(param_1 + 0x30) & 0xff;
    *(short *)(*(int *)(param_1 + 8) + 0x18) = *(short *)(*(int *)(param_1 + 8) + 0x1a) * 10;
    *(uint *)(*(int *)(param_1 + 0xc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0xc) + 0x18) + (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x1a);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
    *(int *)(*(int *)(param_1 + 0x10) + 0x4c) =
         *(int *)(*(int *)(param_1 + 0x10) + 0x24) - *(int *)(param_1 + 0xc0);
    iVar10 = *(int *)(param_1 + 0x10);
    uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x600);
    uVar9 = *(uint *)(iVar10 + 0x4c);
    if ((uVar5 != 0) && (uVar5 <= uVar9)) {
      *(uint *)(*(int *)(param_1 + 4) + 0x60c) = uVar9 - uVar5;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 0x600);
      iVar10 = *(int *)(param_1 + 0x10);
      uVar9 = *(uint *)(iVar10 + 0x4c);
    }
    *(uint *)(iVar10 + 0xac) = uVar9;
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar10 + 0xac) < 2) {
      sVar7 = 0;
    }
    else {
      fVar12 = ((float)*(uint *)(iVar10 + 0xa8) * 1000.0) / (float)*(uint *)(iVar10 + 0xac);
      sVar7 = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
    }
    *(short *)(iVar10 + 0xb0) = sVar7;
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar10 + 0xa8) == 0) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = ((float)*(uint *)(iVar10 + 0xac) * 3.6) / (float)*(uint *)(iVar10 + 0xa8);
    }
    *(float *)(iVar10 + 0xb8) = fVar12;
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar10 + 0x24) < 2) {
      sVar7 = 0;
    }
    else {
      fVar12 = ((float)*(uint *)(iVar10 + 0xc) * 1000.0) /
               (float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18);
      sVar7 = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
    }
    *(short *)(iVar10 + 6) = sVar7;
    cVar2 = *(char *)(*(int *)(param_1 + 4) + 0x5f8);
    iVar10 = *(int *)(param_1 + 0x10);
    if ((cVar2 == '\x01') || (*(char *)(iVar10 + 0x98) == '\x02')) {
      uVar4 = *(ushort *)(iVar10 + 0xa2);
      bVar11 = *(ushort *)(iVar10 + 6) <= uVar4;
      if (bVar11) {
        uVar4 = 1;
      }
      uVar3 = (undefined1)uVar4;
      if (!bVar11) {
        uVar3 = 2;
      }
      *(undefined1 *)(iVar10 + 0x99) = uVar3;
      iVar10 = *(int *)(param_1 + 0x10);
      if (*(ushort *)(iVar10 + 6) == 0) {
        if (*(short *)(iVar10 + 0xa2) == 0) goto LAB_0c5ab298;
        *(undefined1 *)(iVar10 + 0x99) = 2;
        iVar10 = *(int *)(param_1 + 0x10);
        *(uint *)(iVar10 + 0x9c) =
             (uint)(*(int *)(iVar10 + 0xc) * 1000) / (uint)*(ushort *)(iVar10 + 0xa2);
        iVar10 = *(int *)(param_1 + 0x10);
        cVar2 = *(char *)(*(int *)(param_1 + 4) + 0x5f8);
      }
      else if (*(ushort *)(iVar10 + 0xa2) == 0) {
LAB_0c5ab298:
        cVar2 = *(char *)(*(int *)(param_1 + 4) + 0x5f8);
      }
      else {
        uVar5 = *(int *)(iVar10 + 0xc) * 1000;
        iVar6 = uVar5 / *(ushort *)(iVar10 + 6) - uVar5 / *(ushort *)(iVar10 + 0xa2);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        *(int *)(iVar10 + 0x9c) = iVar6;
        iVar10 = *(int *)(param_1 + 0x10);
        cVar2 = *(char *)(*(int *)(param_1 + 4) + 0x5f8);
      }
    }
    if (((cVar2 == '\x02') && (*(char *)(iVar10 + 0x98) == '\x01')) &&
       (999 < *(uint *)(iVar10 + 0x24))) {
      *(undefined2 *)(iVar10 + 0xa2) = *(undefined2 *)(iVar10 + 6);
      uVar3 = 2;
      if (0x3c8 < (ushort)(*(short *)(*(int *)(param_1 + 0x10) + 0xa2) - 0x6fU)) {
        uVar3 = 3;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x98) = uVar3;
      iVar10 = *(int *)(param_1 + 0x10);
    }
    if (*(uint *)(iVar10 + 0xc) == 0) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = ((float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18) * 3.6) /
               (float)*(uint *)(iVar10 + 0xc);
    }
    *(float *)(iVar10 + 0x38) = fVar12;
  }
  if (*(char *)(param_1 + 0x98) == '\0') {
    uVar5 = 0;
    if (*(char *)(param_1 + 0x90) == '\0') goto LAB_0c5ab174;
    uVar5 = *(uint *)(param_1 + 0x94);
    fVar12 = 3600.0 / (float)uVar5;
  }
  else {
    fVar12 = *(float *)(param_1 + 0x9c);
    if (*(char *)(param_1 + 0x90) == '\0') {
      uVar5 = (uint)(0.0 < 3600.0 / fVar12) * (int)(3600.0 / fVar12);
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x94);
    }
  }
  iVar10 = *(int *)(param_1 + 0x1c);
  if (iVar10 << 0x1e < 0) {
    fVar13 = ABS(fVar12);
    if (((fVar13 < 1.1754944e-38 == NAN(fVar13)) && (fVar13 <= 3.4028235e+38)) &&
       ((int)((uint)(*(float *)(*(int *)(param_1 + 0xc) + 0x94) < fVar12) << 0x1f) < 0)) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x94) = fVar12;
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x34) = fVar12;
    iVar10 = *(int *)(param_1 + 0x1c);
  }
  if (iVar10 << 0x1d < 0) {
    uVar1 = (undefined2)uVar5;
    if (uVar5 != 0) {
      iVar10 = *(int *)(param_1 + 0xc);
      if (uVar5 < *(ushort *)(iVar10 + 0x88)) {
        *(undefined2 *)(iVar10 + 0x88) = uVar1;
        iVar10 = *(int *)(param_1 + 0xc);
      }
      if (*(ushort *)(iVar10 + 0x8a) < uVar5) {
        *(undefined2 *)(iVar10 + 0x8a) = uVar1;
      }
    }
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x1e) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x10);
    *(undefined2 *)(uVar5 + 2) = uVar1;
  }
LAB_0c5ab174:
  func_0x0c595e30(param_1 + 0x20,param_1 + 0x70,0x50,uVar5,param_4);
  return;
}


