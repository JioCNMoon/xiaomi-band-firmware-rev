// FUN_0c62ba40 @ 0xc62ba40  (thumb)

undefined4 FUN_0c62ba40(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  uint unaff_r8;
  uint uVar10;
  uint uVar11;
  
  pbVar4 = (byte *)(param_3 << 7);
  piVar9 = (int *)(param_3 * 0x20000);
code_r0x0c62baa4:
  uVar6 = 0x7ffffffe;
  uVar5 = unaff_r8 + 1;
  pbVar8 = pbVar4;
  uVar10 = unaff_r8;
LAB_0c62baac:
  unaff_r8 = uVar5;
  if (uVar6 < uVar10) {
    FUN_0c60b8d8();
    bVar1 = *pbVar8;
  }
  else {
    bVar1 = *pbVar8;
  }
  if (bVar1 == 0) {
    FUN_0c609dbc();
    return 1;
  }
  pbVar4 = pbVar8 + 1;
  *piVar9 = (int)pbVar4;
  uVar5 = unaff_r8;
  uVar10 = unaff_r8;
  switch(bVar1) {
  case 0x20:
    goto LAB_0c62bae0;
  case 0x21:
    uVar6 = pbVar8[1] - 0x30;
    if (uVar6 < 10) {
      iVar3 = 0;
      do {
        pbVar4 = pbVar4 + 1;
        iVar3 = uVar6 + iVar3 * 10;
        uVar6 = *pbVar4 - 0x30;
        if (9 < uVar6) {
          *piVar9 = (int)pbVar4;
          if (0xf < iVar3 - 1U) goto code_r0x0c62bda2;
          goto code_r0x0c62bcea;
        }
      } while (iVar3 < 0xccccccc);
      *piVar9 = (int)pbVar4;
code_r0x0c62bda2:
      iVar3 = FUN_0c60b864(piVar9[2],0x2cc064e4,iVar3,0x10);
    }
    else {
      iVar3 = 8;
    }
code_r0x0c62bcea:
    uVar6 = 0x7fffffff;
    piVar9[4] = iVar3;
    pbVar8 = pbVar4;
    goto LAB_0c62baac;
  default:
    FUN_0c60b864(piVar9[2],0x2cc06530);
    goto LAB_0c62bae0;
  case 0x3c:
  case 0x3d:
    piVar9[3] = 1;
    goto LAB_0c62bae0;
  case 0x3e:
    piVar9[3] = 0;
LAB_0c62bae0:
    uVar6 = 0x7fffffff;
    pbVar8 = pbVar4;
    goto LAB_0c62baac;
  case 0x42:
  case 0x62:
  case 0x78:
    goto code_r0x0c62baa4;
  case 0x48:
    uVar6 = 2;
    uVar11 = 0xfd;
    uVar5 = 2;
    break;
  case 0x49:
    uVar6 = pbVar8[1] - 0x30;
    if (9 < uVar6) goto FUN_0c62bb98;
    uVar7 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar6 + uVar7 * 10;
      uVar6 = *pbVar4 - 0x30;
      if (9 < uVar6) {
        *piVar9 = (int)pbVar4;
        if (0xf < uVar7 - 1) goto code_r0x0c62bddc;
        piVar9[1] = uVar7;
        if (uVar7 != 1) goto code_r0x0c62bdf0;
        goto code_r0x0c62bd22;
      }
    } while ((int)uVar7 < 0xccccccc);
    *piVar9 = (int)pbVar4;
code_r0x0c62bddc:
    uVar7 = FUN_0c60b864(piVar9[2],0x2cc064e4,uVar7,0x10);
    piVar9[1] = uVar7;
    if (1 < (int)uVar7) {
code_r0x0c62bdf0:
      uVar11 = 0xfd;
      uVar6 = uVar7;
      goto code_r0x0c62bb60;
    }
code_r0x0c62bd22:
    uVar6 = 0x7fffffff - uVar7;
    uVar5 = unaff_r8 + uVar7;
    pbVar8 = pbVar4;
    goto LAB_0c62baac;
  case 0x4a:
    uVar6 = 8;
    uVar11 = 0xfd;
    uVar5 = 8;
    break;
  case 0x4c:
  case 0x54:
FUN_0c62bb98:
    uVar6 = 4;
    uVar11 = 0xfd;
    uVar5 = 4;
    break;
  case 0x58:
    if (pbVar8[1] != 0) {
      iVar3 = FUN_0c62a9cc(piVar9 + 2,piVar9,piVar9 + 1);
      if (iVar3 == 3) {
        uVar7 = piVar9[1];
        FUN_0c60b8d8(piVar9[2],1,0x2cc0654c);
        if ((int)uVar7 < 2) goto code_r0x0c62bb74;
        pbVar4 = (byte *)*piVar9;
        uVar11 = 3;
        uVar6 = 0;
      }
      else {
        uVar7 = piVar9[1];
        if (uVar7 == 0) goto code_r0x0c62bb6a;
        if ((int)uVar7 < 2) goto code_r0x0c62bb74;
        uVar11 = 3;
        pbVar4 = (byte *)*piVar9;
        uVar6 = 0;
      }
      goto code_r0x0c62bb60;
    }
code_r0x0c62bb6a:
    FUN_0c60b8d8(piVar9[2],1,0x2cc0654c);
code_r0x0c62bb74:
    uVar6 = 0x7fffffff;
    pbVar8 = (byte *)*piVar9;
    goto LAB_0c62baac;
  case 99:
    goto code_r0x0c62bc46;
  case 100:
  case 0x6e:
    uVar6 = 8;
    uVar11 = 0xfe;
    uVar5 = 8;
    break;
  case 0x66:
    uVar6 = 4;
    uVar11 = 0xfe;
    uVar5 = 4;
    break;
  case 0x68:
    uVar6 = 2;
    uVar11 = 0xfc;
    uVar5 = 2;
    break;
  case 0x69:
    uVar6 = pbVar8[1] - 0x30;
    if (9 < uVar6) goto code_r0x0c62bc2e;
    uVar7 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar6 + uVar7 * 10;
      uVar6 = *pbVar4 - 0x30;
      if (9 < uVar6) {
        *piVar9 = (int)pbVar4;
        if (0xf < uVar7 - 1) goto code_r0x0c62bdc2;
        piVar9[1] = uVar7;
        if (uVar7 == 1) goto code_r0x0c62bd22;
        goto code_r0x0c62bc26;
      }
    } while ((int)uVar7 < 0xccccccc);
    *piVar9 = (int)pbVar4;
code_r0x0c62bdc2:
    uVar7 = FUN_0c60b864(piVar9[2],0x2cc064e4,uVar7,0x10);
    piVar9[1] = uVar7;
    if ((int)uVar7 < 2) goto code_r0x0c62bd22;
code_r0x0c62bc26:
    uVar11 = 0xfc;
    uVar6 = uVar7;
    goto code_r0x0c62bb60;
  case 0x6a:
    uVar7 = 8;
    uVar11 = 0xfc;
    uVar6 = uVar7;
code_r0x0c62bb60:
    uVar2 = piVar9[4];
    if ((int)uVar7 <= piVar9[4]) {
      uVar2 = uVar7;
    }
    goto code_r0x0c62bafa;
  case 0x6c:
code_r0x0c62bc2e:
    uVar6 = 4;
    uVar11 = 0xfc;
    uVar5 = 4;
    break;
  case 0x73:
    uVar6 = pbVar8[1] - 0x30;
    if (9 < uVar6) {
      uVar6 = 4;
      uVar5 = 4;
      uVar11 = 0;
      break;
    }
    uVar7 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar6 + uVar7 * 10;
      uVar6 = *pbVar4 - 0x30;
      if (9 < uVar6) {
        *piVar9 = (int)pbVar4;
        if (0xf < uVar7 - 1) goto code_r0x0c62bdfa;
        piVar9[1] = uVar7;
        if (uVar7 != 1) goto code_r0x0c62be10;
        goto code_r0x0c62bbe0;
      }
    } while ((int)uVar7 < 0xccccccc);
    *piVar9 = (int)pbVar4;
code_r0x0c62bdfa:
    uVar7 = FUN_0c60b864(piVar9[2],0x2cc064e4,uVar7,0x10);
    piVar9[1] = uVar7;
    if (1 < (int)uVar7) {
code_r0x0c62be10:
      uVar11 = 0;
      uVar6 = uVar7;
      goto code_r0x0c62bb60;
    }
code_r0x0c62bbe0:
    uVar5 = unaff_r8 + uVar7;
    uVar6 = 0x7fffffff - uVar7;
    goto code_r0x0c62bb2a;
  case 0x7a:
    uVar6 = 0x7fffffff;
    goto code_r0x0c62bb2a;
  }
  uVar2 = piVar9[4];
  if (piVar9[4] < (int)uVar5) {
code_r0x0c62bafa:
    uVar5 = uVar2;
    uVar7 = uVar5 - 1;
    if ((uVar7 & uVar5) != 0) {
      FUN_0c60b8d8(piVar9[2],1,0x2cc06570);
    }
  }
  else {
    uVar7 = uVar5 - 1;
  }
  iVar3 = (uVar5 - (unaff_r8 & uVar7) & uVar7) + uVar6;
  uVar5 = unaff_r8 + iVar3;
  uVar6 = 0x7fffffff - iVar3;
  pbVar8 = pbVar4;
  if (uVar11 < 2) {
code_r0x0c62bb2a:
    FUN_0c60b8d8();
    pbVar8 = pbVar4;
  }
  goto LAB_0c62baac;
code_r0x0c62bc46:
  uVar6 = pbVar8[1] - 0x30;
  if (uVar6 < 10) {
    uVar7 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar6 + uVar7 * 10;
      uVar6 = *pbVar4 - 0x30;
      pbVar8 = pbVar4;
      if (9 < uVar6) {
        *piVar9 = (int)pbVar4;
        if (uVar7 == 0xffffffff) goto code_r0x0c62bd3c;
        if ((int)uVar7 < 2) goto code_r0x0c62bd22;
        uVar6 = 0x7fffffff - uVar7;
        uVar5 = unaff_r8 + uVar7;
        goto LAB_0c62baac;
      }
    } while ((int)uVar7 < 0xccccccc);
    *piVar9 = (int)pbVar4;
    uVar6 = 0x7fffffff - uVar7;
    uVar5 = unaff_r8 + uVar7;
  }
  else {
code_r0x0c62bd3c:
    FUN_0c60b864(piVar9[2],0x2cc0650c);
    uVar6 = 0x80000000;
    uVar5 = unaff_r8 - 1;
    pbVar8 = pbVar4;
  }
  goto LAB_0c62baac;
}


