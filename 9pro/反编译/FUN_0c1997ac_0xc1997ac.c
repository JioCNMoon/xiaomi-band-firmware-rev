// FUN_0c1997ac @ 0xc1997ac  (thumb)

void FUN_0c1997ac(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  float fVar5;
  float in_s13;
  float in_s14;
  float fVar6;
  
  *(undefined4 *)(unaff_r4 + 0x40) = param_3;
  if (in_ZR != '\0') {
    param_2 = (uint)*(byte *)(param_2 + 0x18);
  }
  if (in_ZR != '\0') {
    in_s13 = (float)param_2;
  }
  if (in_ZR == '\0') {
    fVar5 = 0.0;
  }
  else {
    fVar5 = in_s13 / in_s14;
  }
  *(float *)(*(int *)(unaff_r4 + 0xc) + 0x44) = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x44) + fVar5;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x40) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x48);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x44);
  *(float *)(*(int *)(unaff_r4 + 0x10) + 0x28) = (float)(longlong)param_4 / in_s14;
  fVar5 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44) * in_s14;
  *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
  if (unaff_r6 == 1) {
    uVar4 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) -
            *(int *)(unaff_r4 + 0x3c);
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    iVar2 = *(int *)(unaff_r4 + 0x3c) + uVar4;
    *(int *)(unaff_r4 + 0x3c) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 0xc0) = iVar2;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) = iVar2;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x5c) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x5c) + uVar4
    ;
    iVar3 = *(int *)(unaff_r4 + 8);
    *(char *)(iVar3 + 0x1b) = (char)uVar4;
    fVar6 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44);
    iVar2 = *(int *)(unaff_r4 + 0xc);
    fVar5 = *(float *)(iVar2 + 0x30);
    if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
      *(float *)(iVar2 + 0x30) = fVar6;
      iVar2 = *(int *)(unaff_r4 + 0x10);
      iVar3 = *(int *)(iVar2 + 0x44);
    }
    if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
      *(int *)(iVar2 + 0x4c) = iVar3;
    }
    iVar2 = *(int *)(unaff_r4 + 0x10);
    fVar6 = *(float *)(iVar2 + 0x44);
    fVar5 = *(float *)(iVar2 + 100);
    if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
      *(float *)(iVar2 + 100) = fVar6;
    }
    *(int *)(*(int *)(unaff_r4 + 0xc) + 200) = *(int *)(*(int *)(unaff_r4 + 0xc) + 200) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x90) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x90) + 1;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x8c) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x8c) + 1;
    *(float *)(*(int *)(unaff_r4 + 0xc) + 0x2c) =
         ((float)*(uint *)(unaff_r4 + 0x3c) / (float)*(uint *)(*(int *)(unaff_r4 + 0xc) + 200)) *
         3.6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c) = *(undefined1 *)(unaff_r4 + 0x2d);
  *(char *)(*(int *)(unaff_r4 + 0xc) + 0xc4) =
       (0.0 < *(float *)(unaff_r5 + 0x58)) * (char)(int)*(float *)(unaff_r5 + 0x58);
  **(undefined1 **)(unaff_r4 + 0x10) = *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0xc4);
  cVar1 = *(char *)(unaff_r5 + 8);
  *(char *)(unaff_r4 + 0x1c) = cVar1;
  if (cVar1 != '\0') {
    FUN_0c06b0e8(6,0x2c674fa0,0x2c674d55);
  }
  return;
}


