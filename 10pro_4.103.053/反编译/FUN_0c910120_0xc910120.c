// FUN_0c910120 @ 0xc910120  (thumb)

/* WARNING: Possible PIC construction at 0x0c9102ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9102b2) */

void FUN_0c910120(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_3c;
  
  if (param_2 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(param_2,0);
  if (iVar2 != 0) {
    iVar3 = func_0x0c597210(iVar2,0);
    iVar4 = func_0x0c597210(iVar2,1);
    iVar2 = func_0x0c597210(iVar2,2);
    if (iVar3 == 0) {
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
    if (param_1 == 0.0) {
      if (cRam2011a950 != '\0') {
        cRam2011a950 = '\0';
        fVar12 = (float)func_0x0c597528(iVar3);
        iRam2011a948 = (int)fVar12;
      }
    }
    else if (80.0 < param_1) {
      cVar1 = func_0x0c596100(iVar4,0,0x5f);
      if (cVar1 != '\0') goto SUB_0c596708;
    }
    else {
      fVar12 = (1.0 - param_1 / 80.0) * 255.0;
      func_0x0c596708(iVar4,(uint)(0.0 < fVar12) * (int)fVar12 & 0xff,0);
    }
    iVar13 = (int)((1.0 - param_1 / 170.0) * (float)(longlong)iRam2011a948);
    iVar4 = func_0x0c596100(iVar2,0,1);
    if (iVar4 < 1) {
      iVar4 = 0x21;
      iStack_3c = -0x10;
    }
    else {
      iStack_3c = -(iVar4 / 2);
    }
    iVar11 = iVar13;
    if (iVar13 << 0x1f < 0) {
      iVar11 = iVar13 + 1;
    }
    iVar5 = FUN_0c8fcb48();
    iVar5 = iVar5 / 2;
    uVar14 = FUN_0ca9d338(iVar11);
    uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3ff80000);
    uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40160000);
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar6 = (undefined4)uVar14;
    iVar7 = FUN_0ca9d904(uVar6,uVar8,0,0);
    if (iVar7 == 0) {
      uVar14 = FUN_0ca9d40c(uVar6,uVar8,0x54442d18,0x400921fb);
      uVar15 = norflash_calib_magic_word_valid_4
                         ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40668000);
      uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar14 = FUN_0caa69c0((int)uVar15,uVar9);
      uVar15 = FUN_0caa1728((int)uVar15,uVar9);
      FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x4069a000);
      iVar4 = FUN_0ca9d96c();
      iVar4 = iVar5 - iVar4;
      FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x4069a000);
      iVar7 = FUN_0ca9d96c();
      iVar10 = (iVar5 - iVar7) + iStack_3c;
      iVar7 = FUN_0ca9d96c(uVar6,uVar8);
      iVar7 = iVar7 * -10;
    }
    else {
      iVar10 = iVar5 - (iVar4 + 0x19a) / 2;
      iVar7 = 0;
      iVar4 = iVar5;
    }
    func_0x0c597410(iVar3,0x10e - iVar11 / 2);
    func_0x0c596948(0,(float)(longlong)iVar11,iVar3);
    func_0x0c595e38(iVar2,iStack_3c + iVar4,iVar10);
    func_0x0c596300(iVar2,iVar7);
    iVar4 = iVar2;
    if (iVar13 == 0) {
SUB_0c596708:
      (*(code *)0x2c5ca5)(iVar4,0,0);
      return;
    }
  }
  return;
}


