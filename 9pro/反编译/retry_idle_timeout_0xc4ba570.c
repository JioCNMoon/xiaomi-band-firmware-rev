// retry_idle_timeout @ 0xc4ba570  (thumb)

undefined4 retry_idle_timeout(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte unaff_r9;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cStack_3c;
  
  if (param_1[0xc] < (uint)*(byte *)(param_4 + 3)) {
    unaff_r9 = 1;
  }
  uVar4 = 0;
  if ((uint)*(byte *)(param_4 + 3) <= param_1[0xc]) {
    unaff_r9 = 0;
  }
  if (param_1[0xd] < (uint)(int)*(short *)(param_4 + 4)) {
    unaff_r9 = unaff_r9 | 2;
  }
  for (; uVar4 < *param_1; uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_4 + 8) + uVar4 * 0x2c;
    if (*(int *)(iVar3 + 0x14) < 1) {
      if (*(int *)(*(int *)(param_4 + 8) + uVar4 * 0x2c) < 1) {
        bVar2 = 0;
      }
      else {
        bVar2 = 4;
      }
    }
    else {
      bVar2 = 4;
    }
    if ((*(char *)(iVar3 + 0x25) == '\0') || (*(char *)(iVar3 + 0x11) == '\0')) {
      bVar2 = bVar2 | 8;
    }
    fVar5 = *(float *)(iVar3 + 0x20);
    fVar8 = (float)*(byte *)((int)param_1 + 0x41) / 100.0;
    if ((((fVar5 != fVar8 && fVar5 < fVar8 == (NAN(fVar5) || NAN(fVar8))) || (fVar5 == -1.0)) ||
        (fVar9 = *(float *)(iVar3 + 0xc),
        fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8)))) || (fVar9 == -1.0)) {
      bVar2 = bVar2 | 0x10;
    }
    if ((int)*(char *)(iVar3 + 0x28) < (int)(uint)*(byte *)((int)param_1 + 0x42)) {
      bVar2 = bVar2 | 0x20;
    }
    bVar1 = fVar5 < 1e-06 == NAN(fVar5);
    *(byte *)(iVar3 + 0x29) = (unaff_r9 | bVar2) & *(byte *)((int)param_1 + 0x43);
    uVar6 = FUN_0c4ba538(1.0 / (float)((uint)(fVar5 != 1e-06 && bVar1) * (int)fVar5 +
                                      (uint)(fVar5 == 1e-06 || !bVar1) * 0x358637bd),0x41855556,
                         0x3f0f5c27,0x3bba9c69);
    uVar10 = func_0x0c486028(uVar6);
    uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9999999a,0x3fd99999);
    func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
    uVar6 = func_0x0c4866c8();
    fVar5 = *(float *)(iVar3 + 0xc);
    bVar1 = fVar5 < 1e-06 == NAN(fVar5);
    uVar7 = FUN_0c4ba538(1.0 / (float)((uint)(fVar5 != 1e-06 && bVar1) * (int)fVar5 +
                                      (uint)(fVar5 == 1e-06 || !bVar1) * 0x358637bd),0x41855556,
                         0x3f0f5c27,0x3bba9c69);
    uVar10 = func_0x0c486028(uVar7);
    uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9999999a,0x3fd99999);
    uVar11 = func_0x0c486028(uVar6);
    uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                             (int)((ulonglong)uVar11 >> 0x20));
    uVar6 = FUN_0c4ba538((float)(longlong)(int)*(char *)(iVar3 + 0x28),0x42960000,0x3d98ead6,
                         0x3e656041);
    uVar11 = func_0x0c486028(uVar6);
    uVar11 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9999999a,0x3fc99999);
    func_0x0c4866c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar6 = func_0x0c486028();
    func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6);
    fVar5 = (float)func_0x0c4866c8();
    if (fVar5 == 100.0 || fVar5 < 100.0 != NAN(fVar5)) {
      cStack_3c = (0.0 < fVar5) * (char)(int)fVar5;
    }
    else {
      cStack_3c = 'd';
    }
    *(char *)(iVar3 + 0x2a) = cStack_3c;
  }
  return 0;
}


