// FUN_0c8ba234 @ 0xc8ba234  (thumb)

void FUN_0c8ba234(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  uint uVar7;
  float fVar8;
  uint uStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfca14);
  }
  else {
    puVar5 = *(ushort **)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    if ((iVar4 == 0) || (puVar5 == (ushort *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfca14);
      return;
    }
    if (((uRam200eb300 != *puVar5) || (fRam200eb324 != *(float *)(puVar5 + 0x12))) ||
       (iVar2 = func_0x0c597140(0x200eb302), iVar2 != 0)) {
      FUN_0ca4ecfc(0x200eb302,puVar5 + 1,0x20);
      fRam200eb324 = *(float *)(puVar5 + 0x12);
      uRam200eb300 = *puVar5;
    }
    fRam20117014 = (float)uRam200eb300;
    uStack_20 = 0;
    iStack_1c = 0;
    FUN_0ca4fa14(&uStack_20);
    uVar7 = (uint)(fRam200eb324 * 3600.0);
    bVar6 = CARRY4(uStack_20,uVar7);
    uStack_20 = uStack_20 + uVar7;
    iStack_1c = iStack_1c + ((int)uVar7 >> 0x1f) + (uint)bVar6;
    piVar1 = (int *)FUN_0ca52fa8(&uStack_20);
    iVar2 = piVar1[2];
    fRam20117008 = (float)(longlong)piVar1[1] / 60.0;
    fRam201170ac = (float)(longlong)(*piVar1 % 0x3c);
    fVar3 = (float)(iVar2 % 0xc);
    fVar8 = fRam201170ac;
    if (fVar3 != 0.0) {
      fVar8 = fVar3;
    }
    fRam20116ff8 = (float)(longlong)iVar2 + fRam20117008;
    fRam201170a8 = (float)(longlong)*piVar1 / 60.0 + (float)(longlong)piVar1[1];
    if (fVar3 != 0.0) {
      fVar8 = (float)(longlong)(int)fVar8;
    }
    else {
      fVar8 = 12.0;
    }
    fRam20117008 = fRam20117008 + fVar8;
    iRam20117004 = (uint)(0xb < iVar2) * 0x3f800000;
    fRam2011700c = fRam20116ff8;
    FUN_0c8b9c40(iVar4,1);
  }
  return;
}


