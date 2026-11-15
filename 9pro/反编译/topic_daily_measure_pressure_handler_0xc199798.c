// topic_daily_measure_pressure_handler @ 0xc199798  (thumb)

void topic_daily_measure_pressure_handler(undefined1 param_1,int param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool bVar5;
  float fVar6;
  float in_s13;
  float in_s14;
  float fVar7;
  
  *(undefined1 *)(param_2 + 0x19) = param_1;
  *(char *)(*(int *)(unaff_r4 + 8) + 0x18) = param_3 - (char)*(undefined4 *)(unaff_r4 + 0x40);
  uVar2 = *(uint *)(unaff_r4 + 8);
  bVar5 = unaff_r6 == 1;
  *(uint *)(unaff_r4 + 0x40) = *(int *)(unaff_r4 + 0x40) + (uint)*(byte *)(uVar2 + 0x18);
  if (bVar5) {
    uVar2 = (uint)*(byte *)(uVar2 + 0x18);
  }
  if (bVar5) {
    in_s13 = (float)uVar2;
  }
  if (bVar5) {
    fVar6 = in_s13 / in_s14;
  }
  else {
    fVar6 = 0.0;
  }
  *(float *)(*(int *)(unaff_r4 + 0xc) + 0x44) = *(float *)(*(int *)(unaff_r4 + 0xc) + 0x44) + fVar6;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x40) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x48);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x44);
  *(float *)(*(int *)(unaff_r4 + 0x10) + 0x28) = (float)(longlong)param_4 / in_s14;
  fVar6 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44) * in_s14;
  *(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  if (unaff_r6 == 1) {
    uVar2 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) -
            *(int *)(unaff_r4 + 0x3c);
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    iVar3 = *(int *)(unaff_r4 + 0x3c) + uVar2;
    *(int *)(unaff_r4 + 0x3c) = iVar3;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 0xc0) = iVar3;
    *(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) = iVar3;
    *(uint *)(*(int *)(unaff_r4 + 0x10) + 0x5c) = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x5c) + uVar2
    ;
    iVar4 = *(int *)(unaff_r4 + 8);
    *(char *)(iVar4 + 0x1b) = (char)uVar2;
    fVar7 = *(float *)(*(int *)(unaff_r4 + 0x10) + 0x44);
    iVar3 = *(int *)(unaff_r4 + 0xc);
    fVar6 = *(float *)(iVar3 + 0x30);
    if (fVar7 != fVar6 && fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) {
      *(float *)(iVar3 + 0x30) = fVar7;
      iVar3 = *(int *)(unaff_r4 + 0x10);
      iVar4 = *(int *)(iVar3 + 0x44);
    }
    if (fVar7 != fVar6 && fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) {
      *(int *)(iVar3 + 0x4c) = iVar4;
    }
    iVar3 = *(int *)(unaff_r4 + 0x10);
    fVar7 = *(float *)(iVar3 + 0x44);
    fVar6 = *(float *)(iVar3 + 100);
    if (fVar7 != fVar6 && fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) {
      *(float *)(iVar3 + 100) = fVar7;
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
    func_0x0c06b0e8(6,0x2c674fa0,0x2c674d55);
  }
  return;
}


