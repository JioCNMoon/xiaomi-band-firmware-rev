// FUN_0c685080 @ 0xc685080  (thumb)

undefined8 FUN_0c685080(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar2 = uRam2cd53434;
  uVar1 = uRam2cd53430;
  uVar7 = param_4 & 0xfffff | 0x100000;
  if (-1 < (unaff_r4 + 1) * -0x80000000) {
    iVar8 = param_2 >> 0x1f;
    param_2 = param_2 << 1;
    uVar7 = uVar7 * 2 - iVar8;
  }
  iVar10 = 0;
  uVar6 = param_2 << 1;
  iVar11 = 0x16;
  iVar8 = uVar7 * 2 - (param_2 >> 0x1f);
  iVar12 = 0;
  uVar7 = 0x200000;
  do {
    iVar3 = iVar12 + uVar7;
    iVar9 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 << 1;
    if (iVar3 <= iVar8) {
      iVar12 = iVar3 + uVar7;
      iVar8 = iVar8 - iVar3;
      iVar10 = iVar10 + uVar7;
    }
    iVar11 = iVar11 + -1;
    iVar8 = iVar8 * 2 - iVar9;
    uVar7 = uVar7 >> 1;
  } while (iVar11 != 0);
  iVar9 = 0x20;
  uVar5 = 0x80000000;
  uVar7 = 0;
  iVar11 = 0;
  do {
    uVar4 = iVar11 + uVar5;
    iVar3 = iVar12;
    if (iVar12 < iVar8) {
      if (((int)uVar4 < 0) && (-1 < (int)(uVar4 + uVar5))) {
LAB_0c685050:
        iVar3 = iVar12 + 1;
      }
      iVar8 = iVar8 - iVar12;
      if (uVar6 < uVar4) {
        iVar8 = iVar8 + -1;
      }
FUN_0c685014:
      iVar11 = uVar4 + uVar5;
      uVar6 = uVar6 - uVar4;
      uVar7 = uVar7 + uVar5;
      iVar12 = iVar3;
    }
    else if ((uVar4 <= uVar6) && (iVar12 == iVar8)) {
      if (((int)uVar4 < 0) && (-1 < (int)(uVar4 + uVar5))) goto LAB_0c685050;
      iVar8 = 0;
      goto FUN_0c685014;
    }
    iVar9 = iVar9 + -1;
    uVar5 = uVar5 >> 1;
    iVar8 = iVar8 * 2 - ((int)uVar6 >> 0x1f);
    uVar6 = uVar6 << 1;
  } while (iVar9 != 0);
  if (iVar8 != 0 || uVar6 != 0) {
    uVar13 = FUN_0c67db3c(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
    iVar8 = FUN_0c67e3a4(uVar1,uVar2,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    if (iVar8 != 0) {
      if (uVar7 == 0xffffffff) {
        iVar10 = iVar10 + 1;
        uVar7 = 0;
        goto LAB_0c6850c2;
      }
      uVar13 = fusion_center_subscribe_all(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
      iVar8 = FUN_0c67e390(uRam2cd53430,uRam2cd53434,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      if (iVar8 != 0) {
        if (uVar7 == 0xfffffffe) {
          iVar10 = iVar10 + 1;
        }
        uVar7 = uVar7 + 2 >> 1;
        goto LAB_0c6850c2;
      }
      uVar7 = uVar7 + 1;
    }
  }
  uVar7 = uVar7 >> 1;
LAB_0c6850c2:
  return CONCAT44((iVar10 >> 1) + 0x3fe00000 + (unaff_r4 + -0x3fe >> 1) * 0x100000,
                  uVar7 | iVar10 << 0x1f);
}


