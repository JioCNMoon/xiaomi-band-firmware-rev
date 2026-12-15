// FUN_0c7a7de8 @ 0xc7a7de8  (thumb)

undefined8 FUN_0c7a7de8(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  longlong lVar8;
  
  uVar4 = *(uint *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x4c);
  lVar1 = *(longlong *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x50);
  lVar8 = FUN_0ca4fa14(0);
  iVar2 = (int)((ulonglong)lVar8 >> 0x20);
  bVar6 = uVar4 < (uint)lVar8;
  if ((int)((iVar5 - iVar2) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar6))) {
    lVar8 = 0;
  }
  else {
    lVar8 = lVar8 - lVar1;
  }
  uVar4 = uVar3 - (uint)lVar8;
  iVar2 = -(int)((ulonglong)lVar8 >> 0x20) - (uint)(uVar3 < (uint)lVar8);
  uVar3 = uVar4;
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  uVar4 = (uint)(uVar4 == 0);
  iVar5 = iVar2 - uVar4;
  if (iVar2 < (int)uVar4) {
LAB_0c7a7f1c:
    return CONCAT44(iVar5,100);
  }
  if (uVar3 < 0x5463c) {
    iVar5 = uVar3 * -0x77777777;
    fVar7 = (float)(longlong)(int)((uVar3 / 0x3c + 3) / 6) / 10.0;
    if (fVar7 == 95.0 || fVar7 < 95.0 != NAN(fVar7)) {
      if (fVar7 == 59.0 || fVar7 < 59.0 != NAN(fVar7)) {
        if (fVar7 != 32.0 && fVar7 < 32.0 == NAN(fVar7)) {
          fVar7 = (-(fVar7 * 0.0169) + fVar7 * 6e-05 * fVar7 + 0.964) * 100.0 + 0.5;
          uVar3 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
          goto LAB_0c7a7e5a;
        }
        fVar7 = -(fVar7 * 0.0189) + fVar7 * 8e-05 * fVar7 + 0.9983;
        if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) goto LAB_0c7a7e58;
        if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) goto LAB_0c7a7f1c;
      }
      else {
        fVar7 = -(fVar7 * 0.0204) + fVar7 * 0.0001 * fVar7 + 1.0398;
        if ((int)((uint)(fVar7 < 0.01) << 0x1f) < 0) {
          uVar3 = 1;
          goto LAB_0c7a7e5a;
        }
      }
      fVar7 = fVar7 * 100.0 + 0.5;
      uVar3 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
      goto LAB_0c7a7e5a;
    }
  }
LAB_0c7a7e58:
  uVar3 = 0;
LAB_0c7a7e5a:
  return CONCAT44(iVar5,uVar3);
}


