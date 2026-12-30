// FUN_0c14aeac @ 0xc14aeac  (thumb)

void FUN_0c14aeac(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined8 uVar12;
  uint uVar13;
  
  uVar12 = FUN_0c142174();
  iVar5 = iRam200f6b14;
  uVar2 = uRam200f6b10;
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  uVar3 = (uint)uVar12;
  iVar4 = iVar6 * 3 + (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar3);
  uVar1 = uVar3 * 100;
  iVar6 = iVar6 + iVar4 + (iVar4 * 0x20 | uVar3 * 3 >> 0x1b) + (uint)CARRY4(uVar3 * 3,uVar3 * 0x60)
                  + (uint)CARRY4(uVar3 * 99,uVar3);
  uVar10 = uVar1 - uRam200f6b10;
  uVar9 = (iVar6 - iRam200f6b14) - (uint)(uVar1 < uRam200f6b10);
  uVar12 = FUN_0c142174();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  uVar13 = (uint)uVar12;
  iVar4 = iVar8 * 3 + (uint)CARRY4(uVar13,uVar13) + (uint)CARRY4(uVar13 * 2,uVar13);
  iVar7 = uVar13 * 100;
  iVar8 = iVar8 + iVar4 + (iVar4 * 0x20 | uVar13 * 3 >> 0x1b) +
                          (uint)CARRY4(uVar13 * 3,uVar13 * 0x60) + (uint)CARRY4(uVar13 * 99,uVar13);
  uVar13 = uRam200f6b10;
  iVar4 = iRam200f6b14;
  FUN_0c130d20(0,0x2cb2c7a8,uVar10,uVar9,iVar7,iVar8,uRam200f6b10,iRam200f6b14);
  if (uVar9 == 0 && (3799999 < uVar10) <= uVar9) {
    FUN_0c135d0c(3800000 - uVar10);
    uVar9 = uVar2 + 3800000;
    FUN_0c130d20(1,0x2cb2c7d4,uVar9 + uVar3 * -100,
                 ((iVar5 + (uint)(0xffc6043f < uVar2)) - iVar6) - (uint)(uVar9 < uVar1),iVar7,iVar8,
                 uVar13,iVar4);
  }
  iVar4 = GLOB_NOESCAPE();
  fVar11 = (float)FUN_0c31bcfc();
  iVar7 = iVar4 + 10000;
  if ((int)((uint)(fVar11 < 2.0) << 0x1f) < 0) {
    if (0x345670 < iVar7) {
      if (iVar7 < 3500000) {
        iVar4 = func_0x0c4c7be0();
        if (iVar4 != 1) {
          iVar7 = 0x356844;
          goto LAB_0c14af8c;
        }
        if ((int)((uint)(fVar11 < -8.0) << 0x1f) < 0) {
          iVar7 = 0x199c4;
LAB_0c14b10c:
          FUN_0c130d20(1,0x2cb2c7e8,0x370208,iVar7);
          iVar7 = 0x370208;
          goto LAB_0c14b0bc;
        }
        iVar7 = 0x362f7c;
      }
      else {
        iVar5 = func_0x0c4c7be0();
        if (iVar5 == 1) {
          if (0x3abf10 < iVar7) goto LAB_0c14b0b6;
          if (((int)((uint)(fVar11 < -8.0) << 0x1f) < 0) && (iVar4 - 0x3540d1U < 99999)) {
            iVar7 = 0x370208 - iVar7;
            goto LAB_0c14b10c;
          }
          goto LAB_0c14b010;
        }
      }
      goto LAB_0c14b026;
    }
    iVar5 = func_0x0c4c7be0();
    if (iVar5 == 1) goto LAB_0c14b010;
LAB_0c14af8c:
    FUN_0c130d20(1,0x2cb2c800,iVar7,(int)fVar11);
    iVar4 = func_0x0c4c7be0();
    if (iVar4 != 0) goto LAB_0c14b064;
  }
  else {
    if ((-1 < (int)((uint)(fVar11 < 7.0) << 0x1f)) || (iVar5 = func_0x0c4c7be0(), iVar5 != 1))
    goto LAB_0c14b026;
    if (0x3abf10 < iVar7) {
LAB_0c14b0b6:
      iVar7 = iVar4 + 57000;
LAB_0c14b0bc:
      FUN_0c130d20(1,0x2cb2c800,iVar7,(int)fVar11);
      func_0x0c4c7be0();
      goto LAB_0c14b044;
    }
LAB_0c14b010:
    iVar7 = iVar4 + 61000;
LAB_0c14b026:
    FUN_0c130d20(1,0x2cb2c800,iVar7,(int)fVar11);
    iVar4 = func_0x0c4c7be0();
    if (iVar4 != 0) {
      if (3599999 < iVar7) goto LAB_0c14b044;
LAB_0c14b064:
      FUN_0c14b550(0);
      FUN_0c135d0c(1000000);
      FUN_0c130d20(1,0x2cb2c87c);
      FUN_0c180398(0x2cb2c870);
      goto LAB_0c14b044;
    }
    if (3599999 < iVar7) goto LAB_0c14b044;
  }
  FUN_0c14b550(1);
  FUN_0c63f080();
  iVar4 = GLOB_NOESCAPE();
  if (iVar4 < 3600000) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar4 = iVar4 + 1;
        FUN_0c135d0c(500000);
        if (((uint)(iVar4 * -0x33333333) >> 1 | iVar4 * -0x80000000) < 0x1999999a) {
          sport_spec_calories_data();
        }
        FUN_0c63f080();
        iVar7 = func_0x0c4c7be0();
        if (iVar7 == 0) break;
        FUN_0c130d20(1,0x2cb2c848);
        FUN_0c180398(0x2cb2c870);
      }
      iVar7 = GLOB_NOESCAPE();
      FUN_0c130d20(6,0x2cb2c824,iVar7);
    } while (iVar7 < 3600000);
  }
  iVar7 = FUN_0c31c7c4(2);
LAB_0c14b044:
  iRam200f6b04 = iVar7;
  FUN_0c63f080();
  uRam200c8a80 = func_0x0c4c7be0();
  return;
}


