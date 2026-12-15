// FUN_0c7a8704 @ 0xc7a8704  (thumb)

void FUN_0c7a8704(int param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  longlong lVar9;
  char cStack_1c;
  
  uVar5 = *(uint *)(param_1 + 200);
  iVar6 = *(int *)(param_1 + 0xcc);
  lVar1 = *(longlong *)(param_1 + 200);
  uVar4 = *(uint *)(param_1 + 0xd0);
  lVar9 = FUN_0ca4fa14(0);
  iVar3 = (int)((ulonglong)lVar9 >> 0x20);
  bVar7 = uVar5 < (uint)lVar9;
  if ((int)((iVar6 - iVar3) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar7))) {
    lVar9 = 0;
  }
  else {
    lVar9 = lVar9 - lVar1;
  }
  uVar5 = uVar4 - (uint)lVar9;
  iVar3 = -(int)((ulonglong)lVar9 >> 0x20) - (uint)(uVar4 < (uint)lVar9);
  uVar4 = uVar5;
  if (iVar3 < 0) {
    uVar4 = 0;
  }
  uVar5 = (uint)(uVar5 == 0);
  iVar6 = iVar3 - uVar5;
  if (iVar3 < (int)uVar5) {
LAB_0c7a8860:
    cStack_1c = 'd';
    goto LAB_0c7a877c;
  }
  if (uVar4 < 0x5463c) {
    iVar6 = uVar4 * -0x77777777;
    fVar8 = (float)(longlong)(int)((uVar4 / 0x3c + 3) / 6) / 10.0;
    if (fVar8 == 95.0 || fVar8 < 95.0 != NAN(fVar8)) {
      if (fVar8 == 59.0 || fVar8 < 59.0 != NAN(fVar8)) {
        if (fVar8 != 32.0 && fVar8 < 32.0 == NAN(fVar8)) {
          fVar8 = (-(fVar8 * 0.0169) + fVar8 * fVar8 * 6e-05 + 0.964) * 100.0 + 0.5;
          cStack_1c = (0.0 < fVar8) * (char)(int)fVar8;
          goto LAB_0c7a877c;
        }
        fVar8 = -(fVar8 * 0.0189) + fVar8 * fVar8 * 8e-05 + 0.9983;
        if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) goto LAB_0c7a877a;
        if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) goto LAB_0c7a8860;
      }
      else {
        fVar8 = -(fVar8 * 0.0204) + fVar8 * fVar8 * 0.0001 + 1.0398;
        if ((int)((uint)(fVar8 < 0.01) << 0x1f) < 0) {
          cStack_1c = '\x01';
          goto LAB_0c7a877c;
        }
      }
      fVar8 = fVar8 * 100.0 + 0.5;
      cStack_1c = (0.0 < fVar8) * (char)(int)fVar8;
      goto LAB_0c7a877c;
    }
  }
LAB_0c7a877a:
  cStack_1c = '\0';
LAB_0c7a877c:
  cVar2 = func_0x0c596428(param_1 + 0x13c,iVar6);
  if (cVar2 == cStack_1c) {
    return;
  }
  (*(code *)0x1c065829)(param_1 + 0x13c,cStack_1c);
  return;
}


