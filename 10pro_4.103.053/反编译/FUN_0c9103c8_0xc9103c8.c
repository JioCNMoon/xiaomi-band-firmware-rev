// FUN_0c9103c8 @ 0xc9103c8  (thumb)

void FUN_0c9103c8(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_3c;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_2,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  iVar3 = func_0x0c597210(iVar1,1);
  iVar1 = func_0x0c597210(iVar1,2);
  if (iVar2 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  uVar12 = (uint)param_1;
  iVar3 = func_0x0c596100(iVar1,0,1);
  if (iVar3 < 1) {
    iVar10 = -0x10;
    iVar3 = 0x21;
  }
  else {
    iVar10 = -(iVar3 / 2);
  }
  if ((int)uVar12 < 1) {
    if ((uVar12 & 1) != 0) goto LAB_0c91055e;
    iVar4 = FUN_0c8fcb48();
    fVar11 = 1.0;
    uStack_3c = 0x10e;
    iVar4 = iVar4 / 2;
  }
  else {
    if ((uVar12 & 1) != 0) {
LAB_0c91055e:
      uVar12 = uVar12 + 1;
    }
    uStack_3c = 0x10e - (int)uVar12 / 2;
    iVar4 = FUN_0c8fcb48();
    iVar4 = iVar4 / 2;
    uVar13 = FUN_0ca9d338(uVar12);
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3ff80000);
    uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40160000);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar5 = (undefined4)uVar13;
    iVar6 = FUN_0ca9d904(uVar5,uVar8,0,0);
    if (iVar6 == 0) {
      uVar13 = FUN_0ca9d40c(uVar5,uVar8,0x54442d18,0x400921fb);
      uVar14 = norflash_calib_magic_word_valid_4
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40668000);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = FUN_0caa69c0((int)uVar14,uVar9);
      uVar14 = FUN_0caa1728((int)uVar14,uVar9);
      FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x4069a000);
      iVar3 = FUN_0ca9d96c();
      FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x4069a000);
      iVar6 = FUN_0ca9d96c();
      iVar7 = FUN_0ca9d96c(uVar5,uVar8);
      fVar11 = (float)(longlong)(int)uVar12;
      iVar7 = iVar7 * -10;
      iVar6 = (iVar4 - iVar6) + iVar10;
      iVar4 = iVar4 - iVar3;
      goto SUB_0c596300;
    }
    fVar11 = (float)(longlong)(int)uVar12;
  }
  iVar7 = 0;
  iVar6 = iVar4 - (iVar3 + 0x19a) / 2;
SUB_0c596300:
  func_0x0c597668(fVar11,iVar2);
  func_0x0c597410(iVar2,uStack_3c);
  func_0x0c595e38(iVar1,iVar4 + iVar10,iVar6);
  (*(code *)0x1c0733f5)(iVar1,iVar7);
  return;
}


