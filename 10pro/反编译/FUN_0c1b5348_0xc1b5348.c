// FUN_0c1b5348 @ 0xc1b5348  (thumb)

uint FUN_0c1b5348(float *param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  fVar5 = *param_1;
  lVar7 = FUN_0c67ddfc(fVar5);
  uVar4 = (undefined4)((ulonglong)lVar7 >> 0x20);
  fVar6 = *param_2;
  uVar8 = FUN_0c67ddfc(fVar6);
  uVar3 = (uint)(uVar8 >> 0x20);
  uVar1 = (undefined4)uVar8;
  iVar2 = FUN_0c67e3e0((int)lVar7,uVar4,(int)lVar7,uVar4);
  if (iVar2 != 0) {
    iVar2 = FUN_0c67e3e0(uVar1,uVar3,uVar1,uVar3);
    return (uint)(iVar2 == 0);
  }
  iVar2 = FUN_0c67e3e0(uVar1,uVar3,uVar1,uVar3);
  if ((iVar2 != 0) || (fVar5 < fVar6)) {
    return 0xffffffff;
  }
  if (fVar5 != fVar6) {
    return 1;
  }
  if (fVar5 != 0.0) {
    return 0;
  }
  uVar3 = uVar3 & 0x80000000;
  if (-1 < lVar7) {
    if ((uVar8 & 0x8000000000000000) != 0) {
      uVar3 = 1;
    }
    return uVar3;
  }
  return -(uint)((uVar8 & 0x8000000000000000) == 0);
}


