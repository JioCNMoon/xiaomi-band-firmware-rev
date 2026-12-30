// FUN_0c3a9884 @ 0xc3a9884  (thumb)

void FUN_0c3a9884(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  float in_s14;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r4 + 0x30) = param_3;
  *(undefined4 *)(param_2 + 0x18) = param_3;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x2c) = param_3;
  *(undefined1 *)(*(int *)(unaff_r4 + 8) + 0x1b) = param_4;
  fVar6 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
  if ((int)((uint)(fVar6 < in_s14) << 0x1f) < 0) {
    if (*(int *)(unaff_r4 + 0x3c) == 0x7fffffff) {
      uVar7 = FUN_0c67ddfc(ABS(fVar6));
      iVar2 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xd2f1a9fc,0x3f50624d);
      if (iVar2 == 0) goto LAB_0c3a9962;
    }
    iVar2 = *(int *)(unaff_r4 + 0xc);
    fVar4 = *(float *)(iVar2 + 0x5c);
    if (fVar6 != fVar4 && fVar6 < fVar4 == (NAN(fVar6) || NAN(fVar4))) {
      *(float *)(iVar2 + 0x5c) = fVar6;
      iVar2 = *(int *)(unaff_r4 + 0xc);
      fVar6 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
    }
    fVar4 = *(float *)(iVar2 + 0x60);
    if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
      *(float *)(iVar2 + 0x60) = fVar6;
      iVar2 = *(int *)(unaff_r4 + 0xc);
      fVar6 = *(float *)(*(int *)(unaff_r4 + 8) + 0x14);
    }
    *(float *)(iVar2 + 0x58) =
         (fVar6 + *(float *)(iVar2 + 0x58) * (float)(longlong)*(int *)(unaff_r4 + 0x24)) /
         (float)(longlong)(*(int *)(unaff_r4 + 0x24) + 1);
    iVar1 = *(int *)(unaff_r4 + 8);
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
    iVar5 = (int)(*(float *)(iVar1 + 0x14) * 10.0);
    iVar2 = iVar5;
    if (*(int *)(unaff_r4 + 0x3c) != 0x7fffffff) {
      if (iVar5 < *(int *)(unaff_r4 + 0x3c)) {
        *(undefined1 *)(iVar1 + 0x19) = 0;
        *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
             (char)*(undefined4 *)(unaff_r4 + 0x3c) - (char)iVar5;
        iVar2 = *(int *)(unaff_r4 + 0x3c);
        if (0x7f < iVar2 - iVar5) {
          FUN_0c130d20(3,0x2cb791f0,0x2cb78308,iVar5 - iVar2);
          iVar2 = *(int *)(unaff_r4 + 0x3c);
        }
        iVar2 = iVar2 - (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18);
      }
      else {
        *(undefined1 *)(iVar1 + 0x19) = 1;
        *(char *)(*(int *)(unaff_r4 + 8) + 0x18) =
             (char)iVar5 - (char)*(undefined4 *)(unaff_r4 + 0x3c);
        iVar2 = *(int *)(unaff_r4 + 0x3c);
        if (0x7f < iVar5 - iVar2) {
          FUN_0c130d20(3,0x2cb791f0,0x2cb78308);
          iVar2 = *(int *)(unaff_r4 + 0x3c);
        }
        iVar2 = (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x18) + iVar2;
      }
    }
    *(int *)(unaff_r4 + 0x3c) = iVar2;
    *(float *)(*(int *)(unaff_r4 + 0x10) + 0x20) = (float)(longlong)iVar5 / 10.0;
  }
LAB_0c3a9962:
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x34) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x50);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x38) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x54);
  *(float *)(*(int *)(unaff_r4 + 0x10) + 100) =
       *(float *)(*(int *)(unaff_r4 + 0x10) + 100) +
       (*(float *)(*(int *)(unaff_r4 + 0xc) + 0x54) - *(float *)(unaff_r4 + 0x40));
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x54);
  fVar6 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x3c) * 10.0;
  *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  if (unaff_r5 == 1) {
    uVar3 = (uint)(0.0 < *(float *)(unaff_r4 + 0x34)) * (int)*(float *)(unaff_r4 + 0x34) -
            *(int *)(unaff_r4 + 0x38);
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    iVar2 = *(int *)(unaff_r4 + 0x38) + uVar3;
    *(int *)(unaff_r4 + 0x38) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 200) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x30) = iVar2;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x54) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x54) + uVar3
    ;
    *(char *)(*(int *)(unaff_r4 + 8) + 0x1b) = (char)uVar3;
    iVar2 = *(int *)(unaff_r4 + 0x10);
    fVar4 = *(float *)(iVar2 + 0x3c);
    fVar6 = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c);
    if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
      *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c) = fVar4;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x44) =
           *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c);
      iVar2 = *(int *)(unaff_r4 + 0x10);
      fVar4 = *(float *)(iVar2 + 0x3c);
    }
    if ((int)((uint)(*(float *)(iVar2 + 0x5c) < fVar4) << 0x1f) < 0) {
      *(float *)(iVar2 + 0x5c) = fVar4;
    }
    *(int *)(*(int *)(unaff_r4 + 0xc) + 0xd0) = *(int *)(*(int *)(unaff_r4 + 0xc) + 0xd0) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa4) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa4) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa0) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0xa0) + 1;
    *(float *)(*(int *)(unaff_r4 + 0xc) + 0x28) =
         ((float)*(uint *)(unaff_r4 + 0x38) / (float)*(uint *)(*(int *)(unaff_r4 + 0xc) + 0xd0)) *
         3.6;
  }
  *(undefined1 *)(unaff_r4 + 0x28) = *(undefined1 *)(unaff_r4 + 0x29);
  return;
}


