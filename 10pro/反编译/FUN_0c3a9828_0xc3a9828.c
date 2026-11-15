// FUN_0c3a9828 @ 0xc3a9828  (FUN_0c3a2658)

void FUN_0c3a9828(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  
  bVar1 = *(byte *)(param_1 + 0x20);
  uVar4 = (uint)bVar1;
  if (*(char *)(param_1 + 0x28) != *(char *)(param_1 + 0x29)) {
    func_0x0c130d20(6,0x2cb791e0,0x2cb78308);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x54) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 100) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa0) = 0;
    uVar4 = (uint)*(byte *)(param_1 + 0x20);
  }
  *(uint *)(*(int *)(param_1 + 8) + 0x34) = uVar4;
  *(uint *)(*(int *)(param_1 + 0x10) + 0x48) = (uint)*(byte *)(param_1 + 0x29);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0xce) = (ushort)*(byte *)(param_1 + 0x29);
  *(ushort *)(*(int *)(param_1 + 8) + 0x38) = (ushort)*(byte *)(param_1 + 0x29);
  uVar4 = (uint)(0.0 < *(float *)(param_1 + 0x2c)) * (int)*(float *)(param_1 + 0x2c) -
          *(int *)(param_1 + 0x30);
  if (0xfe < uVar4) {
    uVar4 = 0xff;
  }
  iVar2 = *(int *)(param_1 + 0x30) + uVar4;
  *(int *)(param_1 + 0x30) = iVar2;
  *(int *)(*(int *)(param_1 + 0xc) + 0x18) = iVar2;
  *(int *)(*(int *)(param_1 + 0x10) + 0x2c) = iVar2;
  *(char *)(*(int *)(param_1 + 8) + 0x1b) = (char)uVar4;
  fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14);
  if ((int)((uint)(fVar7 < 65534.0) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x3c) == 0x7fffffff) {
      uVar8 = func_0x0c67ddfc(ABS(fVar7));
      iVar2 = func_0x0c67e3cc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xd2f1a9fc,0x3f50624d);
      if (iVar2 == 0) goto LAB_0c3a9962;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    fVar5 = *(float *)(iVar2 + 0x5c);
    if (fVar7 != fVar5 && fVar7 < fVar5 == (NAN(fVar7) || NAN(fVar5))) {
      *(float *)(iVar2 + 0x5c) = fVar7;
      iVar2 = *(int *)(param_1 + 0xc);
      fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14);
    }
    fVar5 = *(float *)(iVar2 + 0x60);
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      *(float *)(iVar2 + 0x60) = fVar7;
      iVar2 = *(int *)(param_1 + 0xc);
      fVar7 = *(float *)(*(int *)(param_1 + 8) + 0x14);
    }
    *(float *)(iVar2 + 0x58) =
         (fVar7 + *(float *)(iVar2 + 0x58) * (float)(longlong)*(int *)(param_1 + 0x24)) /
         (float)(longlong)(*(int *)(param_1 + 0x24) + 1);
    iVar3 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    iVar6 = (int)(*(float *)(iVar3 + 0x14) * 10.0);
    iVar2 = iVar6;
    if (*(int *)(param_1 + 0x3c) != 0x7fffffff) {
      if (iVar6 < *(int *)(param_1 + 0x3c)) {
        *(undefined1 *)(iVar3 + 0x19) = 0;
        *(char *)(*(int *)(param_1 + 8) + 0x18) =
             (char)*(undefined4 *)(param_1 + 0x3c) - (char)iVar6;
        iVar2 = *(int *)(param_1 + 0x3c);
        if (0x7f < iVar2 - iVar6) {
          func_0x0c130d20(3,0x2cb791f0,0x2cb78308,iVar6 - iVar2,iVar6,iVar2);
          iVar2 = *(int *)(param_1 + 0x3c);
        }
        iVar2 = iVar2 - (uint)*(byte *)(*(int *)(param_1 + 8) + 0x18);
      }
      else {
        *(undefined1 *)(iVar3 + 0x19) = 1;
        *(char *)(*(int *)(param_1 + 8) + 0x18) =
             (char)iVar6 - (char)*(undefined4 *)(param_1 + 0x3c);
        iVar2 = *(int *)(param_1 + 0x3c);
        if (0x7f < iVar6 - iVar2) {
          func_0x0c130d20(3,0x2cb791f0,0x2cb78308,iVar6 - iVar2,iVar6,iVar2);
          iVar2 = *(int *)(param_1 + 0x3c);
        }
        iVar2 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x18) + iVar2;
      }
    }
    *(int *)(param_1 + 0x3c) = iVar2;
    *(float *)(*(int *)(param_1 + 0x10) + 0x20) = (float)(longlong)iVar6 / 10.0;
  }
LAB_0c3a9962:
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x50)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54)
  ;
  *(float *)(*(int *)(param_1 + 0x10) + 100) =
       *(float *)(*(int *)(param_1 + 0x10) + 100) +
       (*(float *)(*(int *)(param_1 + 0xc) + 0x54) - *(float *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54);
  fVar7 = *(float *)(*(int *)(param_1 + 0x10) + 0x3c) * 10.0;
  *(ushort *)(*(int *)(param_1 + 8) + 0x1c) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
  if (bVar1 == 1) {
    uVar4 = (uint)(0.0 < *(float *)(param_1 + 0x34)) * (int)*(float *)(param_1 + 0x34) -
            *(int *)(param_1 + 0x38);
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    iVar2 = *(int *)(param_1 + 0x38) + uVar4;
    *(int *)(param_1 + 0x38) = iVar2;
    *(int *)(*(int *)(param_1 + 0xc) + 200) = iVar2;
    *(int *)(*(int *)(param_1 + 0x10) + 0x30) = iVar2;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x54) = *(int *)(*(int *)(param_1 + 0x10) + 0x54) + uVar4;
    *(char *)(*(int *)(param_1 + 8) + 0x1b) = (char)uVar4;
    iVar2 = *(int *)(param_1 + 0x10);
    fVar5 = *(float *)(iVar2 + 0x3c);
    fVar7 = *(float *)(*(int *)(param_1 + 0xc) + 0x2c);
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x2c) = fVar5;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x44) =
           *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c);
      iVar2 = *(int *)(param_1 + 0x10);
      fVar5 = *(float *)(iVar2 + 0x3c);
    }
    if ((int)((uint)(*(float *)(iVar2 + 0x5c) < fVar5) << 0x1f) < 0) {
      *(float *)(iVar2 + 0x5c) = fVar5;
    }
    *(int *)(*(int *)(param_1 + 0xc) + 0xd0) = *(int *)(*(int *)(param_1 + 0xc) + 0xd0) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0xa4) = *(int *)(*(int *)(param_1 + 0x10) + 0xa4) + 1;
    *(int *)(*(int *)(param_1 + 0x10) + 0xa0) = *(int *)(*(int *)(param_1 + 0x10) + 0xa0) + 1;
    *(float *)(*(int *)(param_1 + 0xc) + 0x28) =
         ((float)*(uint *)(param_1 + 0x38) / (float)*(uint *)(*(int *)(param_1 + 0xc) + 0xd0)) * 3.6
    ;
  }
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_1 + 0x29);
  return;
}


