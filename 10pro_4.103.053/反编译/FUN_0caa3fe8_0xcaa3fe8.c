// FUN_0caa3fe8 @ 0xcaa3fe8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9fd06) */

ulonglong FUN_0caa3fe8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong in_d0;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar11 = CONCAT44(uStack_24,uStack_28);
  uVar5 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x4043687a) {
    if (0x3fd62e42 < uVar5) {
      if (0x3ff0a2b1 < uVar5) {
        uVar11 = FUN_0ca9d40c();
        if ((in_d0 & 0x8000000000000000) == 0) {
          uVar4 = 0x3fe00000;
        }
        else {
          uVar4 = 0xbfe00000;
        }
        goto LAB_0caa41d0;
      }
      if ((in_d0 & 0x8000000000000000) == 0) {
        uVar11 = FUN_0ca9d09c();
        uVar5 = 1;
        uVar12 = 0x3dea39ef35793c76;
      }
      else {
        uVar11 = FUN_0ca9d0a0();
        uVar5 = 0xffffffff;
        uVar12 = 0xbdea39ef35793c76;
      }
      goto LAB_0caa420e;
    }
    if (uVar5 < 0x3c900000) {
      uVar11 = FUN_0ca9d0a0();
      uVar12 = uVar11;
      goto LAB_0caa4244;
    }
    uVar5 = 0;
  }
  else {
    if (0x40862e41 < uVar5) {
      if (0x7fefffff < uVar5) {
        if ((in_d0 & 0xfffff00000000) != 0 || (int)in_d0 != 0) {
          uVar9 = FUN_0ca9d0a0();
          return uVar9;
        }
        if ((in_d0 & 0x8000000000000000) != 0) {
          return 0xbff0000000000000;
        }
        return in_d0;
      }
      iVar2 = FUN_0ca9d92c();
      if (iVar2 != 0) {
        uVar9 = FUN_0ca9d40c(0,0x70000000,0,0x70000000);
        puVar1 = (undefined4 *)FUN_0ca40254();
        *puVar1 = 0x22;
        return uVar9;
      }
    }
    if ((in_d0 & 0x8000000000000000) == 0) {
      uVar11 = FUN_0ca9d40c();
      uVar4 = 0x3fe00000;
    }
    else {
      uVar11 = FUN_0ca9d0a0();
      iVar2 = FUN_0ca9d8f0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
      if (iVar2 != 0) {
        return 0xbff0000000000000;
      }
      uVar11 = FUN_0ca9d40c();
      uVar4 = 0xbfe00000;
    }
LAB_0caa41d0:
    FUN_0ca9d0a0(0,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar5 = FUN_0ca9d96c();
    uVar12 = FUN_0ca9d338();
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    FUN_0ca9d40c((int)uVar12,uVar4,0xfee00000,0x3fe62e42);
    uVar11 = FUN_0ca9d09c();
    uVar12 = FUN_0ca9d40c((int)uVar12,uVar4,0x35793c76,0x3dea39ef);
LAB_0caa420e:
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    in_d0 = FUN_0ca9d09c((int)uVar11,uVar4,(int)uVar12,uVar6);
    uVar11 = FUN_0ca9d09c((int)uVar11,uVar4,(int)in_d0,(int)(in_d0 >> 0x20));
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,uVar6);
  }
  uStack_24 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_28 = (undefined4)uVar11;
  uVar8 = (undefined4)(in_d0 >> 0x20);
  uVar7 = (undefined4)in_d0;
  uVar12 = FUN_0ca9d40c(uVar7,uVar8,0,0x3fe00000);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar11 = FUN_0ca9d40c(uVar7,uVar8,(int)uVar12,uVar6);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar4 = (undefined4)uVar11;
  uVar10 = FUN_0ca9d40c(uVar4,uVar3,0x6e09c32d,0xbe8afdb7);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x86e65239,0x3ed0cfca);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar3);
  uVar10 = FUN_0ca9d09c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9eaadbb7,0x3f14ce19);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar3);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x19fe5585,0x3f5a01a0);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar3);
  uVar10 = FUN_0ca9d09c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x111110f4,0x3fa11111);
  uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar3);
  uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
  uVar12 = FUN_0ca9d40c((int)uVar12,uVar6);
  uVar12 = FUN_0ca9d09c(0,0x40080000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0ca9d09c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,uVar6);
  uVar12 = FUN_0ca9d40c(uVar7,uVar8,(int)uVar12,uVar6);
  uVar12 = FUN_0ca9d09c(0,0x40180000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = norflash_calib_magic_word_valid_4
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar3);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (uVar5 != 0) {
    uVar11 = FUN_0ca9d09c((int)uVar12,uVar6,uStack_28,uStack_24);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar7,uVar8);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_28,uStack_24);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar4,uVar3);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar4 = (undefined4)uVar11;
    if (uVar5 == 0xffffffff) {
      uVar11 = FUN_0ca9d09c(uVar7,uVar8,uVar4,uVar6);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      uVar9 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      return uVar9;
    }
    if (uVar5 == 1) {
      iVar2 = FUN_0ca9d8f0(uVar7,uVar8,0,0xbfd00000);
      if (iVar2 == 0) {
        uVar11 = FUN_0ca9d09c(uVar7,uVar8,uVar4,uVar6);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar11 = FUN_0ca9d0a0((int)uVar11,uVar4,(int)uVar11,uVar4);
        uVar9 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
        return uVar9;
      }
      uVar11 = FUN_0ca9d0a0(uVar7,uVar8,0,0x3fe00000);
      uVar11 = FUN_0ca9d09c(uVar4,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar9 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0xc0000000);
      return uVar9;
    }
    iVar2 = uVar5 * 0x100000;
    if (0x39 < uVar5 + 1) {
      uVar11 = FUN_0ca9d09c(uVar4,uVar6,uVar7,uVar8);
      uVar11 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar9 = FUN_0ca9d09c((int)uVar11,iVar2 + (int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
      return uVar9;
    }
    if (0x13 < (int)uVar5) {
      uVar11 = FUN_0ca9d0a0(uVar4,uVar6,0,(0x3ff - uVar5) * 0x100000);
      uVar11 = FUN_0ca9d09c(uVar7,uVar8,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
      return CONCAT44(iVar2 + (int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
    }
    uVar11 = FUN_0ca9d09c(uVar4,uVar6,uVar7,uVar8);
    uVar11 = FUN_0ca9d09c(0,0x3ff00000 - (0x200000 >> (uVar5 & 0xff)),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    return CONCAT44(iVar2 + (int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
  }
  uVar12 = FUN_0ca9d40c(uVar7,uVar8,(int)uVar12,uVar6);
LAB_0caa4244:
  uVar11 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar9 = FUN_0ca9d09c((int)in_d0,(int)(in_d0 >> 0x20),(int)uVar11,(int)((ulonglong)uVar11 >> 0x20))
  ;
  return uVar9;
}


