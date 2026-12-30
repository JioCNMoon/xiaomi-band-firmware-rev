// FUN_0c3f7bb8 @ 0xc3f7bb8  (thumb)

void FUN_0c3f7bb8(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float extraout_s14;
  float fVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 uStack_44;
  
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 5);
    fVar16 = *(float *)(param_1 + 0x2970);
    uVar8 = *(undefined4 *)(param_1 + 0x20);
    *(float *)(param_1 + 0x2970) = *(float *)(param_1 + 0x38);
    *(undefined2 *)(param_1 + 0x291a) = 0;
    fVar16 = *(float *)(param_1 + 0x38) - fVar16;
    uVar2 = FUN_0c440318(param_1 + 0x291a);
    iVar5 = *(int *)(param_1 + 0x2974);
    *(undefined4 *)(param_1 + 0x291c) = 0;
    *(undefined4 *)(param_1 + 0x2920) = 0;
    *(int *)(param_1 + 0x2974) = *(int *)(param_1 + 0x2938);
    fVar10 = *(float *)(param_1 + 0x3c);
    iVar12 = (uint)(fVar10 < fVar16) << 0x1f;
    uVar6 = *(int *)(param_1 + 0x2938) - iVar5;
    fVar11 = extraout_s14;
    if (iVar12 < 0) {
      fVar11 = fVar16 - fVar10;
    }
    if (-1 < iVar12) {
      fVar11 = fVar16;
    }
    fVar9 = (float)(longlong)(int)uVar6;
    fVar17 = fVar9;
    if ((*(float *)(param_1 + 0x40) != 0.0) && (*(float *)(param_1 + 0x44) != 0.0)) {
      fVar11 = fVar11 * 0.1 + *(float *)(param_1 + 0x40) * 0.9;
      fVar17 = fVar9 * 0.1 + *(float *)(param_1 + 0x44) * 0.9;
    }
    *(float *)(param_1 + 0x40) = fVar11;
    *(float *)(param_1 + 0x44) = fVar17;
    if (((int)((uint)(fVar16 < 40.0) << 0x1f) < 0) && ((int)((uint)(fVar16 < fVar11) << 0x1f) < 0))
    {
      fVar16 = fVar11;
    }
    if ((((int)uVar6 < 5) && (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17))) &&
       ((int)((uint)(fVar10 < fVar16) << 0x1f) < 0)) {
      fVar11 = ((fVar16 - fVar10) * fVar17) / fVar11;
      if (fVar11 == fVar9 || fVar11 < fVar9 != (NAN(fVar11) || NAN(fVar9))) {
        uVar6 = (uint)fVar9;
      }
      else {
        uVar6 = (uint)fVar11;
      }
    }
    fVar17 = (100.0 / (float)bVar1) * fVar16;
    fVar19 = (float)(longlong)(int)uVar6 + fVar16;
    fVar11 = *(float *)(param_1 + 0x2948);
    fVar10 = *(float *)(param_1 + 0x2944);
    fVar9 = *(float *)(param_1 + 0x297c);
    fVar18 = *(float *)(param_1 + 0x2978);
    *(float *)(param_1 + 0x297c) = fVar11;
    *(float *)(param_1 + 0x2978) = fVar10;
    puVar7 = *(undefined1 **)(param_1 + 0x2954);
    *(short *)(puVar7 + 2) = *(short *)(puVar7 + 2) + 1;
    fVar11 = fVar11 - fVar9;
    fVar10 = fVar10 - fVar18;
    uVar3 = FUN_0c3ed730(param_1 + 0x2910);
    *puVar7 = uVar3;
    puVar4 = (undefined4 *)app_watchface_mass_data_handle(0x20);
    puVar4[7] = 0;
    if (*(int *)(puVar7 + 4) == 0) {
      *(undefined4 **)(puVar7 + 4) = puVar4;
    }
    else {
      *(undefined4 **)(*(int *)(puVar7 + 8) + 0x1c) = puVar4;
    }
    iVar12 = (uint)(0.0 < fVar16) * (int)fVar16;
    *(undefined4 **)(puVar7 + 8) = puVar4;
    puVar4[1] = iVar12;
    uVar13 = (uint)(0.0 < fVar17) * (int)fVar17;
    uVar14 = (uint)(0.0 < fVar19) * (int)fVar19;
    fVar16 = (60.0 / fVar16) * (float)(longlong)(int)uVar6 + 0.5;
    uVar15 = (uint)(0.0 < fVar16) * (int)fVar16;
    *(undefined1 *)(puVar4 + 2) = uVar2;
    *(ushort *)((int)puVar4 + 0xe) = (ushort)bVar1;
    uStack_44 = (undefined1)uVar15;
    *(short *)(puVar4 + 4) = (short)uVar6;
    *puVar4 = uVar8;
    puVar4[5] = fVar11;
    puVar4[6] = fVar10;
    *(short *)((int)puVar4 + 10) = (short)uVar13;
    *(short *)(puVar4 + 3) = (short)uVar14;
    *(undefined1 *)((int)puVar4 + 0x12) = uStack_44;
    uVar20 = FUN_0c486028(fVar10);
    uVar21 = FUN_0c486028(fVar11);
    city_list_create(2,0x2c75c820,0x2c75c7ed,0x49,0x2c75c820,uVar13 & 0xffff,uVar14 & 0xffff,
                     uVar6 & 0xffff,uVar15 & 0xff,iVar12,uVar21,uVar20);
  }
  return;
}


