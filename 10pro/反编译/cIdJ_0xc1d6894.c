// cIdJ @ 0xc1d6894  (thumb)

undefined4 cIdJ(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 unaff_r8;
  undefined1 *puVar11;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 **ppuVar12;
  undefined8 uVar13;
  undefined4 *puStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_118 [40];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 auStack_30 [2];
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  ppuVar12 = (undefined4 **)auStack_30;
  if (param_4 != -1) goto LAB_0c1d68a0;
  uVar5 = (uint)*(ushort *)(param_3 + 6);
  if (uVar5 == 0xd) goto LAB_0c1d68e0;
  if (uVar5 == 0x29) {
    if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) == '\0') goto LAB_0c1d68a0;
    uVar9 = 0x2cb3b3b0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) == 0) {
LAB_0c1d68a0:
      ActResBP(param_1,0x2cb3a944);
      return 0;
    }
    if (uVar5 == 0x2d) {
LAB_0c1d68e0:
      iVar1 = *(int *)(param_3 + 0x20);
      if (((int)((uint)*(byte *)(iVar1 + 0x12) << 0x1d) < 0) && (*(int *)(iVar1 + 0x54) != 0)) {
        uVar9 = FUN_0c1d4b50(param_1,*(int *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x48));
        return uVar9;
      }
      uVar5 = (((uint)*(byte *)(iVar1 + 0x11) << 0x1a) >> 0x1e) - 1 & 0xff;
      if (uVar5 < 3) {
        uVar9 = *(undefined4 *)(uVar5 * 4 + 0x2cce6e10);
        goto LAB_0c1d68fc;
      }
    }
    else if (uVar5 < 0x2e) {
      if (uVar5 == 0x10) goto LAB_0c1d68e0;
    }
    else if (uVar5 == 0x31) goto LAB_0c1d68e0;
    uVar9 = 0x2cb3b3b0;
  }
LAB_0c1d68fc:
  uVar5 = 0;
  uStack_20 = 0;
  auStack_30[0] = 0x38;
  uStack_28 = param_3;
  iStack_24 = param_4;
  uVar13 = FUN_0c1c7794(param_1,0x38,param_3,0xffffffff);
  if ((int)((ulonglong)uVar13 >> 0x20) != 3) {
LAB_0c1d691a:
    auStack_30[0] = 0x2cb3b3bc;
    uVar9 = FUN_0c1d2620(param_1,uVar9,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    return uVar9;
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    uVar13 = CONCAT44(0xfffffff9,piVar6);
    *piVar6 = *piVar6 + 1;
    goto LAB_0c1d691a;
  }
  iVar7 = 0;
  iVar1 = FUN_0c124180(0x2cb3a3ec,0xca6);
  uVar3 = uStack_28;
  uVar2 = uVar9;
  puVar10 = auStack_18;
  if (iVar1 == 0) {
LAB_0c1d69e4:
    uVar9 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0x98),*(undefined4 *)(puVar10 + 0x9c));
    *(undefined4 *)(puVar10 + 0x1c) = uVar9;
    uVar9 = uVar2;
  }
  else {
    uVar2 = *(undefined4 *)(iVar7 + 0x60);
    ppuVar12 = (undefined4 **)auStack_30;
    if (param_1 != 0) {
      uStack_4c = 0;
      ppuVar12 = &puStack_128;
      puVar10 = auStack_118;
      uStack_120 = 0;
      uStack_124 = (uStack_28 << 0x1b) >> 0x1f;
      puStack_128 = &uStack_a0;
      uStack_54 = param_1;
      uStack_50 = uVar9;
      puStack_48 = auStack_18;
      iVar1 = FUN_0c1ca9e0();
      uVar5 = (uVar3 << 0x18) >> 0x1c;
      if (iVar1 < 0) {
        return 0;
      }
      if (iVar1 == 0) {
        if (uVar5 == 2) {
          uVar9 = FUN_0c1cf28c(uVar2,0x2cb3b3d8);
          return uVar9;
        }
        uVar9 = FUN_0c1d4b50(uVar2,0x2cb3b3ec,0xc);
        return uVar9;
      }
      uStack_e8 = uStack_98;
      uStack_f0 = uStack_90;
      unaff_r10 = FUN_0c67e40c(uStack_88,uStack_84);
      param_1 = uVar3;
      unaff_r8 = uStack_a0;
      unaff_r9 = uStack_9c;
      goto LAB_0c1d69e4;
    }
  }
  uVar2 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0xa0),*(undefined4 *)(puVar10 + 0xa4));
  *(undefined8 *)(puVar10 + 0x10) = *(undefined8 *)(puVar10 + 0xa8);
  *(undefined8 *)(puVar10 + 8) = *(undefined8 *)(puVar10 + 0xb8);
  *(undefined4 *)(puVar10 + 0x20) = *(undefined4 *)(puVar10 + 0xb0);
  *(undefined4 *)(puVar10 + 0x24) = *(undefined4 *)(puVar10 + 0xb4);
  *(undefined4 *)(puVar10 + 0x18) = uVar2;
  if ((param_1 & 1) == 0) {
    uVar3 = param_1 & 2;
    if (uVar3 == 0) goto code_r0x0c1d6a62;
    switch(uVar5) {
    case 0:
      puVar11 = puVar10 + 0x38;
      iVar1 = 0x40;
      break;
    case 1:
      puVar11 = puVar10 + 0x38;
      iVar1 = 0x40;
      uVar5 = 0;
      goto code_r0x0c1d6bb0;
    case 2:
      puVar11 = puVar10 + 0x38;
      iVar1 = 0x40;
      uVar3 = 0;
      goto code_r0x0c1d6c5e;
    case 3:
      puVar11 = puVar10 + 0x38;
      iVar1 = 0x40;
      uVar3 = 0;
      goto code_r0x0c1d6ae0;
    default:
      goto LAB_0c1d6d50;
    }
  }
  else {
    *(uint *)(puVar10 + 4) = param_1 & 0xf;
    uVar3 = FUN_0c67e40c(unaff_r8,unaff_r9);
    iVar1 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0x30),*(undefined4 *)(puVar10 + 0x34));
    uVar4 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0x28),*(undefined4 *)(puVar10 + 0x2c));
    iVar7 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0x20),*(undefined4 *)(puVar10 + 0x24));
    switch(uVar5) {
    case 0:
      if ((int)uVar3 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      ppuVar12[2] = (undefined4 *)uVar5;
      ppuVar12[1] = (undefined4 *)(iVar1 * 3 + 0x2cce7b00);
      ppuVar12[3] = (undefined4 *)uVar3;
      *ppuVar12 = (undefined4 *)uVar4;
      uVar3 = FUN_0c12a8bc(puVar10 + 0x38,0x40,0x2cb3b3fc,iVar7 * 3 + 0x2cce7ae8);
      if (-1 < (int)(param_1 << 0x1e)) goto code_r0x0c1d6a62;
      puVar11 = puVar10 + 0x38 + uVar3;
      iVar1 = 0x40 - uVar3;
      uVar5 = uVar3;
      break;
    case 1:
      if ((int)uVar3 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      ppuVar12[2] = (undefined4 *)uVar5;
      *ppuVar12 = (undefined4 *)(iVar1 * 3 + 0x2cce7b00);
      ppuVar12[3] = (undefined4 *)uVar3;
      puVar11 = puVar10 + 0x38;
      ppuVar12[1] = (undefined4 *)uVar4;
      uVar5 = FUN_0c12a8bc(puVar11,0x40,0x2cb3b414,iVar7 * 3 + 0x2cce7ae8);
      if (*(int *)(puVar10 + 4) == 3) {
        uVar3 = uVar5 + 1;
        puVar10[uVar5 + 0x38] = 0x20;
        if ((param_1 & 2) == 0) goto code_r0x0c1d6a62;
        puVar11 = puVar11 + uVar3;
        iVar1 = 0x40 - uVar3;
        uVar5 = uVar3;
      }
      else {
        uVar3 = uVar5;
        if ((param_1 & 2) == 0) goto code_r0x0c1d6a62;
        puVar11 = puVar11 + uVar5;
        iVar1 = 0x40 - uVar5;
      }
code_r0x0c1d6bb0:
      uVar3 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 8),*(undefined4 *)(puVar10 + 0xc),uVar3);
      ppuVar12[1] = (undefined4 *)*(uint *)(puVar10 + 0x18);
      *ppuVar12 = (undefined4 *)*(undefined4 *)(puVar10 + 0x1c);
      iVar1 = FUN_0c12a8bc(puVar11,iVar1,0x2cb3b44c,unaff_r10);
      iVar1 = iVar1 + uVar5;
      if ((int)uVar3 < 0) {
        uVar8 = 0x2d;
        uVar3 = -uVar3;
      }
      else {
        uVar8 = 0x2b;
      }
      puVar10[iVar1 + 0x38] = uVar8;
      *ppuVar12 = (undefined4 *)(uVar3 % 0x3c);
      iVar7 = FUN_0c12a8bc(puVar10 + iVar1 + 0x39,0x40 - (iVar1 + 1),0x2cb781ec);
      uVar3 = iVar1 + 1 + iVar7;
      goto code_r0x0c1d6a62;
    case 2:
      puVar11 = puVar10 + 0x38;
      if (uVar3 < 10000) {
        FUN_0c12a8bc(puVar11,0x40,0x2cb2a428,uVar3);
        iVar7 = 4;
      }
      else {
        iVar7 = FUN_0c12a8bc(puVar11,0x40,0x2cb3b428,uVar3);
      }
      *ppuVar12 = (undefined4 *)uVar4;
      iVar1 = FUN_0c12a8bc(puVar11 + iVar7,0x40 - iVar7,0x2cb3b430,iVar1 + 1);
      uVar3 = iVar7 + iVar1;
      if (-1 < (int)(param_1 << 0x1e)) goto code_r0x0c1d6a62;
      puVar11 = puVar11 + uVar3;
      iVar1 = 0x40 - uVar3;
code_r0x0c1d6c5e:
      uVar5 = FUN_0c67e40c(*(undefined4 *)(puVar10 + 0x10),*(undefined4 *)(puVar10 + 0x14));
      ppuVar12[1] = (undefined4 *)*(uint *)(puVar10 + 0x18);
      ppuVar12[2] = (undefined4 *)uVar5;
      *ppuVar12 = (undefined4 *)*(undefined4 *)(puVar10 + 0x1c);
      iVar1 = FUN_0c12a8bc(puVar11,iVar1,0x2cb3b460,unaff_r10);
      uVar3 = iVar1 + uVar3;
      goto code_r0x0c1d6a62;
    case 3:
      if ((int)uVar3 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      ppuVar12[2] = (undefined4 *)uVar3;
      puVar11 = puVar10 + 0x38;
      *ppuVar12 = (undefined4 *)uVar4;
      ppuVar12[1] = (undefined4 *)uVar5;
      uVar5 = FUN_0c12a8bc(puVar11,0x40,0x2cb3b43c,iVar1 + 1);
      if (*(int *)(puVar10 + 4) == 3) {
        uVar3 = uVar5 + 2;
        *(undefined2 *)(puVar11 + uVar5) = 0x202c;
        if ((param_1 & 2) == 0) goto code_r0x0c1d6a62;
        puVar11 = puVar11 + uVar3;
        iVar1 = 0x40 - uVar3;
      }
      else {
        uVar3 = uVar5;
        if ((param_1 & 2) == 0) goto code_r0x0c1d6a62;
        puVar11 = puVar11 + uVar5;
        iVar1 = 0x40 - uVar5;
      }
code_r0x0c1d6ae0:
      ppuVar12[1] = (undefined4 *)*(uint *)(puVar10 + 0x18);
      *ppuVar12 = (undefined4 *)*(undefined4 *)(puVar10 + 0x1c);
      if (unaff_r10 < 0xc) {
        uVar5 = 0x41;
      }
      else {
        uVar5 = 0x50;
      }
      ppuVar12[2] = (undefined4 *)uVar5;
      iVar1 = FUN_0c12a8bc(puVar11,iVar1,0x2cb3b478,(unaff_r10 + 1) % 0xc + -1);
      uVar3 = iVar1 + uVar3;
      goto code_r0x0c1d6a62;
    default:
LAB_0c1d6d50:
      uVar3 = 0;
      goto code_r0x0c1d6a62;
    }
  }
  ppuVar12[1] = (undefined4 *)*(uint *)(puVar10 + 0x18);
  *ppuVar12 = (undefined4 *)*(undefined4 *)(puVar10 + 0x1c);
  iVar1 = FUN_0c12a8bc(puVar11,iVar1,0x2cb3b44c,unaff_r10);
  uVar3 = iVar1 + uVar5;
code_r0x0c1d6a62:
  uVar9 = FUN_0c1d4b50(uVar9,puVar10 + 0x38,uVar3);
  return uVar9;
}


