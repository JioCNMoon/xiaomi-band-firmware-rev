// FUN_0c88cf64 @ 0xc88cf64  (thumb)

void FUN_0c88cf64(float param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_38;
  
  fVar11 = *(float *)(param_2 + 0x78) +
           (*(float *)(param_2 + 0x70) - *(float *)(param_2 + 0x78)) * param_1;
  *(float *)(param_2 + 0x6c) = fVar11;
  *(float *)(param_2 + 0x84) = fVar11;
  piVar3 = (int *)func_0x0c597308(param_2 + 0x50);
  if (piVar3 != (int *)0x0) {
    iVar7 = 0;
    do {
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        iVar5 = (int)*(short *)(param_2 + 0x6a);
        fVar12 = (float)(longlong)(iVar7 * iVar5) - *(float *)(param_2 + 0x6c);
        fVar11 = fVar12;
        if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
          fVar11 = -fVar12;
        }
        if ((int)((uint)(fVar11 < 0.1) << 0x1f) < 0) {
          FUN_0c87ca40(iVar6,0xff);
LAB_0c88cfb4:
          FUN_0c87cba8(iVar6,(int)(short)(int)((fVar12 + 270.0) -
                                              (float)(longlong)
                                                     (int)(short)(*(short *)(param_2 + 0x6a) / 2 + 5
                                                                 )));
        }
        else if ((int)((uint)(fVar11 < (float)(longlong)iVar5) << 0x1f) < 0) {
          uStack_38 = 0;
          cVar2 = func_0x0c596828((int)(fVar11 * 10.0),10,iVar5 * 10,0xff);
          FUN_0c87ca40(iVar6,cVar2);
          if (cVar2 != '\0') goto LAB_0c88cfb4;
        }
        else {
          FUN_0c87ca40(iVar6,0);
        }
        iVar7 = iVar7 + 1;
      }
      piVar3 = (int *)func_0x0c597628(param_2 + 0x50,piVar3);
    } while (piVar3 != (int *)0x0);
  }
  if (*(int *)(param_2 + 0x80) == 0) {
    return;
  }
  iVar7 = func_0x0c595b18(param_2 + 0x50);
  if (iVar7 < 1) {
    return;
  }
  fVar11 = *(float *)(param_2 + 0x84);
  fVar12 = fVar11 / (float)(longlong)(int)*(short *)(param_2 + 0x6a);
  uVar4 = iVar7 - 1;
  if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
    fVar12 = 0.0;
  }
  fVar9 = (float)(longlong)(int)uVar4;
  if (-1 < (int)((uint)((float)(longlong)(int)uVar4 < fVar12) << 0x1f)) {
    fVar9 = fVar12;
  }
  uVar8 = (uint)fVar9;
  fVar9 = fVar9 - (float)(longlong)(int)uVar8;
  if ((int)(uVar8 + 1) < iVar7) {
    iVar6 = (uint)(fVar11 < *(float *)(param_2 + 0x70)) << 0x1f;
    iVar5 = *(int *)(param_2 + 0x80);
    uVar4 = uVar8 + 1;
    uVar1 = uVar8;
  }
  else {
    iVar6 = (uint)(fVar11 < *(float *)(param_2 + 0x70)) << 0x1f;
    iVar5 = *(int *)(param_2 + 0x80);
    uVar1 = uVar4;
    if ((int)uVar8 < iVar7) {
      uVar1 = uVar8;
    }
  }
  if (iVar6 < 0) {
    fVar9 = 1.0 - fVar9;
    uVar8 = uVar4;
    if ((-1 < (int)((uint)(fVar9 < 0.02) << 0x1f)) &&
       (uVar8 = uVar1, fVar9 == 0.98 || fVar9 < 0.98 != NAN(fVar9))) {
      FUN_0c885d70();
      uVar10 = FPToFixed(fVar9,0x20,0x20,0xf,0,3);
      FUN_0c886508(*(undefined4 *)(param_2 + 0x80),uVar10,uVar1);
      return;
    }
  }
  else {
    uVar8 = uVar1;
    if ((-1 < (int)((uint)(fVar9 < 0.02) << 0x1f)) &&
       (uVar8 = uVar4, fVar9 == 0.98 || fVar9 < 0.98 != NAN(fVar9))) {
      uVar10 = FPToFixed(fVar9,0x20,0x20,0xf,0,3);
      FUN_0c886508(iVar5,uVar10,uVar4);
      return;
    }
  }
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  if (*(int *)(iVar5 + 0x5c) <= (int)uVar8) {
    uVar8 = *(int *)(iVar5 + 0x5c) - 1;
  }
  *(uint *)(iVar5 + 0x60) = uVar8;
  *(undefined1 *)(iVar5 + 0x90) = 1;
  *(undefined4 *)(iVar5 + 100) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x74) = 0;
  func_0x0c5966b0(iVar5,0xc880c45);
  if (((*(byte *)(iVar5 + 0x90) & 0xfd) == 1) && (*(char *)(iVar5 + 0x78) != '\0')) {
    func_0x0c595d30(aiStack_90);
    uStack_64 = 0xcf000000;
    uStack_68 = 0;
    uStack_5c = *(undefined4 *)(iVar5 + 0x7c);
    uStack_84 = 0xc880abd;
    iStack_58 = -*(int *)(iVar5 + 0x84);
    uStack_60 = 0x47000000;
    aiStack_90[1] = 0xc880c45;
    aiStack_90[0] = iVar5;
    func_0x0c597680(aiStack_90);
  }
  (*(code *)0x1c02b969)(iVar5);
  return;
}


