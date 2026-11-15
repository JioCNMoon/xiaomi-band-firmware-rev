//  @ 0xc305be8  (thumb)

uint FUN_0c305be8(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iStack_140;
  int iStack_13c;
  uint uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  
  uVar13 = *(uint *)(param_1 + 0x14);
  if (uVar13 != 0) goto LAB_0c305c06;
  uVar7 = 0x614;
code_r0x0c305c00:
  uVar2 = 0x2c6f0e1e;
code_r0x0c305c02:
  func_0x0c064b8a(uVar2,uVar7,0);
LAB_0c305c06:
  iVar3 = func_0x0c03ab74(*(undefined4 *)(uVar13 + 8));
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c6f1783,0x2c6f1dee,*(undefined4 *)(uVar13 + 8));
    return 0xffffffed;
  }
  switch(*(undefined1 *)(*(int *)(uVar13 + 4) + 8)) {
  case 1:
    iVar11 = uVar13 + 0xc;
    uStack_130 = *(uint *)(param_1 + 8);
    uStack_12c = *(undefined4 *)(param_1 + 0xc);
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f18fa,0x2c6f18f4,iVar3 + 0x90);
    uVar4 = FUN_0c2fef38(iVar11,uVar7,param_2,param_3,&uStack_130);
    uVar5 = uVar4;
    if (param_3 <= uVar4) goto code_r0x0c305f68;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1906,0x2c6549d2,
                         *(undefined4 *)((*(ushort *)(iVar3 + 0x1e) & 3) * 4 + 0x2c5da6d8));
    iVar8 = FUN_0c2fef38(iVar11,uVar7,param_2 + uVar4,param_3 - uVar4,&uStack_130);
    uVar5 = uVar4 + iVar8;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    if (*(int *)(iVar3 + 8) == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
    }
    iVar12 = param_2 + uVar4 + iVar8;
    iVar8 = (param_3 - uVar4) - iVar8;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1916,0x2c6f190f,uVar7);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_130);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    func_0x0c45b6c8(iVar3,&uStack_128);
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1906,0x2c6f191f,&uStack_128);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_130);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    uVar1 = *(ushort *)(iVar3 + 0x1e);
    iVar12 = iVar12 + iVar14;
    if ((uVar1 & 4) == 0) {
      uVar7 = 0x2d;
    }
    else {
      uVar7 = 0x4e;
    }
    if ((uVar1 & 0x10) == 0) {
      uVar2 = 0x2d;
    }
    else {
      uVar2 = 0x50;
    }
    if ((uVar1 & 0x800) == 0) {
      uVar9 = 0x2d;
    }
    else {
      uVar9 = 0x50;
    }
    iVar8 = iVar8 - iVar14;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f192d,0x2c6f1926,uVar7,uVar2,uVar9);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_130);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1916,0x2c6f193a,*(undefined1 *)(iVar3 + 0x10),uVar2,
                         uVar9);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_130);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1906,0x2c6f1944,
                         *(undefined4 *)
                          ((((uint)*(ushort *)(iVar3 + 0x1e) << 0x19) >> 0x1e) * 4 + 0x2c6f22d4),
                         uVar2,uVar9);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_130);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1958,0x2c6f194f,*(undefined4 *)(iVar3 + 0x50));
    puVar10 = &uStack_130;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    goto code_r0x0c305e2e;
  case 2:
    uStack_128 = *(uint *)(param_1 + 8);
    iStack_124 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = func_0x0c434888(iVar3 + 0x90);
    iVar11 = uVar13 + 0xc;
    func_0x0c4349f0(iVar11,iVar3 + 0x90,uVar7);
    uVar5 = FUN_0c2fef38(iVar11,uVar7,param_2,param_3,&uStack_128);
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar8 = param_3 - uVar5;
    uVar7 = func_0x0c03a9d4(iVar3,iVar11,iVar8);
    iVar3 = FUN_0c2fef38(iVar11,uVar7,param_2 + uVar5,iVar8,&uStack_128);
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c62929c);
    iVar11 = FUN_0c2fef38(iVar11,uVar7,param_2 + uVar5 + iVar3,iVar8 - iVar3,&uStack_128);
    iVar11 = iVar11 + iVar3;
    goto code_r0x0c305ec2;
  case 3:
    uStack_130 = *(uint *)(param_1 + 8);
    uStack_12c = *(undefined4 *)(param_1 + 0xc);
    func_0x0c03bd40(*(undefined4 *)(uVar13 + 8),&uStack_128);
    if (uStack_128 == 0) {
      uVar5 = 0;
      uVar4 = 0;
    }
    else {
      uVar5 = (uint)(iStack_124 * 1000) / uStack_128;
      uVar4 = uVar5 / 10;
      uVar5 = uVar5 % 10;
    }
    uVar7 = FUN_0c305628(uVar13 + 0xc,0x100,0x2c6f1818,uVar4,uVar5);
    puVar10 = &uStack_130;
    break;
  case 4:
    uStack_128 = *(uint *)(param_1 + 8);
    iStack_124 = *(int *)(param_1 + 0xc);
    uVar7 = FUN_0c305628(uVar13 + 0xc,0x100,0x2c6f196f,0x2c6f1964,
                         ((uint)*(ushort *)(iVar3 + 0x1e) << 0x12) >> 0x1f);
    puVar10 = &uStack_128;
    break;
  case 5:
    iVar11 = uVar13 + 0xc;
    uStack_128 = *(uint *)(param_1 + 8);
    iStack_124 = *(int *)(param_1 + 0xc);
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1985,0x2c6f1979,*(undefined4 *)(iVar3 + 0x44));
    puVar10 = &uStack_128;
    uVar4 = FUN_0c2fef38(iVar11,uVar7,param_2,param_3,puVar10);
    uVar5 = uVar4;
    if (param_3 <= uVar4) goto code_r0x0c305f68;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1985,0x2c6f198e,*(undefined4 *)(iVar3 + 0x48));
    iVar8 = FUN_0c2fef38(iVar11,uVar7,param_2 + uVar4,param_3 - uVar4,puVar10);
    uVar5 = uVar4 + iVar8;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = param_2 + uVar4 + iVar8;
    iVar8 = (param_3 - uVar4) - iVar8;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f19a4,0x2c6f1999,*(undefined4 *)(iVar3 + 0x40));
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,puVar10);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    uVar7 = func_0x0c06ed08(iVar3);
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f19a4,0x2c6f19ae,uVar7);
    iVar8 = iVar8 - iVar14;
    iVar12 = iVar12 + iVar14;
    goto code_r0x0c305e2e;
  default:
    return 0xffffffea;
  case 7:
    iVar3 = *(int *)(iVar3 + 8);
    uStack_128 = *(uint *)(param_1 + 8);
    iStack_124 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      uVar7 = 0x433;
      goto code_r0x0c305c00;
    }
    iVar11 = uVar13 + 0xc;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1916,0x2c6f19b9,*(undefined4 *)(iVar3 + 4));
    uVar4 = FUN_0c2fef38(iVar11,uVar7,param_2,param_3,&uStack_128);
    uVar5 = uVar4;
    if (param_3 <= uVar4) goto code_r0x0c305f68;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1916,0x2c6f19c4,*(undefined4 *)(iVar3 + 8));
    iVar8 = FUN_0c2fef38(iVar11,uVar7,param_2 + uVar4,param_3 - uVar4,&uStack_128);
    uVar5 = uVar4 + iVar8;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = param_2 + uVar4 + iVar8;
    iVar8 = (param_3 - uVar4) - iVar8;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f19cc,0x2c6f1926,*(undefined1 *)(iVar3 + 0xc));
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_128);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1916,0x2c6f19d9,*(undefined1 *)(iVar3 + 0xd));
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_128);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f19e2);
    iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_128);
    uVar5 = uVar5 + iVar14;
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar15 = 0;
    iVar12 = iVar12 + iVar14;
    iVar8 = iVar8 - iVar14;
    goto code_r0x0c306192;
  case 8:
    iVar3 = *(int *)(iVar3 + 8);
    uStack_130 = *(uint *)(param_1 + 8);
    uStack_12c = *(undefined4 *)(param_1 + 0xc);
    if (iVar3 == 0) {
      uVar7 = 0x4af;
      goto code_r0x0c305c00;
    }
    iVar11 = uVar13 + 0xc;
    uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f19f1,0x2c6f19ee,0x2c6f1a0c,0x2c6f1a05,0x2c65a99e);
    uVar5 = FUN_0c2fef38(iVar11,uVar7,param_2,param_3,&uStack_130);
    if (param_3 <= uVar5) goto code_r0x0c305f68;
    iVar8 = 0;
    param_2 = param_2 + uVar5;
    iVar14 = param_3 - uVar5;
    goto code_r0x0c306290;
  case 9:
    goto code_r0x0c306414;
  }
  uVar5 = FUN_0c2fef38(uVar13 + 0xc,uVar7,param_2,param_3,puVar10);
  goto code_r0x0c305f68;
code_r0x0c306414:
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    iVar11 = 0;
    uStack_110 = 0;
    uVar5 = uStack_110;
    uStack_128 = uVar13;
    iStack_124 = param_2;
    uStack_120 = *(undefined4 *)(param_1 + 8);
    uStack_11c = *(undefined4 *)(param_1 + 0xc);
    uStack_118 = param_3;
    uStack_114 = param_3;
    if (*(int *)(iVar3 + 0x48) != 0) {
      for (; iVar8 = *(int *)(*(int *)(iVar3 + 0x48) + iVar11 * 4), iVar8 != 0; iVar11 = iVar11 + 1)
      {
        iVar8 = FUN_0c305b4c(&uStack_128,iVar8);
        uVar5 = uStack_110;
        if (iVar8 != 0) goto code_r0x0c305f68;
      }
      uVar5 = uStack_110;
      if (iVar11 != *(int *)(iVar3 + 0x4c)) goto code_r0x0c306456;
    }
    goto code_r0x0c305f68;
  }
  uVar7 = 0x577;
  goto code_r0x0c305c00;
code_r0x0c306456:
  uVar7 = 0x60;
  uVar2 = 0x2c6f1a45;
  goto code_r0x0c305c02;
code_r0x0c306290:
  if ((int)(uint)*(byte *)(iVar3 + 100) <= iVar8) goto code_r0x0c30629e;
  puVar16 = *(undefined4 **)(*(int *)(iVar3 + 0x68) + iVar8 * 4);
  iStack_140 = 0;
  do {
    if ((puVar16[4] != 0) && ((*(ushort *)(puVar16[4] + 0xe) & 0xf) != 9)) {
      iVar12 = FUN_0c2fa398(puVar16,0x303,&uStack_128);
      if (iVar12 < 0) {
        uStack_128 = uStack_128 & 0xffffff00;
      }
      uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1a10,iStack_140 + iVar8 * 8,puVar16[2],*puVar16);
      iVar12 = FUN_0c2fef38(iVar11,uVar7,param_2,iVar14,&uStack_130);
      uVar7 = FUN_0c305628(iVar11,0x100,0x2c5daaf8,&uStack_128);
      iVar15 = FUN_0c2fef38(iVar11,uVar7,param_2 + iVar12,iVar14 - iVar12,&uStack_130);
      uVar5 = uVar5 + iVar12 + iVar15;
      param_2 = param_2 + iVar12 + iVar15;
      iVar14 = (iVar14 - iVar12) - iVar15;
      if (param_3 <= uVar5) goto code_r0x0c305f68;
    }
    puVar16 = puVar16 + 6;
    iStack_140 = iStack_140 + 1;
  } while (iStack_140 != 8);
  iVar8 = iVar8 + 1;
  goto code_r0x0c306290;
code_r0x0c306192:
  if ((int)(uint)*(byte *)(iVar3 + 0xd) <= iVar15) goto code_r0x0c30619a;
  uVar7 = FUN_0c305628(iVar11,0x100,0x2c68812d,*(undefined4 *)(*(int *)(iVar3 + 0x10) + iVar15 * 4))
  ;
  iVar14 = FUN_0c2fef38(iVar11,uVar7,iVar12,iVar8,&uStack_128);
  uVar5 = uVar5 + iVar14;
  iVar12 = iVar12 + iVar14;
  iVar8 = iVar8 - iVar14;
  if (param_3 <= uVar5) goto code_r0x0c305f68;
  iVar15 = iVar15 + 1;
  goto code_r0x0c306192;
code_r0x0c30619a:
  uVar7 = FUN_0c305628(iVar11,0x100,0x2c62929c);
  puVar10 = &uStack_128;
code_r0x0c305e2e:
  iVar11 = FUN_0c2fef38(uVar13 + 0xc,uVar7,iVar12,iVar8,puVar10);
code_r0x0c305ec2:
  uVar5 = uVar5 + iVar11;
  goto code_r0x0c305f68;
code_r0x0c30629e:
  uVar2 = 0x2c70dd25;
  uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1a20,0x2c6f1a1d,0x2c77120a,0x2c6f1a34,0x2c70dd25);
  iVar8 = FUN_0c2fef38(iVar11,uVar7,param_2,iVar14,&uStack_130);
  uVar5 = uVar5 + iVar8;
  if (uVar5 < param_3) {
    iStack_13c = param_2 + iVar8;
    iVar14 = iVar14 - iVar8;
    for (iVar8 = 0; iVar8 < (int)(uint)*(byte *)(iVar3 + 100); iVar8 = iVar8 + 1) {
      iVar15 = 0;
      iVar12 = *(int *)(*(int *)(iVar3 + 0x68) + iVar8 * 4);
      do {
        if ((*(int *)(iVar12 + 0x10) != 0) &&
           ((*(ushort *)(*(int *)(iVar12 + 0x10) + 0xe) & 0xf) == 9)) {
          uVar7 = FUN_0c305628(iVar11,0x100,0x2c6f1a38,iVar8 * 8 + iVar15,
                               *(undefined1 *)(*(int *)(iVar12 + 0x14) + 1),
                               *(undefined1 *)(*(int *)(*(int *)(iVar12 + 0x14) + 4) + 0x1d),uVar2);
          iVar6 = FUN_0c2fef38(iVar11,uVar7,iStack_13c,iVar14,&uStack_130);
          uVar5 = uVar5 + iVar6;
          iStack_13c = iStack_13c + iVar6;
          iVar14 = iVar14 - iVar6;
          if (param_3 <= uVar5) goto code_r0x0c305f68;
        }
        iVar15 = iVar15 + 1;
        iVar12 = iVar12 + 0x18;
      } while (iVar15 != 8);
    }
  }
code_r0x0c305f68:
  if (0 < (int)uVar5) {
    uVar13 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar13 + uVar5;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar13,uVar5);
  }
  return uVar5;
}


