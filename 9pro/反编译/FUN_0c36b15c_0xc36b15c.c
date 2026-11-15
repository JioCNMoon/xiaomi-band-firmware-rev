//  @ 0xc36b15c  (thumb)

void FUN_0c36b15c(undefined4 *param_1,uint param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bStack_180;
  char acStack_17f [3];
  uint uStack_17c;
  char *pcStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint auStack_150 [6];
  undefined1 auStack_138 [14];
  short sStack_12a;
  undefined1 auStack_fc [8];
  int iStack_f4;
  undefined1 auStack_ec [64];
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [18];
  uint uStack_28;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c06683a(param_2,0x2c6db61d);
  iVar3 = func_0x0c434888(param_2);
  if (iVar2 != iVar3 + -5 + param_2) {
    return;
  }
  auStack_150[0] = 0;
  auStack_150[1] = 0;
  auStack_150[2] = 0;
  auStack_150[3] = 0;
  auStack_150[4] = 0;
  auStack_150[5] = 0;
  func_0x0c35d0f0(auStack_150);
  iVar2 = func_0x0c35d3d4(auStack_150,param_2);
  if (iVar2 != 0) {
    uVar4 = func_0x0c090b8c();
    func_0x0c35e5e0(3,0x2c714652,0x2c711f91,0x2d6,0x2c711f91,param_2,iVar2,uVar4);
    goto LAB_0c36b1c0;
  }
  func_0x0c433618(auStack_150);
  func_0x0c45d574(auStack_138);
  iVar2 = func_0x0c34f61c(auStack_138,auStack_150[0]);
  uVar13 = (uint)*(byte *)(iVar2 + 0x30);
  if (uVar13 == 0) {
    if (sStack_12a == 3) {
      iStack_ac = 0x2c5e76f8;
      uVar4 = *param_1;
      auStack_70[0] = 0x2c5e770c;
      uStack_168 = uVar13;
      uStack_164 = uVar13;
      uStack_160 = uVar13;
      uStack_15c = uVar13;
      uStack_158 = uVar13;
      uStack_154 = uVar13;
      uStack_a8 = uVar13;
      func_0x0c077008(auStack_70,&uStack_a4);
      uStack_24 = 0xffffffff;
      iStack_ac = 0x2c5e7b4c;
      auStack_70[0] = 0x2c5e7b60;
      uStack_28 = uVar13;
      func_0x0c076bb8(&uStack_a4);
      uStack_a4 = 0x2c5e7acc;
      uStack_74 = 8;
      uStack_84 = uVar13;
      uStack_80 = uVar13;
      uStack_7c = uVar13;
      uStack_78 = uVar13;
      func_0x0c452b64(&uStack_a4,uVar4);
      uVar14 = 0xaaaaaaab;
      uVar13 = 0x15555555;
      uVar15 = 0x7fffffec;
      uVar8 = uStack_164;
LAB_0c36b296:
      while (uStack_164 = uVar8, piVar5 = (int *)func_0x0c35d1a6(&iStack_ac,&uStack_15c,0x2e),
            (*(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x10) & 5) == 0) {
        if (uStack_164 == uStack_160) {
          uVar7 = uStack_164 - uStack_168;
          uVar8 = uVar14 * ((int)uVar7 >> 2);
          uVar10 = uVar8 + 1;
          if (uVar13 < uVar10) goto LAB_0c36b38c;
          goto LAB_0c36b390;
        }
        uVar8 = uStack_164 + 0xc;
        if (uStack_164 != 0) {
          func_0x0c07813e(uStack_164,&uStack_15c);
        }
      }
      func_0x0c07b5e0(&iStack_ac);
      func_0x0c0761d8(&uStack_15c);
      uVar13 = uStack_164;
      uStack_174 = 0;
      uStack_170 = 0;
      iStack_16c = 0;
      for (iVar2 = uStack_168 + 1; uVar10 = iVar2 - 1, uVar13 != uVar10; iVar2 = iVar2 + 0xc) {
        uVar10 = (uint)*(byte *)(iVar2 + -1);
        iVar3 = iVar2;
        if ((int)(uVar10 << 0x1f) < 0) {
          iVar3 = *(int *)(iVar2 + 7);
        }
        iVar3 = func_0x0c34f874(auStack_138,iVar3);
        if (iVar3 == 0) goto LAB_0c36b2ec;
        iVar3 = iVar2;
        if ((int)((uint)*(byte *)(iVar2 + -1) << 0x1f) < 0) {
          iVar3 = *(int *)(iVar2 + 7);
        }
        uVar4 = func_0x0c34f7d8(auStack_138,iVar3);
        func_0x0c469c54(auStack_138,uVar4);
      }
      uVar4 = func_0x0c34f43c(auStack_138);
      func_0x0c0783be(&uStack_174,uVar4);
LAB_0c36b2ec:
      uVar14 = func_0x0c434888(param_2);
      uVar15 = param_2 + uVar14;
      uVar13 = uVar15;
      do {
        if (param_2 == uVar13) goto LAB_0c36b31c;
        uVar13 = uVar13 - 1;
        iVar2 = func_0x0c076f62(0x2c65f041,1,uVar13);
      } while (iVar2 == 0);
      uVar13 = uVar13 - param_2;
      uVar10 = uVar13 + 1;
      if (uVar10 == 0) {
LAB_0c36b31c:
        do {
          if (param_2 == uVar15) goto LAB_0c36b33c;
          uVar15 = uVar15 - 1;
          iVar2 = func_0x0c076f62(0x2c658297,1,uVar15);
        } while (iVar2 == 0);
        uVar13 = uVar15 - param_2;
        if (uVar13 == 0xffffffff) {
LAB_0c36b33c:
          func_0x0c35e5e0(2,0x2c7146ae,0x2c711f91,0x2fb,0x2c711f91,param_2);
          goto LAB_0c36b34e;
        }
      }
      uVar7 = uVar13 + 1;
      uVar8 = (uVar14 - 6) - uVar13;
      if (uVar7 <= uVar14) {
        uVar14 = uVar14 - uVar7;
        if (uVar14 <= uVar8) {
          uVar8 = uVar14;
        }
        func_0x0c0781a8(&bStack_180,uVar7 + param_2,uVar8);
        uVar13 = uStack_17c;
        pcVar12 = pcStack_178;
        if (-1 < (int)((uint)bStack_180 << 0x1f)) {
          uVar13 = (uint)(bStack_180 >> 1);
          pcVar12 = acStack_17f;
        }
        pcVar1 = pcVar12;
        while (pcVar11 = pcVar1, pcVar12 + uVar13 != pcVar11) {
          pcVar1 = pcVar11 + 1;
          if (*pcVar11 == '-') {
            *pcVar11 = '_';
          }
        }
        pcVar12 = pcStack_178;
        if (-1 < (int)((uint)bStack_180 << 0x1f)) {
          pcVar12 = acStack_17f;
        }
        func_0x0c068350(auStack_fc,0xf,0x2c64bb12,pcVar12);
        iVar2 = iStack_16c;
        if (-1 < uStack_174 << 0x1f) {
          iVar2 = (int)&uStack_174 + 1;
        }
        func_0x0c068350(auStack_ec,0x3f,0x2c64bb12,iVar2);
        uVar13 = param_3[1];
        uVar8 = param_3[2];
        if (uVar13 < uVar8) {
          if (uVar13 != 0) {
            func_0x0c4349f0(uVar13,auStack_fc,0x50);
          }
          param_3[1] = uVar13 + 0x50;
          goto LAB_0c36b4d4;
        }
        param_2 = 0x3333333;
        uVar13 = uVar13 - *param_3;
        uVar10 = ((int)uVar13 >> 4) * -0x33333333 + 1;
        if (uVar10 < 0x3333334) goto code_r0x0c36b504;
      }
LAB_0c36b38c:
      uVar7 = func_0x0c064b80();
LAB_0c36b390:
      uVar6 = uVar13;
      if ((uVar7 <= uVar15) && (uVar6 = uVar8 << 1, uVar8 << 1 < uVar10)) {
        uVar6 = uVar10;
      }
      func_0x0c187e34(auStack_fc,uVar6);
      iVar2 = iStack_f4;
      if (iStack_f4 != 0) {
        func_0x0c07813e(iStack_f4,&uStack_15c);
      }
      iStack_f4 = iVar2 + 0xc;
      func_0x0c187908(&uStack_168,auStack_fc);
      func_0x0c1878e0(auStack_fc);
      uVar8 = uStack_164;
      goto LAB_0c36b296;
    }
    uVar4 = 0x2c714683;
    uVar9 = 0x2e1;
    param_2 = auStack_150[0];
  }
  else {
    uVar9 = 0x2dd;
    uVar4 = 0x2c713c1d;
  }
  func_0x0c35e5e0(3,uVar4,0x2c711f91,uVar9,param_2);
  goto LAB_0c36b202;
code_r0x0c36b504:
  uVar8 = uVar8 - *param_3;
  if ((uVar8 < 0x7fffff81) && (param_2 = ((int)uVar8 >> 4) * -0x66666666, param_2 < uVar10)) {
    param_2 = uVar10;
  }
  iStack_a0 = 0;
  piStack_9c = param_3 + 2;
  if (param_2 == 0) {
    iStack_ac = 0;
  }
  else {
    iStack_ac = func_0x0c4916d8(param_2 * 0x50);
  }
  uVar13 = iStack_ac + uVar13;
  iStack_a0 = param_2 * 0x50 + iStack_ac;
  uStack_a8 = uVar13;
  if (uVar13 != 0) {
    uVar13 = func_0x0c4349f0(uVar13,auStack_fc);
  }
  uStack_a4 = uVar13 + 0x50;
  func_0x0c187582(param_3,&iStack_ac);
  for (; uStack_a8 != uStack_a4; uStack_a4 = uStack_a4 - 0x50) {
  }
  if (iStack_ac != 0) {
    func_0x0c4908d4(iStack_ac,iStack_a0 - iStack_ac);
  }
LAB_0c36b4d4:
  func_0x0c0761d8(&bStack_180);
LAB_0c36b34e:
  func_0x0c0761d8(&uStack_174);
  func_0x0c1812d2(&uStack_168);
LAB_0c36b202:
  func_0x0c469c70(auStack_138);
LAB_0c36b1c0:
  func_0x0c35d024(auStack_150);
  return;
}


