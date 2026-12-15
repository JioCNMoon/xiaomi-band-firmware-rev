// FUN_0c275c84 @ 0xc275c84  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c275c84(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  byte *pbVar10;
  code *pcVar11;
  int iVar12;
  code **unaff_r5;
  int iVar13;
  byte *pbVar14;
  code *pcVar15;
  undefined4 uVar16;
  uint uStack_b4;
  int iStack_b0;
  code **ppcStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  code *pcStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  int *piStack_8c;
  code *apcStack_88 [4];
  code *apcStack_78 [17];
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uStack_8 = param_3;
  iStack_c = param_2;
  piStack_8c = &iStack_c;
  piStack_94 = param_1;
  iVar3 = 0;
code_r0x0c275c9c:
  iVar12 = iVar3;
  piVar2 = piStack_8c;
  piVar1 = piStack_94;
  iVar8 = *piStack_8c;
  piStack_8c = piStack_8c + 1;
  switch(iVar8) {
  case 0:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_8c = piVar2 + 2;
      pcVar15 = (code *)piStack_94[3];
      pcVar11 = (code *)piStack_94[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_88[iVar12 * 5] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar12 * 5 + -1] = pcVar15;
      apcStack_78[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c275164(apcStack_88 + iVar12 * 5,iVar3);
joined_r0x0c275dc4:
      unaff_r5 = apcStack_88;
      iVar3 = iVar12 + 1;
      if (iVar8 != 0) {
        unaff_r5 = apcStack_88;
        iVar12 = iVar12 + 1;
        if (iVar12 < 1) {
          return 0xffffffff;
        }
        goto code_r0x0c275dcc;
      }
      goto code_r0x0c275c9c;
    }
code_r0x0c275f0e:
    FUN_0ca3dfe4(0x2cbe4f84,0x4f2,0);
    break;
  case 1:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_8c = piVar2 + 2;
      pcVar15 = (code *)piStack_94[3];
      pcVar11 = (code *)piStack_94[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_88[iVar12 * 5] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar12 * 5 + -1] = pcVar15;
      apcStack_78[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c2752d8(apcStack_88 + iVar12 * 5,iVar3);
      goto joined_r0x0c275dc4;
    }
    goto code_r0x0c275f4a;
  case 2:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_8c = piVar2 + 2;
      pcVar15 = (code *)piStack_94[3];
      pcVar11 = (code *)piStack_94[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_88[iVar12 * 5] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar12 * 5 + -1] = pcVar15;
      apcStack_78[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c275440(apcStack_88 + iVar12 * 5,iVar3);
      goto joined_r0x0c275dc4;
    }
    break;
  case 3:
  case 4:
  case 5:
    if (iVar12 < 2) goto code_r0x0c275f26;
    if (3 < iVar12) {
      FUN_0ca3dfe4(0x2cbe4f84,0x50c,0);
      goto code_r0x0c275f0e;
    }
    iVar13 = iVar12 + -2;
    pcVar11 = (code *)piStack_94[4];
    iVar3 = iVar12 + -1;
    if (pcVar11 == (code *)0x0) {
      pcVar11 = (code *)0xc274949;
    }
    unaff_r5 = apcStack_88;
    pcVar15 = (code *)piStack_94[3];
    iStack_9c = iVar8 + -3;
    unaff_r5[iVar12 * 5] = (code *)0x0;
    apcStack_88[iVar12 * 5 + 1] = (code *)0x0;
    pcStack_a0 = apcStack_88[iVar3 * 5];
    apcStack_88[iVar12 * 5 + 2] = (code *)0x0;
    apcStack_78[iVar12 * 5 + -1] = pcVar15;
    apcStack_78[iVar12 * 5] = pcVar11;
    iVar8 = FUN_0c275984(unaff_r5 + iVar12 * 5,apcStack_88[iVar13 * 5 + 2],apcStack_88[iVar13 * 5],
                         apcStack_88[iVar3 * 5 + 2]);
    if (iVar8 != 0) goto code_r0x0c275f56;
    iStack_98 = iVar8;
    (*apcStack_78[iVar13 * 5])(apcStack_78[iVar13 * 5 + -1],apcStack_88[iVar13 * 5 + 2],0);
    (*apcStack_78[iVar3 * 5])(apcStack_78[iVar3 * 5 + -1],apcStack_88[iVar3 * 5 + 2],iStack_98);
    pcVar11 = apcStack_88[iVar12 * 5 + 1];
    pcVar15 = apcStack_88[iVar12 * 5 + 2];
    pcVar9 = apcStack_78[iVar12 * 5 + -1];
    apcStack_88[iVar13 * 5] = apcStack_88[iVar12 * 5];
    apcStack_88[iVar13 * 5 + 1] = pcVar11;
    apcStack_88[iVar13 * 5 + 2] = pcVar15;
    apcStack_78[iVar13 * 5 + -1] = pcVar9;
    unaff_r5 = apcStack_78 + iVar13 * 5;
    *unaff_r5 = apcStack_78[iVar12 * 5];
    goto code_r0x0c275c9c;
  case 6:
    if (0 < iVar12) goto code_r0x0c275ec6;
    goto code_r0x0c275f32;
  case 7:
    if (iVar12 == 1) {
      iVar3 = piStack_94[2];
      if (piStack_94[1] < (int)apcStack_88[0]) {
        pcVar11 = (code *)((piStack_94[1] * 3) / 2);
        if ((int)pcVar11 < (int)apcStack_88[0]) {
          pcVar11 = apcStack_88[0];
        }
        iVar3 = (*(code *)piStack_94[4])(piStack_94[3],iVar3,(int)pcVar11 << 2);
        if (iVar3 == 0) {
          uVar5 = 0xffffffff;
          goto code_r0x0c275eaa;
        }
        piVar1[1] = (int)pcVar11;
        piVar1[2] = iVar3;
      }
      uVar5 = 0;
      func_0x0c595e30(iVar3,apcStack_88[2],(int)apcStack_88[0] << 2);
      *piVar1 = (int)apcStack_88[0];
code_r0x0c275eaa:
      (*apcStack_78[0])(apcStack_88[3],apcStack_88[2],0);
      return uVar5;
    }
    goto code_r0x0c275f3e;
  default:
    uVar16 = 0xc275f65;
    uVar5 = FUN_0ca47fd4();
    uStack_a8 = 0xf01073d3;
    pbVar10 = (byte *)0x2cd92d08;
    if (uVar5 < ((bRam2cd92ca6 & 0x1f) << 0x10 | (uint)bRam2cd92ca5 << 8 | (uint)bRam2cd92ca4)) {
      uStack_b4 = 0;
    }
    else {
      iStack_b0 = iVar12;
      ppcStack_ac = unaff_r5;
      uStack_a4 = uVar16;
      iVar3 = FUN_0c27495c(&uStack_b4,uVar5,0x2cd92ca4,0x21);
      if (iVar3 < 0) {
        return 0;
      }
      pbVar10 = (byte *)(iVar3 + 0x2cd92d08);
    }
    uVar4 = 0;
    while( true ) {
      pbVar14 = pbVar10 + 1;
      uVar6 = (uint)*pbVar10;
      uVar7 = uStack_b4 + 1 + (uint)(*pbVar10 >> 3);
      if (uVar6 < 0x40) {
        if (uVar5 < uVar7) {
          return uVar4;
        }
        uVar4 = uVar4 ^ 1;
        uStack_b4 = (uVar6 & 7) + 1 + uVar7;
      }
      else if (uVar6 < 0x80) {
        if (uVar6 < 0x60) {
          pbVar14 = pbVar10 + 2;
          uStack_b4 = ((uint)pbVar10[1] | (uVar6 - 0x40) * 0x100) + uStack_b4 + 1;
        }
        else {
          uStack_b4 = ((*(ushort *)(pbVar10 + 1) & 0xff) << 8 |
                       (uint)(*(ushort *)(pbVar10 + 1) >> 8) | (uVar6 - 0x60) * 0x10000) +
                      uStack_b4 + 1;
          pbVar14 = pbVar10 + 3;
        }
      }
      else {
        uStack_b4 = (uStack_b4 - 0x7f) + uVar6;
      }
      if (uVar5 < uStack_b4) break;
      uVar4 = uVar4 ^ 1;
      pbVar10 = pbVar14;
    }
    return uVar4;
  }
  FUN_0ca3dfe4(0x2cbe4f84,0x500,0);
code_r0x0c275f26:
  FUN_0ca3dfe4(0x2cbe4f84,0x50b,0);
code_r0x0c275f32:
  FUN_0ca3dfe4(0x2cbe4f84,0x51b,0);
code_r0x0c275f3e:
  FUN_0ca3dfe4(0x2cbe4f84,0x526,0);
code_r0x0c275f4a:
  FUN_0ca3dfe4(0x2cbe4f84,0x4f9,0);
code_r0x0c275f56:
  iVar12 = iVar12 + 1;
  goto code_r0x0c275dcc;
code_r0x0c275ec6:
  unaff_r5 = apcStack_88;
  iVar8 = FUN_0c275c1c(unaff_r5 + (iVar12 + -1) * 5);
  iVar3 = iVar12;
  if (iVar8 != 0) {
code_r0x0c275dcc:
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      (*unaff_r5[4])(unaff_r5[3],unaff_r5[2],0);
      unaff_r5 = unaff_r5 + 5;
    } while (iVar12 != iVar3);
    return 0xffffffff;
  }
  goto code_r0x0c275c9c;
}


