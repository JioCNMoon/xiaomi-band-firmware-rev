// FUN_0c6db5b8 @ 0xc6db5b8  (thumb)

undefined4 FUN_0c6db5b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  uint *puVar15;
  uint uStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined1 auStack_1b0 [64];
  uint uStack_170;
  int iStack_16c;
  int iStack_168;
  char acStack_131 [261];
  uint uStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ffe4,0x2cc6f468,0x2cdd2f64);
    return 0xffffffff;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc6fb04);
  if ((((iVar1 == 0) || (iVar1 = func_0x0c597140(param_1,0x2cc6fa54), iVar1 == 0)) ||
      (iVar1 = func_0x0c597140(param_1,0x2cc6fa74), iVar1 == 0)) ||
     (((iVar1 = func_0x0c597140(param_1,0x2cc6fabc), iVar1 == 0 ||
       (iVar1 = func_0x0c597140(param_1,0x2cc6fa98), iVar1 == 0)) ||
      (iVar1 = func_0x0c597140(param_1,0x2cc6fae0), iVar1 == 0)))) {
    FUN_0ca4ef40(6,0,0x2cc70008,0x2cc6f468,0x2cdd2f64,param_1);
    iVar1 = FUN_0c6e00c8();
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c986410(iVar1,0xff,0);
    return 0;
  }
  iVar1 = FUN_0c6e00c8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc70038,0x2cc6f468,0x2cdd2f64);
    return 0xffffffff;
  }
  func_0x0c596e18(auStack_1b0,0,0x40);
  iVar2 = FUN_0c6e283c(auStack_1b0,0x40);
  if ((iVar2 == 0) && (iVar3 = func_0x0c597140(auStack_1b0,param_1), iVar3 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc7005c,0x2cc6f468,0x2cdd2f64);
    return 0;
  }
  FUN_0c6e2db8(iVar1,0);
  func_0x0c596e18(acStack_131 + 1,0,0x108);
  iVar3 = FUN_0c9873d0(iVar1,0x2cc4ae1c,0x2cdd2fc0,9,acStack_131 + 1);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cc70080,0x2cc6f468,0x2cdd2f64,iVar3);
    FUN_0ca61a5c(2,&uStack_170);
    uVar4 = iStack_168 / 1000000;
    uVar8 = uStack_170 * 1000 + uVar4;
    uVar4 = ((iStack_16c +
             ((((iStack_16c << 5 | uStack_170 >> 0x1b) - iStack_16c) -
              (uint)(uStack_170 * 0x20 < uStack_170)) * 4 | uStack_170 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_170 * 0x7c,uStack_170)) * 8 | uStack_170 * 0x7d >> 0x1d) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_170 * 1000,uVar4);
    if (((uRam20109410 == 0 && uRam20109414 == 0) ||
        ((uint)(uVar8 - uRam20109410 < 300000) <=
         -((uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410)))) &&
       (FUN_0c9ef2d8(3,0,0x393936d5,0x2cdd2f58,iVar3), uRam20109410 = uVar8, uRam20109414 = uVar4,
       uVar8 == 0 && uVar4 == 0)) {
      uRam20109410 = 1;
      uRam20109414 = 0;
    }
    goto LAB_0c6db778;
  }
  if (uStack_2c < 2) {
    cVar9 = '\0';
    cVar10 = '\0';
LAB_0c6db6c4:
    FUN_0ca4ef40(3,0,0x2cc700b0,0x2cc6f468,0x2cdd2f64,cVar10,cVar9,uStack_2c);
    FUN_0ca61a5c(2,&uStack_170);
    uVar4 = iStack_168 / 1000000;
    uVar8 = uStack_170 * 1000 + uVar4;
    uVar4 = ((iStack_16c +
             ((((iStack_16c << 5 | uStack_170 >> 0x1b) - iStack_16c) -
              (uint)(uStack_170 * 0x20 < uStack_170)) * 4 | uStack_170 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_170 * 0x7c,uStack_170)) * 8 | uStack_170 * 0x7d >> 0x1d) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_170 * 1000,uVar4);
    if ((uRam20109410 == 0 && uRam20109414 == 0) ||
       (uVar5 = 299999,
       (uint)(uVar8 - uRam20109410 < 300000) <=
       -((uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410)))) {
      FUN_0c9ef2d8(3,0,0x393936d6,0x2cdd2f44,cVar10,cVar9,uStack_2c);
      uVar5 = uVar8 | uVar4;
      uRam20109410 = uVar8;
      uRam20109414 = uVar4;
      if (uVar5 == 0) {
        uRam20109410 = 1;
        uRam20109414 = 0;
      }
    }
  }
  else {
    if ((acStack_131[uStack_2c] != -0x70) || (acStack_131[uStack_2c + 1] != '\0')) {
      cVar10 = acStack_131[uStack_2c];
      cVar9 = acStack_131[uStack_2c + 1];
      goto LAB_0c6db6c4;
    }
    if (iVar2 != 0) {
      bVar12 = false;
LAB_0c6db8ba:
      FUN_0ca4ef40(6,0,0x2cc70148,0x2cc6f468,0x2cdd2f64,param_1);
      func_0x0c596e18(&uStack_170,0,0x40);
      iVar2 = FUN_0c6da6c4(iVar1,acStack_131[1],param_1,&uStack_170,0x40);
      if (iVar2 == 0) {
LAB_0c6db9bc:
        FUN_0c6e2934(param_1);
        FUN_0c6e2fe4(iVar1,param_1,1);
        FUN_0c986410(iVar1,0xff,0);
        FUN_0c9874c0(iVar1,acStack_131[1]);
        FUN_0c6e2db8(iVar1,0x4c0);
        return 0;
      }
      if (iVar2 == 1) {
        puVar15 = &uStack_170;
        FUN_0ca4ef40(6,0,0x2cc70168,0x2cc6f468,0x2cdd2f64,puVar15);
        iVar2 = FUN_0c6daea4(iVar1,acStack_131[1],&uStack_170);
        if (iVar2 == 0) {
          iVar2 = FUN_0c6da6c4(iVar1,acStack_131[1],param_1,0,0);
          if (iVar2 == 0) goto LAB_0c6db9bc;
          FUN_0ca4ef40(3,0,0x2cc701f0,0x2cc6f468,0x2cdd2f64,puVar15);
          FUN_0ca61a5c(2,&uStack_1c0);
          uVar4 = iStack_1b8 / 1000000;
          uVar8 = uStack_1c0 * 1000 + uVar4;
          uVar4 = ((iStack_1bc +
                   ((((iStack_1bc << 5 | uStack_1c0 >> 0x1b) - iStack_1bc) -
                    (uint)(uStack_1c0 * 0x20 < uStack_1c0)) * 4 | uStack_1c0 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_1c0 * 0x7c,uStack_1c0)) * 8 | uStack_1c0 * 0x7d >> 0x1d) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1c0 * 1000,uVar4);
          if ((uRam20109410 != 0 || uRam20109414 != 0) &&
             (iVar2 = (uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410),
             bVar11 = uVar8 - uRam20109410 < 300000, uVar5 = -(uint)!bVar11 - iVar2,
             (uint)-iVar2 < (uint)bVar11)) goto LAB_0c6db996;
          uVar13 = 0x2cc70218;
          uVar7 = 0x2cdd2f20;
          goto LAB_0c6db97c;
        }
        FUN_0ca4ef40(3,0,0x2cc701a4,0x2cc6f468,0x2cdd2f64,&uStack_170);
        FUN_0ca61a5c(2,&uStack_1c0);
        uVar4 = iStack_1b8 / 1000000;
        uVar8 = uStack_1c0 * 1000 + uVar4;
        uVar4 = ((iStack_1bc +
                 ((((iStack_1bc << 5 | uStack_1c0 >> 0x1b) - iStack_1bc) -
                  (uint)(uStack_1c0 * 0x20 < uStack_1c0)) * 4 | uStack_1c0 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_1c0 * 0x7c,uStack_1c0)) * 8 | uStack_1c0 * 0x7d >> 0x1d) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1c0 * 1000,uVar4);
        if ((uRam20109410 != 0 || uRam20109414 != 0) &&
           (uVar5 = uVar8 - uRam20109410,
           -((uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410)) < (uint)(uVar5 < 300000)))
        goto LAB_0c6db996;
        uVar6 = 0x393936d9;
        uVar13 = 0x2cc701e0;
        uVar7 = 0x2cdd2f2c;
        uVar5 = uVar4;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc70224,0x2cc6f468,0x2cdd2f64,iVar2);
        FUN_0ca61a5c(2,&uStack_1c0);
        uVar4 = iStack_1b8 / 1000000;
        uVar8 = uStack_1c0 * 1000 + uVar4;
        uVar4 = ((iStack_1bc +
                 ((((iStack_1bc << 5 | uStack_1c0 >> 0x1b) - iStack_1bc) -
                  (uint)(uStack_1c0 * 0x20 < uStack_1c0)) * 4 | uStack_1c0 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_1c0 * 0x7c,uStack_1c0)) * 8 | uStack_1c0 * 0x7d >> 0x1d) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1c0 * 1000,uVar4);
        if ((uRam20109410 != 0 || uRam20109414 != 0) &&
           (uVar5 = uVar8 - uRam20109410,
           -((uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410)) < (uint)(uVar5 < 300000)))
        goto LAB_0c6db996;
        uVar13 = 0x2cc70250;
        uVar7 = 0x2cdd2f14;
LAB_0c6db97c:
        uVar6 = 0x393936d8;
        uVar5 = uVar4;
      }
      FUN_0c9ef2d8(3,0,uVar6,uVar7,uVar13);
      uRam20109410 = uVar8;
      uRam20109414 = uVar5;
      if (uVar8 == 0 && uVar5 == 0) {
        uRam20109410 = 1;
        uVar5 = 0;
        uRam20109414 = uVar5;
      }
LAB_0c6db996:
      FUN_0c9874c0(iVar1,acStack_131[1],uVar5);
      FUN_0c6e2db8(iVar1,0x4c0);
      if (!bVar12) {
        return 0xffffffff;
      }
      FUN_0c6e29a0();
      return 0xffffffff;
    }
    puVar14 = auStack_1b0;
    FUN_0ca4ef40(6,0,0x2cc700e8,0x2cc6f468,0x2cdd2f64,puVar14);
    iVar2 = FUN_0c6daea4(iVar1,acStack_131[1],auStack_1b0);
    if (iVar2 == 0) {
      bVar12 = true;
      goto LAB_0c6db8ba;
    }
    FUN_0ca4ef40(3,0,0x2cc70108,0x2cc6f468,0x2cdd2f64,puVar14);
    FUN_0ca61a5c(2,&uStack_170);
    uVar4 = iStack_168 / 1000000;
    uVar8 = uStack_170 * 1000 + uVar4;
    uVar4 = ((iStack_16c +
             ((((iStack_16c << 5 | uStack_170 >> 0x1b) - iStack_16c) -
              (uint)(uStack_170 * 0x20 < uStack_170)) * 4 | uStack_170 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_170 * 0x7c,uStack_170)) * 8 | uStack_170 * 0x7d >> 0x1d) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_170 * 1000,uVar4);
    if (((uRam20109410 == 0 && uRam20109414 == 0) ||
        (iVar2 = (uVar4 - uRam20109414) - (uint)(uVar8 < uRam20109410),
        bVar12 = uVar8 - uRam20109410 < 300000, uVar5 = -(uint)!bVar12 - iVar2,
        (uint)bVar12 <= (uint)-iVar2)) &&
       (FUN_0c9ef2d8(3,0,0x393936d7,0x2cdd2f38,0x2cc70138), uVar5 = uVar4, uRam20109410 = uVar8,
       uRam20109414 = uVar4, uVar8 == 0 && uVar4 == 0)) {
      uRam20109410 = 1;
      uVar5 = 0;
      uRam20109414 = uVar5;
    }
  }
  FUN_0c9874c0(iVar1,acStack_131[1],uVar5);
LAB_0c6db778:
  FUN_0c6e2db8(iVar1,0x4c0);
  return 0xffffffff;
}


