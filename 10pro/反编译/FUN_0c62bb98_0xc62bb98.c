// FUN_0c62bb98 @ 0xc62bb98  (thumb)

undefined4 FUN_0c62bb98(void)

{
  byte bVar1;
  int iVar2;
  byte *unaff_r4;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar7;
  uint uVar8;
  
code_r0x0c62bb98:
  uVar4 = 4;
  uVar8 = 4;
  uVar7 = 0xfd;
LAB_0c62baf4:
  uVar3 = unaff_r7[4];
  if ((int)uVar8 <= unaff_r7[4]) {
    uVar3 = uVar8 - 1;
    goto LAB_0c62bb0e;
  }
LAB_0c62bafa:
  uVar8 = uVar3;
  uVar3 = uVar8 - 1;
  if ((uVar3 & uVar8) != 0) {
    FUN_0c60b8d8(unaff_r7[2],1,0x2cc06570);
  }
LAB_0c62bb0e:
  iVar2 = (uVar8 - (unaff_r8 & uVar3) & uVar3) + uVar4;
  uVar8 = unaff_r8 + iVar2;
  uVar4 = 0x7fffffff - iVar2;
  pbVar6 = unaff_r4;
  uVar3 = unaff_r8;
  if (1 < uVar7) goto LAB_0c62baac;
LAB_0c62bb2a:
  FUN_0c60b8d8();
  pbVar6 = unaff_r4;
  uVar3 = unaff_r8;
LAB_0c62baac:
  unaff_r8 = uVar8;
  if (uVar4 < uVar3) {
    FUN_0c60b8d8();
    bVar1 = *pbVar6;
  }
  else {
    bVar1 = *pbVar6;
  }
  if (bVar1 == 0) {
    FUN_0c609dbc();
    return 1;
  }
  unaff_r4 = pbVar6 + 1;
  *unaff_r7 = (int)unaff_r4;
  uVar8 = unaff_r8;
  uVar3 = unaff_r8;
  switch(bVar1) {
  case 0x20:
    break;
  case 0x21:
    uVar4 = pbVar6[1] - 0x30;
    if (uVar4 < 10) {
      iVar2 = 0;
      do {
        unaff_r4 = unaff_r4 + 1;
        iVar2 = uVar4 + iVar2 * 10;
        uVar4 = *unaff_r4 - 0x30;
        if (9 < uVar4) {
          *unaff_r7 = (int)unaff_r4;
          if (0xf < iVar2 - 1U) goto LAB_0c62bda2;
          goto LAB_0c62bcea;
        }
      } while (iVar2 < 0xccccccc);
      *unaff_r7 = (int)unaff_r4;
LAB_0c62bda2:
      iVar2 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,iVar2,0x10);
    }
    else {
      iVar2 = 8;
    }
LAB_0c62bcea:
    uVar4 = 0x7fffffff;
    unaff_r7[4] = iVar2;
    pbVar6 = unaff_r4;
    goto LAB_0c62baac;
  default:
    FUN_0c60b864(unaff_r7[2],0x2cc06530);
    break;
  case 0x3c:
  case 0x3d:
    unaff_r7[3] = 1;
    break;
  case 0x3e:
    unaff_r7[3] = 0;
    break;
  case 0x42:
  case 0x62:
  case 0x78:
    uVar4 = 0x7ffffffe;
    uVar8 = unaff_r8 + 1;
    pbVar6 = unaff_r4;
    goto LAB_0c62baac;
  case 0x48:
    uVar4 = 2;
    uVar7 = 0xfd;
    uVar8 = 2;
    goto LAB_0c62baf4;
  case 0x49:
    uVar4 = pbVar6[1] - 0x30;
    if (9 < uVar4) goto code_r0x0c62bb98;
    uVar5 = 0;
    do {
      unaff_r4 = unaff_r4 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r4 - 0x30;
      if (9 < uVar4) {
        *unaff_r7 = (int)unaff_r4;
        if (0xf < uVar5 - 1) goto LAB_0c62bddc;
        unaff_r7[1] = uVar5;
        if (uVar5 != 1) goto LAB_0c62bdf0;
        goto LAB_0c62bd22;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r4;
LAB_0c62bddc:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if ((int)uVar5 < 2) goto LAB_0c62bd22;
LAB_0c62bdf0:
    uVar7 = 0xfd;
    uVar4 = uVar5;
    goto LAB_0c62bb60;
  case 0x4a:
    uVar4 = 8;
    uVar7 = 0xfd;
    uVar8 = 8;
    goto LAB_0c62baf4;
  case 0x4c:
  case 0x54:
    goto code_r0x0c62bb98;
  case 0x58:
    if (pbVar6[1] == 0) {
LAB_0c62bb6a:
      FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
    }
    else {
      iVar2 = FUN_0c62a9cc(unaff_r7 + 2);
      if (iVar2 == 3) {
        uVar5 = unaff_r7[1];
        FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
        if (1 < (int)uVar5) {
          unaff_r4 = (byte *)*unaff_r7;
          uVar7 = 3;
          uVar4 = 0;
          goto LAB_0c62bb60;
        }
      }
      else {
        uVar5 = unaff_r7[1];
        if (uVar5 == 0) goto LAB_0c62bb6a;
        if (1 < (int)uVar5) {
          uVar7 = 3;
          unaff_r4 = (byte *)*unaff_r7;
          uVar4 = 0;
          goto LAB_0c62bb60;
        }
      }
    }
    uVar4 = 0x7fffffff;
    pbVar6 = (byte *)*unaff_r7;
    goto LAB_0c62baac;
  case 99:
    goto code_r0x0c62bc46;
  case 100:
  case 0x6e:
    uVar4 = 8;
    uVar7 = 0xfe;
    uVar8 = 8;
    goto LAB_0c62baf4;
  case 0x66:
    uVar4 = 4;
    uVar7 = 0xfe;
    uVar8 = 4;
    goto LAB_0c62baf4;
  case 0x68:
    uVar4 = 2;
    uVar7 = 0xfc;
    uVar8 = 2;
    goto LAB_0c62baf4;
  case 0x69:
    uVar4 = pbVar6[1] - 0x30;
    if (9 < uVar4) goto LAB_0c62bc2e;
    uVar5 = 0;
    do {
      unaff_r4 = unaff_r4 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r4 - 0x30;
      if (9 < uVar4) {
        *unaff_r7 = (int)unaff_r4;
        if (0xf < uVar5 - 1) goto LAB_0c62bdc2;
        unaff_r7[1] = uVar5;
        if (uVar5 == 1) goto LAB_0c62bd22;
        goto LAB_0c62bc26;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r4;
LAB_0c62bdc2:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if (1 < (int)uVar5) {
LAB_0c62bc26:
      uVar7 = 0xfc;
      uVar4 = uVar5;
      goto LAB_0c62bb60;
    }
LAB_0c62bd22:
    uVar4 = 0x7fffffff - uVar5;
    uVar8 = unaff_r8 + uVar5;
    pbVar6 = unaff_r4;
    goto LAB_0c62baac;
  case 0x6a:
    uVar5 = 8;
    uVar7 = 0xfc;
    uVar4 = uVar5;
    goto LAB_0c62bb60;
  case 0x6c:
LAB_0c62bc2e:
    uVar4 = 4;
    uVar7 = 0xfc;
    uVar8 = 4;
    goto LAB_0c62baf4;
  case 0x73:
    goto code_r0x0c62bba4;
  case 0x7a:
    uVar4 = 0x7fffffff;
    goto LAB_0c62bb2a;
  }
  uVar4 = 0x7fffffff;
  pbVar6 = unaff_r4;
  goto LAB_0c62baac;
code_r0x0c62bba4:
  uVar4 = pbVar6[1] - 0x30;
  if (9 < uVar4) {
    uVar4 = 4;
    uVar7 = 0;
    uVar8 = 4;
    goto LAB_0c62baf4;
  }
  uVar5 = 0;
  do {
    unaff_r4 = unaff_r4 + 1;
    uVar5 = uVar4 + uVar5 * 10;
    uVar4 = *unaff_r4 - 0x30;
    if (9 < uVar4) {
      *unaff_r7 = (int)unaff_r4;
      if (0xf < uVar5 - 1) goto LAB_0c62bdfa;
      unaff_r7[1] = uVar5;
      if (uVar5 != 1) goto LAB_0c62be10;
      goto LAB_0c62bbe0;
    }
  } while ((int)uVar5 < 0xccccccc);
  *unaff_r7 = (int)unaff_r4;
LAB_0c62bdfa:
  uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
  unaff_r7[1] = uVar5;
  if ((int)uVar5 < 2) {
LAB_0c62bbe0:
    uVar8 = unaff_r8 + uVar5;
    uVar4 = 0x7fffffff - uVar5;
    goto LAB_0c62bb2a;
  }
LAB_0c62be10:
  uVar7 = 0;
  uVar4 = uVar5;
LAB_0c62bb60:
  uVar3 = unaff_r7[4];
  if ((int)uVar5 <= unaff_r7[4]) {
    uVar3 = uVar5;
  }
  goto LAB_0c62bafa;
code_r0x0c62bc46:
  uVar4 = pbVar6[1] - 0x30;
  if (uVar4 < 10) {
    uVar5 = 0;
    do {
      unaff_r4 = unaff_r4 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r4 - 0x30;
      pbVar6 = unaff_r4;
      if (9 < uVar4) {
        *unaff_r7 = (int)unaff_r4;
        if (uVar5 == 0xffffffff) goto LAB_0c62bd3c;
        if ((int)uVar5 < 2) goto LAB_0c62bd22;
        uVar4 = 0x7fffffff - uVar5;
        uVar8 = unaff_r8 + uVar5;
        goto LAB_0c62baac;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r4;
    uVar4 = 0x7fffffff - uVar5;
    uVar8 = unaff_r8 + uVar5;
  }
  else {
LAB_0c62bd3c:
    FUN_0c60b864(unaff_r7[2],0x2cc0650c);
    uVar4 = 0x80000000;
    uVar8 = unaff_r8 - 1;
    pbVar6 = unaff_r4;
  }
  goto LAB_0c62baac;
}


