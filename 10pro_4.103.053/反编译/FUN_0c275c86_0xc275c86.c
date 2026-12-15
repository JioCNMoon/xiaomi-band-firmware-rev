// FUN_0c275c86 @ 0xc275c86  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c275c86(void)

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
  int *in_stack_00000000;
  uint uStack_a4;
  int iStack_a0;
  code **ppcStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  int *piStack_7c;
  code *apcStack_78 [4];
  code *apcStack_68 [17];
  
  piStack_7c = (int *)&stack0x00000004;
  piStack_84 = in_stack_00000000;
  iVar3 = 0;
LAB_0c275c9c:
  iVar12 = iVar3;
  piVar2 = piStack_7c;
  piVar1 = piStack_84;
  iVar8 = *piStack_7c;
  piStack_7c = piStack_7c + 1;
  switch(iVar8) {
  case 0:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_7c = piVar2 + 2;
      pcVar15 = (code *)piStack_84[3];
      pcVar11 = (code *)piStack_84[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_78[iVar12 * 5] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_68[iVar12 * 5 + -1] = pcVar15;
      apcStack_68[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c275164(apcStack_78 + iVar12 * 5,iVar3);
joined_r0x0c275dc4:
      unaff_r5 = apcStack_78;
      iVar3 = iVar12 + 1;
      if (iVar8 != 0) {
        unaff_r5 = apcStack_78;
        iVar12 = iVar12 + 1;
        if (iVar12 < 1) {
          return 0xffffffff;
        }
        goto LAB_0c275dcc;
      }
      goto LAB_0c275c9c;
    }
LAB_0c275f0e:
    FUN_0ca3dfe4(0x2cbe4f84,0x4f2,0);
    break;
  case 1:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_7c = piVar2 + 2;
      pcVar15 = (code *)piStack_84[3];
      pcVar11 = (code *)piStack_84[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_78[iVar12 * 5] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_68[iVar12 * 5 + -1] = pcVar15;
      apcStack_68[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c2752d8(apcStack_78 + iVar12 * 5,iVar3);
      goto joined_r0x0c275dc4;
    }
    goto LAB_0c275f4a;
  case 2:
    if (iVar12 < 4) {
      iVar3 = piVar2[1];
      piStack_7c = piVar2 + 2;
      pcVar15 = (code *)piStack_84[3];
      pcVar11 = (code *)piStack_84[4];
      if (pcVar11 == (code *)0x0) {
        pcVar11 = (code *)0xc274949;
      }
      apcStack_78[iVar12 * 5] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 1] = (code *)0x0;
      apcStack_78[iVar12 * 5 + 2] = (code *)0x0;
      apcStack_68[iVar12 * 5 + -1] = pcVar15;
      apcStack_68[iVar12 * 5] = pcVar11;
      iVar8 = FUN_0c275440(apcStack_78 + iVar12 * 5,iVar3);
      goto joined_r0x0c275dc4;
    }
    break;
  case 3:
  case 4:
  case 5:
    if (iVar12 < 2) goto LAB_0c275f26;
    if (3 < iVar12) {
      FUN_0ca3dfe4(0x2cbe4f84,0x50c,0);
      goto LAB_0c275f0e;
    }
    iVar13 = iVar12 + -2;
    pcVar11 = (code *)piStack_84[4];
    iVar3 = iVar12 + -1;
    if (pcVar11 == (code *)0x0) {
      pcVar11 = (code *)0xc274949;
    }
    unaff_r5 = apcStack_78;
    pcVar15 = (code *)piStack_84[3];
    iStack_8c = iVar8 + -3;
    unaff_r5[iVar12 * 5] = (code *)0x0;
    apcStack_78[iVar12 * 5 + 1] = (code *)0x0;
    pcStack_90 = apcStack_78[iVar3 * 5];
    apcStack_78[iVar12 * 5 + 2] = (code *)0x0;
    apcStack_68[iVar12 * 5 + -1] = pcVar15;
    apcStack_68[iVar12 * 5] = pcVar11;
    iVar8 = FUN_0c275984(unaff_r5 + iVar12 * 5,apcStack_78[iVar13 * 5 + 2],apcStack_78[iVar13 * 5],
                         apcStack_78[iVar3 * 5 + 2]);
    if (iVar8 != 0) goto LAB_0c275f56;
    iStack_88 = iVar8;
    (*apcStack_68[iVar13 * 5])(apcStack_68[iVar13 * 5 + -1],apcStack_78[iVar13 * 5 + 2],0);
    (*apcStack_68[iVar3 * 5])(apcStack_68[iVar3 * 5 + -1],apcStack_78[iVar3 * 5 + 2],iStack_88);
    pcVar11 = apcStack_78[iVar12 * 5 + 1];
    pcVar15 = apcStack_78[iVar12 * 5 + 2];
    pcVar9 = apcStack_68[iVar12 * 5 + -1];
    apcStack_78[iVar13 * 5] = apcStack_78[iVar12 * 5];
    apcStack_78[iVar13 * 5 + 1] = pcVar11;
    apcStack_78[iVar13 * 5 + 2] = pcVar15;
    apcStack_68[iVar13 * 5 + -1] = pcVar9;
    unaff_r5 = apcStack_68 + iVar13 * 5;
    *unaff_r5 = apcStack_68[iVar12 * 5];
    goto LAB_0c275c9c;
  case 6:
    if (0 < iVar12) goto code_r0x0c275ec6;
    goto code_r0x0c275f32;
  case 7:
    if (iVar12 == 1) {
      iVar3 = piStack_84[2];
      if (piStack_84[1] < (int)apcStack_78[0]) {
        pcVar11 = (code *)((piStack_84[1] * 3) / 2);
        if ((int)pcVar11 < (int)apcStack_78[0]) {
          pcVar11 = apcStack_78[0];
        }
        iVar3 = (*(code *)piStack_84[4])(piStack_84[3],iVar3,(int)pcVar11 << 2);
        if (iVar3 == 0) {
          uVar5 = 0xffffffff;
          goto LAB_0c275eaa;
        }
        piVar1[1] = (int)pcVar11;
        piVar1[2] = iVar3;
      }
      uVar5 = 0;
      func_0x0c595e30(iVar3,apcStack_78[2],(int)apcStack_78[0] << 2);
      *piVar1 = (int)apcStack_78[0];
LAB_0c275eaa:
      (*apcStack_68[0])(apcStack_78[3],apcStack_78[2],0);
      return uVar5;
    }
    goto LAB_0c275f3e;
  default:
    uVar16 = 0xc275f65;
    uVar5 = FUN_0ca47fd4();
    uStack_98 = 0xf01073d3;
    pbVar10 = (byte *)0x2cd92d08;
    if (uVar5 < ((bRam2cd92ca6 & 0x1f) << 0x10 | (uint)bRam2cd92ca5 << 8 | (uint)bRam2cd92ca4)) {
      uStack_a4 = 0;
    }
    else {
      iStack_a0 = iVar12;
      ppcStack_9c = unaff_r5;
      uStack_94 = uVar16;
      iVar3 = FUN_0c27495c(&uStack_a4,uVar5,0x2cd92ca4,0x21);
      if (iVar3 < 0) {
        return 0;
      }
      pbVar10 = (byte *)(iVar3 + 0x2cd92d08);
    }
    uVar4 = 0;
    while( true ) {
      pbVar14 = pbVar10 + 1;
      uVar6 = (uint)*pbVar10;
      uVar7 = uStack_a4 + 1 + (uint)(*pbVar10 >> 3);
      if (uVar6 < 0x40) {
        if (uVar5 < uVar7) {
          return uVar4;
        }
        uVar4 = uVar4 ^ 1;
        uStack_a4 = (uVar6 & 7) + 1 + uVar7;
      }
      else if (uVar6 < 0x80) {
        if (uVar6 < 0x60) {
          pbVar14 = pbVar10 + 2;
          uStack_a4 = ((uint)pbVar10[1] | (uVar6 - 0x40) * 0x100) + uStack_a4 + 1;
        }
        else {
          uStack_a4 = ((*(ushort *)(pbVar10 + 1) & 0xff) << 8 |
                       (uint)(*(ushort *)(pbVar10 + 1) >> 8) | (uVar6 - 0x60) * 0x10000) +
                      uStack_a4 + 1;
          pbVar14 = pbVar10 + 3;
        }
      }
      else {
        uStack_a4 = (uStack_a4 - 0x7f) + uVar6;
      }
      if (uVar5 < uStack_a4) break;
      uVar4 = uVar4 ^ 1;
      pbVar10 = pbVar14;
    }
    return uVar4;
  }
  FUN_0ca3dfe4(0x2cbe4f84,0x500,0);
LAB_0c275f26:
  FUN_0ca3dfe4(0x2cbe4f84,0x50b,0);
code_r0x0c275f32:
  FUN_0ca3dfe4(0x2cbe4f84,0x51b,0);
LAB_0c275f3e:
  FUN_0ca3dfe4(0x2cbe4f84,0x526,0);
LAB_0c275f4a:
  FUN_0ca3dfe4(0x2cbe4f84,0x4f9,0);
LAB_0c275f56:
  iVar12 = iVar12 + 1;
  goto LAB_0c275dcc;
code_r0x0c275ec6:
  unaff_r5 = apcStack_78;
  iVar8 = FUN_0c275c1c(unaff_r5 + (iVar12 + -1) * 5);
  iVar3 = iVar12;
  if (iVar8 != 0) {
LAB_0c275dcc:
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      (*unaff_r5[4])(unaff_r5[3],unaff_r5[2],0);
      unaff_r5 = unaff_r5 + 5;
    } while (iVar12 != iVar3);
    return 0xffffffff;
  }
  goto LAB_0c275c9c;
}


