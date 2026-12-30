// FUN_0c9c22f8 @ 0xc9c22f8  (thumb)

void FUN_0c9c22f8(int param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  ushort *puVar5;
  ushort uVar6;
  bool bVar7;
  uint uVar8;
  float fVar9;
  uint uStack_28;
  int iStack_24;
  
  uVar6 = uRam200eb848;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbccc0);
  }
  else {
    puVar5 = *(ushort **)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    if ((iVar4 == 0) || (puVar5 == (ushort *)0x0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbccc0);
      return;
    }
    if (((*puVar5 != uRam200eb848) || (fRam200eb86c != *(float *)(puVar5 + 0x12))) ||
       (iVar1 = func_0x0ca00a48(0x200eb84a,puVar5 + 1), iVar1 != 0)) {
      FUN_0c130ab8(0x200eb84a,puVar5 + 1,0x20);
      fRam200eb86c = *(float *)(puVar5 + 0x12);
      uRam200eb848 = *puVar5;
      uVar6 = uRam200eb848;
    }
    fRam2013febc = (float)uVar6;
    uStack_28 = 0;
    iStack_24 = 0;
    FUN_0c131664(&uStack_28);
    uVar8 = (uint)(fRam200eb86c * 3600.0);
    bVar7 = CARRY4(uStack_28,uVar8);
    uStack_28 = uStack_28 + uVar8;
    iStack_24 = iStack_24 + ((int)uVar8 >> 0x1f) + (uint)bVar7;
    piVar2 = (int *)FUN_0c1349c4(&uStack_28);
    iVar1 = piVar2[2];
    fRam2013feb0 = (float)(longlong)piVar2[1] / 60.0;
    fRam2013ff54 = (float)(longlong)(*piVar2 % 0x3c);
    fVar3 = (float)(iVar1 % 0xc);
    fVar9 = fRam2013ff54;
    if (fVar3 != 0.0) {
      fVar9 = fVar3;
    }
    fRam2013fea0 = (float)(longlong)iVar1 + fRam2013feb0;
    fRam2013ff50 = (float)(longlong)*piVar2 / 60.0 + (float)(longlong)piVar2[1];
    if (fVar3 != 0.0) {
      fVar9 = (float)(longlong)(int)fVar9;
    }
    else {
      fVar9 = 12.0;
    }
    fRam2013feb0 = fRam2013feb0 + fVar9;
    iRam2013feac = (uint)(0xb < iVar1) * 0x3f800000;
    fRam2013feb4 = fRam2013fea0;
    FUN_0c9c1d0c(iVar4,1);
  }
  return;
}


