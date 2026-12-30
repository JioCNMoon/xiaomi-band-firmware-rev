// FUN_0c62baa8 @ 0xc62baa8  (thumb)

undefined4 FUN_0c62baa8(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  byte *unaff_r6;
  byte *pbVar6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar7;
  uint uVar8;
  
code_r0x0c62baa8:
  uVar3 = unaff_r8 + 1;
  pbVar6 = unaff_r6;
  uVar7 = unaff_r8;
LAB_0c62baac:
  unaff_r8 = uVar3;
  if (unaff_r5 < uVar7) {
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
  unaff_r6 = pbVar6 + 1;
  *unaff_r7 = (int)unaff_r6;
  uVar3 = unaff_r8;
  uVar7 = unaff_r8;
  switch(bVar1) {
  case 0x20:
    goto LAB_0c62bae0;
  case 0x21:
    uVar8 = pbVar6[1] - 0x30;
    if (uVar8 < 10) {
      iVar2 = 0;
      do {
        unaff_r6 = unaff_r6 + 1;
        iVar2 = uVar8 + iVar2 * 10;
        uVar8 = *unaff_r6 - 0x30;
        if (9 < uVar8) {
          *unaff_r7 = (int)unaff_r6;
          if (0xf < iVar2 - 1U) goto code_r0x0c62bda2;
          goto code_r0x0c62bcea;
        }
      } while (iVar2 < 0xccccccc);
      *unaff_r7 = (int)unaff_r6;
code_r0x0c62bda2:
      iVar2 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,iVar2,0x10);
    }
    else {
      iVar2 = 8;
    }
code_r0x0c62bcea:
    unaff_r5 = 0x7fffffff;
    unaff_r7[4] = iVar2;
    pbVar6 = unaff_r6;
    goto LAB_0c62baac;
  default:
    FUN_0c60b864(unaff_r7[2],0x2cc06530);
    goto LAB_0c62bae0;
  case 0x3c:
  case 0x3d:
    unaff_r7[3] = 1;
    goto LAB_0c62bae0;
  case 0x3e:
    unaff_r7[3] = 0;
LAB_0c62bae0:
    unaff_r5 = 0x7fffffff;
    pbVar6 = unaff_r6;
    goto LAB_0c62baac;
  case 0x42:
  case 0x62:
  case 0x78:
    goto code_r0x0c62baa4;
  case 0x48:
    uVar3 = 2;
    uVar8 = 0xfd;
    uVar5 = 2;
    break;
  case 0x49:
    uVar3 = pbVar6[1] - 0x30;
    if (9 < uVar3) goto FUN_0c62bb98;
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar3 + uVar5 * 10;
      uVar3 = *unaff_r6 - 0x30;
      if (9 < uVar3) {
        *unaff_r7 = (int)unaff_r6;
        if (0xf < uVar5 - 1) goto code_r0x0c62bddc;
        unaff_r7[1] = uVar5;
        if (uVar5 != 1) goto code_r0x0c62bdf0;
        goto code_r0x0c62bd22;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
code_r0x0c62bddc:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if (1 < (int)uVar5) {
code_r0x0c62bdf0:
      uVar8 = 0xfd;
      uVar3 = uVar5;
      goto code_r0x0c62bb60;
    }
code_r0x0c62bd22:
    unaff_r5 = 0x7fffffff - uVar5;
    uVar3 = unaff_r8 + uVar5;
    pbVar6 = unaff_r6;
    goto LAB_0c62baac;
  case 0x4a:
    uVar3 = 8;
    uVar8 = 0xfd;
    uVar5 = 8;
    break;
  case 0x4c:
  case 0x54:
FUN_0c62bb98:
    uVar3 = 4;
    uVar8 = 0xfd;
    uVar5 = 4;
    break;
  case 0x58:
    if (pbVar6[1] != 0) {
      iVar2 = FUN_0c62a9cc(unaff_r7 + 2);
      if (iVar2 == 3) {
        uVar5 = unaff_r7[1];
        FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
        if ((int)uVar5 < 2) goto code_r0x0c62bb74;
        unaff_r6 = (byte *)*unaff_r7;
        uVar8 = 3;
        uVar3 = 0;
      }
      else {
        uVar5 = unaff_r7[1];
        if (uVar5 == 0) goto code_r0x0c62bb6a;
        if ((int)uVar5 < 2) goto code_r0x0c62bb74;
        uVar8 = 3;
        unaff_r6 = (byte *)*unaff_r7;
        uVar3 = 0;
      }
      goto code_r0x0c62bb60;
    }
code_r0x0c62bb6a:
    FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
code_r0x0c62bb74:
    unaff_r5 = 0x7fffffff;
    pbVar6 = (byte *)*unaff_r7;
    goto LAB_0c62baac;
  case 99:
    goto code_r0x0c62bc46;
  case 100:
  case 0x6e:
    uVar3 = 8;
    uVar8 = 0xfe;
    uVar5 = 8;
    break;
  case 0x66:
    uVar3 = 4;
    uVar8 = 0xfe;
    uVar5 = 4;
    break;
  case 0x68:
    uVar3 = 2;
    uVar8 = 0xfc;
    uVar5 = 2;
    break;
  case 0x69:
    uVar3 = pbVar6[1] - 0x30;
    if (9 < uVar3) goto code_r0x0c62bc2e;
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar3 + uVar5 * 10;
      uVar3 = *unaff_r6 - 0x30;
      if (9 < uVar3) {
        *unaff_r7 = (int)unaff_r6;
        if (0xf < uVar5 - 1) goto code_r0x0c62bdc2;
        unaff_r7[1] = uVar5;
        if (uVar5 == 1) goto code_r0x0c62bd22;
        goto code_r0x0c62bc26;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
code_r0x0c62bdc2:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if ((int)uVar5 < 2) goto code_r0x0c62bd22;
code_r0x0c62bc26:
    uVar8 = 0xfc;
    uVar3 = uVar5;
    goto code_r0x0c62bb60;
  case 0x6a:
    uVar5 = 8;
    uVar8 = 0xfc;
    uVar3 = uVar5;
code_r0x0c62bb60:
    uVar4 = unaff_r7[4];
    if ((int)uVar5 <= unaff_r7[4]) {
      uVar4 = uVar5;
    }
    goto code_r0x0c62bafa;
  case 0x6c:
code_r0x0c62bc2e:
    uVar3 = 4;
    uVar8 = 0xfc;
    uVar5 = 4;
    break;
  case 0x73:
    uVar3 = pbVar6[1] - 0x30;
    if (9 < uVar3) {
      uVar3 = 4;
      uVar5 = 4;
      uVar8 = 0;
      break;
    }
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar3 + uVar5 * 10;
      uVar3 = *unaff_r6 - 0x30;
      if (9 < uVar3) {
        *unaff_r7 = (int)unaff_r6;
        if (0xf < uVar5 - 1) goto code_r0x0c62bdfa;
        unaff_r7[1] = uVar5;
        if (uVar5 != 1) goto code_r0x0c62be10;
        goto code_r0x0c62bbe0;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
code_r0x0c62bdfa:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if (1 < (int)uVar5) {
code_r0x0c62be10:
      uVar8 = 0;
      uVar3 = uVar5;
      goto code_r0x0c62bb60;
    }
code_r0x0c62bbe0:
    uVar3 = unaff_r8 + uVar5;
    unaff_r5 = 0x7fffffff - uVar5;
    goto code_r0x0c62bb2a;
  case 0x7a:
    unaff_r5 = 0x7fffffff;
    goto code_r0x0c62bb2a;
  }
  uVar4 = unaff_r7[4];
  if (unaff_r7[4] < (int)uVar5) {
code_r0x0c62bafa:
    uVar5 = uVar4;
    uVar4 = uVar5 - 1;
    if ((uVar4 & uVar5) != 0) {
      FUN_0c60b8d8(unaff_r7[2],1,0x2cc06570);
    }
  }
  else {
    uVar4 = uVar5 - 1;
  }
  iVar2 = (uVar5 - (unaff_r8 & uVar4) & uVar4) + uVar3;
  uVar3 = unaff_r8 + iVar2;
  unaff_r5 = 0x7fffffff - iVar2;
  pbVar6 = unaff_r6;
  if (uVar8 < 2) {
code_r0x0c62bb2a:
    FUN_0c60b8d8();
    pbVar6 = unaff_r6;
  }
  goto LAB_0c62baac;
code_r0x0c62bc46:
  uVar3 = pbVar6[1] - 0x30;
  if (uVar3 < 10) {
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar3 + uVar5 * 10;
      uVar3 = *unaff_r6 - 0x30;
      pbVar6 = unaff_r6;
      if (9 < uVar3) {
        *unaff_r7 = (int)unaff_r6;
        if (uVar5 == 0xffffffff) goto code_r0x0c62bd3c;
        if ((int)uVar5 < 2) goto code_r0x0c62bd22;
        unaff_r5 = 0x7fffffff - uVar5;
        uVar3 = unaff_r8 + uVar5;
        goto LAB_0c62baac;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
    unaff_r5 = 0x7fffffff - uVar5;
    uVar3 = unaff_r8 + uVar5;
  }
  else {
code_r0x0c62bd3c:
    FUN_0c60b864(unaff_r7[2],0x2cc0650c);
    unaff_r5 = 0x80000000;
    uVar3 = unaff_r8 - 1;
    pbVar6 = unaff_r6;
  }
  goto LAB_0c62baac;
code_r0x0c62baa4:
  unaff_r5 = 0x7ffffffe;
  goto code_r0x0c62baa8;
}


