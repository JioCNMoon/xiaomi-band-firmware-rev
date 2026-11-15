// FUN_0c0213d6 @ 0xc0213d6  (FUN_0c3a2658)

undefined4 FUN_0c0213d6(int param_1,uint param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  uint uStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float in_stack_00000014;
  char cStack_24;
  
  uStack00000004 = param_2;
  fStack00000008 = param_3;
  fStack0000000c = param_4;
  if (param_1 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ea52);
    return 1;
  }
  if (40.0 < in_stack_00000014) {
    if (in_stack_00000014 < 100.0 == NAN(in_stack_00000014)) {
      *(undefined4 *)(param_1 + 0x50) = 0x42c80000;
      goto LAB_0c021426;
    }
    *(float *)(param_1 + 0x50) = in_stack_00000014;
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0x42200000;
LAB_0c021426:
    func_0x0c0295c4(2,0x2009e9bf,0x2009ea78);
    uVar1 = 3;
  }
  if (100.0 < param_4) {
    if (param_4 < 200.0 == NAN(param_4)) {
      *(undefined4 *)(param_1 + 0x4c) = 0x43480000;
      goto LAB_0c021442;
    }
    *(float *)(param_1 + 0x4c) = param_4;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = 0x42c80000;
LAB_0c021442:
    func_0x0c0295c4(2,0x2009e9bf,0x2009ea9e);
    uVar1 = 3;
  }
  if ((int)((uint)(param_3 < 18.0) << 0x1f) < 0) {
    uVar5 = 0x12;
  }
  else {
    if (param_3 == 60.0 || param_3 < 60.0 != NAN(param_3)) {
      cStack_24 = (0.0 < param_3) * (char)(int)param_3;
      *(char *)(param_1 + 0x4b) = cStack_24;
      if (*(char *)(param_1 + 0x5d) == '\0') {
        *(char *)(param_1 + 0x5e) = -0x24 - cStack_24;
      }
      goto LAB_0c021474;
    }
    uVar5 = 0x3c;
  }
  *(undefined1 *)(param_1 + 0x4b) = uVar5;
  func_0x0c0295c4(2,0x2009e9bf,0x2009eac1);
  uVar1 = 3;
LAB_0c021474:
  uVar4 = (uint)*(byte *)(param_1 + 0x4b);
  fVar7 = (float)(longlong)(int)uVar4;
  iVar6 = (uStack00000004 & 0xff) - 1;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  *(char *)(param_1 + 0x4a) = (char)iVar6;
  *(float *)(param_1 + 100) =
       ((-(*(float *)(param_1 + 0x4c) * 2.4117) + *(float *)(param_1 + 0x50) * 29.9105 +
         -fVar7 * 4.9544 + (float)(longlong)iVar6 * 104.8627 + 583.1562) / 1440.0) / 60.0;
  if (fVar7 < 60.0 == NAN(fVar7)) {
    fVar7 = 1.0103;
  }
  else {
    pfVar2 = (float *)0x200b0004;
    iVar6 = 0;
    do {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar6 = iVar6 + 1;
      if ((fVar8 <= fVar7) &&
         (fVar8 = *pfVar2, fVar8 != fVar7 && fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))))
      goto LAB_0c02150e;
    } while (iVar6 != 6);
    iVar6 = 0;
LAB_0c02150e:
    fVar7 = *(float *)(iVar6 * 4 + 0x200b0020);
    fVar8 = *(float *)(iVar6 * 4 + 0x200b0000);
    fVar7 = fVar7 + (((float)uVar4 - fVar8) / (*(float *)(iVar6 * 4 + 0x200b0004) - fVar8)) *
                    (*(float *)(iVar6 * 4 + 0x200b0024) - fVar7);
  }
  uVar3 = uVar4 - 1;
  if (99 < uVar3) {
    uVar4 = 0xb4;
  }
  if (uVar3 < 100) {
    uVar4 = 0xdc - uVar4;
  }
  *(float *)(param_1 + 0x68) = fVar7;
  *(uint *)(*(int *)(param_1 + 0x84) + 0x50) = uVar4;
  if (1e-06 < *(float *)(param_1 + 0x4c)) {
    fVar7 = *(float *)(param_1 + 0x4c) / 100.0;
    *(float *)(param_1 + 0x58) =
         (float)(longlong)(int)((*(float *)(param_1 + 0x50) * 10.0) / (fVar7 * fVar7)) / 10.0;
  }
  return uVar1;
}


