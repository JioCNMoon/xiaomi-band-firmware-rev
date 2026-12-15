// FUN_0c1acc48 @ 0xc1acc48  (thumb)

ulonglong FUN_0c1acc48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  switch(param_6) {
  case 0:
    uVar10 = FUN_0ca9d0a0();
    return uVar10;
  case 1:
    uVar10 = FUN_0ca9d09c();
    return uVar10;
  case 2:
    uVar10 = FUN_0ca9d40c();
    return uVar10;
  case 3:
    break;
  case 4:
    uVar10 = FUN_0caa50f8();
    uVar7 = (undefined4)uVar10;
    uVar9 = (undefined4)(uVar10 >> 0x20);
    iVar2 = FUN_0ca9d940(param_3,param_4,param_3,param_4);
    if (iVar2 != 0) {
      return uVar10;
    }
    iVar2 = FUN_0ca9d8dc();
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9f420(uVar7);
      if (((iVar2 == 0) && (iVar2 = FUN_0ca9f420(param_1), iVar2 != 0)) &&
         (iVar2 = FUN_0ca9f420(param_3), iVar2 != 0)) {
        iVar2 = FUN_0ca9d940(uVar7,uVar9,uVar7,uVar9);
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          *puVar3 = 0x21;
          return uVar10;
        }
        goto code_r0x0caa68ca;
      }
      iVar2 = FUN_0ca9d8dc(uVar7,uVar9,0,0);
      if (iVar2 == 0) {
        return uVar10;
      }
      iVar2 = FUN_0ca9f420(param_1);
      if (iVar2 == 0) {
        return uVar10;
      }
      iVar2 = FUN_0ca9f420(param_3);
    }
    else {
      iVar2 = FUN_0ca9d8dc(param_3,param_4,0,0);
      if (iVar2 != 0) {
        return 0;
      }
      iVar2 = FUN_0ca9f420(param_3);
      if (iVar2 == 0) {
        return uVar10;
      }
      iVar2 = FUN_0ca9d8f0(param_3,param_4,0,0);
    }
    if (iVar2 == 0) {
      return uVar10;
    }
code_r0x0caa68ca:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x22;
    return uVar10;
  case 5:
    uVar10 = norflash_calib_magic_word_valid_4();
    return uVar10;
  case 6:
    uVar10 = norflash_calib_magic_word_valid_4();
    uVar4 = (uint)(uVar10 >> 0x20);
    uVar1 = (uint)uVar10;
    uVar5 = (uVar4 << 1) >> 0x15;
    uVar8 = uVar5 - 0x3ff;
    if ((int)uVar8 < 0x14) {
      if ((int)uVar8 < 0) {
        uVar11 = FUN_0ca9d0a0(uVar1,uVar4,0x8800759c,0x7e37e43c,unaff_r4,unaff_r5);
        iVar2 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
        if (iVar2 == 0) {
          return uVar10;
        }
        if (-1 < (longlong)uVar10) {
          return 0;
        }
        if (uVar1 == 0 && (uVar10 & 0x7fffffff00000000) == 0) {
          return 0;
        }
        return 0;
      }
      if ((uVar4 & 0xfffff >> (uVar8 & 0xff)) == 0 && uVar1 == 0) {
        return uVar10;
      }
      uVar11 = FUN_0ca9d0a0(uVar1,uVar4,0x8800759c,0x7e37e43c,unaff_r4,unaff_r5);
      iVar2 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
      if (iVar2 == 0) {
        return uVar10;
      }
      return 0;
    }
    if (0x33 < (int)uVar8) {
      if (uVar8 == 0x400) {
        uVar10 = FUN_0ca9d0a0(uVar1,uVar4,uVar1,uVar4,unaff_r4,unaff_r5);
      }
      return uVar10;
    }
    uVar5 = 0xffffffff >> (uVar5 - 0x413 & 0xff);
    if ((uVar5 & uVar1) == 0) {
      return uVar10;
    }
    uVar11 = FUN_0ca9d0a0(uVar1,uVar4,0x8800759c,0x7e37e43c,unaff_r4,unaff_r5);
    iVar2 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
    if (iVar2 == 0) {
      return uVar10;
    }
    if ((longlong)uVar10 < 0) {
      uVar6 = uVar1;
      if (uVar8 != 0x14) {
        uVar6 = uVar1 + (1 << (0x34 - uVar8 & 0xff));
        uVar10 = CONCAT44(uVar4,uVar6);
        if (uVar1 <= uVar6) goto LAB_0caa48da;
      }
      uVar10 = (ulonglong)uVar6;
    }
LAB_0caa48da:
    return (ulonglong)((uint)uVar10 & ~uVar5);
  default:
    return 0;
  case 0xc:
    return (ulonglong)param_1;
  }
  uVar10 = FUN_0caa0910();
  uVar7 = (undefined4)(uVar10 >> 0x20);
  uVar9 = (undefined4)uVar10;
  iVar2 = FUN_0ca9d92c(uVar9,uVar7,0,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca9d8f0(uVar9,uVar7,0,0);
    if (iVar2 == 0) goto code_r0x0c1b4d7a;
    iVar2 = FUN_0ca9d92c(param_3,param_4,0,0);
  }
  else {
    iVar2 = FUN_0ca9d8f0(param_3,param_4,0,0);
  }
  if (iVar2 != 0) {
    uVar10 = FUN_0ca9d0a0(uVar9,uVar7,param_3,param_4);
    return uVar10;
  }
code_r0x0c1b4d7a:
  return uVar10 & 0xffffffff;
}


