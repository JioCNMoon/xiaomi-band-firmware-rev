//  @ 0xc402ab0  (thumb)

byte FUN_0c402ab0(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 in_d0;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  
  fVar6 = (float)in_d0;
  fVar10 = (float)((ulonglong)in_d0 >> 0x20);
  uVar4 = func_0x0c486028(fVar6 * 10.0);
  uVar9 = func_0x0c48d444(uVar4);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = (undefined4)uVar9;
  iVar5 = func_0x0c4865d0(uVar8,uVar4,0,0x40240000);
  if (iVar5 != 0) {
    bVar1 = 0;
    goto LAB_0c402b12;
  }
  iVar5 = func_0x0c4865d0(uVar8,uVar4,0,0x403d0000);
  if (iVar5 == 0) {
    iVar5 = func_0x0c4865d0(uVar8,uVar4,0,0x40418000);
    if (iVar5 != 0) {
      uVar7 = 0x40260000;
      goto LAB_0c402b04;
    }
    if (-1 < (int)((uint)(fVar6 < 5.0) << 0x1f)) {
      bVar1 = 0x48;
      goto LAB_0c402b12;
    }
    uVar4 = func_0x0c486028(-(fVar6 * 60.197) + fVar6 * 10.694 * fVar6 + 104.62);
    uVar9 = func_0x0c48d444(uVar4);
  }
  else {
    uVar7 = 0x40240000;
LAB_0c402b04:
    uVar9 = func_0x0c485d68(uVar8,uVar4,0,uVar7);
  }
  bVar1 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
LAB_0c402b12:
  if (fVar10 == 1.5 || fVar10 < 1.5 != NAN(fVar10)) {
    if (fVar10 == 0.5 || fVar10 < 0.5 != NAN(fVar10)) {
      bVar2 = 0;
    }
    else {
      uVar4 = func_0x0c486028((fVar10 - 0.5) * 10.0);
      uVar9 = func_0x0c48d444(uVar4);
      bVar2 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    }
  }
  else {
    uVar4 = func_0x0c486028((fVar10 * 9.6 + fVar10 * 2.412 * fVar10) - 9.5);
    uVar9 = func_0x0c48d444(uVar4);
    bVar2 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (0x5f < bVar2) {
      bVar2 = 0x60;
    }
  }
  fVar11 = fVar10 / fVar6;
  if (fVar11 != 0.75 && fVar11 < 0.75 == NAN(fVar11)) {
    if ((0.5 < fVar6) || (0.5 < fVar10)) {
      if (((bVar1 < bVar2) && (fVar10 <= 4.0)) && (fVar10 < 1.6 == NAN(fVar10))) {
        uVar4 = func_0x0c486028(fVar6 * 7.0 + 0.5);
        uVar9 = func_0x0c48d444(uVar4);
        func_0x0c48632c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
        fVar6 = (float)func_0x0c4866c8();
        uVar4 = func_0x0c486028((fVar6 * 2.412 * fVar6 + fVar6 * 9.6) - 9.5);
        uVar9 = func_0x0c48d444(uVar4);
        bVar3 = func_0x0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        if (bVar1 < bVar3) {
          bVar2 = (bVar1 + 1 + bVar2) - bVar3;
        }
      }
    }
    else {
      bVar1 = 0;
    }
    if (bVar1 < bVar2) {
      bVar1 = bVar2;
    }
  }
  return bVar1;
}


