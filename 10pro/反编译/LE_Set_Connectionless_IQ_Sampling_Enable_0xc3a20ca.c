// LE_Set_Connectionless_IQ_Sampling_Enable @ 0xc3a20ca  (FUN_0c3a2658)

undefined4
LE_Set_Connectionless_IQ_Sampling_Enable(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  uint in_s15;
  float fVar12;
  
  uVar6 = *(uint *)(*(int *)(param_4 + 0x70) + 0x18);
  uVar4 = *(uint *)(*(int *)(param_4 + 0x78) + 0x2c);
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    uVar5 = (uint)*(ushort *)(param_4 + 8);
    *(uint *)(param_1 + 8) = (uVar6 / uVar5) * uVar5 + uVar5;
  }
  if (uVar6 < 0xf4241) {
    if (100000 < uVar6) {
      cVar3 = *(char *)(param_4 + 0x68);
      uVar6 = uVar6 + 0x32;
      goto joined_r0x0c3a21ea;
    }
    if (1000 < uVar6) {
      uVar6 = uVar6 + 5;
    }
  }
  else {
    uVar6 = uVar6 + 500;
  }
  cVar3 = *(char *)(param_4 + 0x68);
joined_r0x0c3a21ea:
  if (cVar3 == '\0') {
    if (uVar6 < *(uint *)(param_1 + 8)) {
      return 0;
    }
    uVar7 = (uint)*(ushort *)(param_4 + 8);
    uVar5 = *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 8) = (uVar6 / uVar7) * uVar7 + uVar7;
    uVar7 = *(uint *)(*(int *)(param_4 + 0x78) + 0x1c);
    if (uVar5 < uVar7) {
      in_s15 = uVar7 - uVar5;
    }
    if (uVar5 < uVar7) {
      fVar11 = (float)in_s15;
    }
    else {
      fVar11 = 1.0;
    }
    *(uint *)(param_1 + 0x10) = uVar7;
    if (*(uint *)(param_1 + 0x14) < uVar4) {
      fVar10 = (float)(uVar4 - *(uint *)(param_1 + 0x14));
      fVar12 = fVar11 / fVar10;
    }
    else {
      fVar10 = 1.0;
      fVar12 = fVar11;
    }
    uVar5 = (uint)(0.0 < fVar12 * 1000.0) * (int)(fVar12 * 1000.0);
    fVar11 = (fVar10 / fVar11) * 3.6;
    *(uint *)(param_1 + 0x14) = uVar4;
    *(undefined1 *)(param_4 + 0x84) = 2;
    iVar8 = *(int *)(param_1 + 4);
    uVar2 = *(undefined1 *)(*(int *)(iVar8 + 0x78) + 0xe);
    *(uint *)(iVar8 + 0x90) = uVar6;
    *(undefined1 *)(iVar8 + 0x9c) = uVar2;
    *(undefined4 *)(iVar8 + 0x88) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c);
    if (uVar5 < 0x28) {
      uVar5 = 0x28;
    }
    bVar1 = fVar11 < 90.0 == NAN(fVar11);
    *(uint *)(iVar8 + 0x98) =
         (uint)(fVar11 != 90.0 && bVar1) * 0x42b40000 +
         (uint)(fVar11 == 90.0 || !bVar1) * (int)fVar11;
    *(uint *)(iVar8 + 0x94) = uVar5;
  }
  else {
    if (uVar6 < *(uint *)(param_4 + 0x6c)) {
      return 0;
    }
    *(uint *)(param_4 + 0x6c) = (uint)*(ushort *)(param_4 + 0x6a) + *(uint *)(param_4 + 0x6c);
    uVar5 = *(uint *)(param_1 + 0x10);
    uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c);
    if (uVar5 < uVar6) {
      in_s15 = uVar6 - uVar5;
    }
    if (uVar5 < uVar6) {
      fVar11 = (float)in_s15;
    }
    else {
      fVar11 = 1.0;
    }
    *(uint *)(param_1 + 0x10) = uVar6;
    if (*(uint *)(param_1 + 0x14) < uVar4) {
      fVar10 = (float)(uVar4 - *(uint *)(param_1 + 0x14));
      fVar12 = fVar11 / fVar10;
    }
    else {
      fVar10 = 1.0;
      fVar12 = fVar11;
    }
    uVar6 = (uint)(0.0 < fVar12 * 1000.0) * (int)(fVar12 * 1000.0);
    fVar11 = (fVar10 / fVar11) * 3.6;
    *(uint *)(param_1 + 0x14) = uVar4;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 2;
    iVar8 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar8 + 0x9c) = *(undefined1 *)(*(int *)(iVar8 + 0x78) + 0xe);
    iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x6c) - (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x6a)
    ;
    *(int *)(iVar8 + 0x90) = iVar9;
    *(undefined4 *)(iVar8 + 0x88) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c);
    if (uVar6 < 0x28) {
      uVar6 = 0x28;
    }
    bVar1 = fVar11 < 90.0 == NAN(fVar11);
    *(uint *)(iVar8 + 0x98) =
         (uint)(fVar11 != 90.0 && bVar1) * 0x42b40000 +
         (uint)(fVar11 == 90.0 || !bVar1) * (int)fVar11;
    *(uint *)(iVar8 + 0x94) = uVar6;
    func_0x0c130d20(6,0x2cb78a88,0x2cb78308,0x2cb78714,iVar9,
                    *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c));
  }
  return 1;
}


