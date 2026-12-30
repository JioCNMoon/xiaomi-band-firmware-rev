// FUN_0c62bb14 @ 0xc62bb14  (thumb)

undefined4 FUN_0c62bb14(void)

{
  byte bVar1;
  uint in_r3;
  int iVar2;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *unaff_r6;
  int *unaff_r7;
  uint uVar7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  
code_r0x0c62bb14:
  iVar2 = (in_r3 & unaff_r5) + unaff_r11;
  uVar3 = unaff_r8 + iVar2;
  uVar4 = 0x7fffffff - iVar2;
  pbVar6 = unaff_r6;
  uVar7 = unaff_r8;
  if (1 < unaff_r9) goto LAB_0c62baac;
code_r0x0c62bb2a:
  FUN_0c60b8d8();
  pbVar6 = unaff_r6;
  uVar7 = unaff_r8;
LAB_0c62baac:
  unaff_r8 = uVar3;
  if (uVar4 < uVar7) {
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
    break;
  case 0x21:
    uVar4 = pbVar6[1] - 0x30;
    if (uVar4 < 10) {
      iVar2 = 0;
      do {
        unaff_r6 = unaff_r6 + 1;
        iVar2 = uVar4 + iVar2 * 10;
        uVar4 = *unaff_r6 - 0x30;
        if (9 < uVar4) {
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
    uVar4 = 0x7fffffff;
    unaff_r7[4] = iVar2;
    pbVar6 = unaff_r6;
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
    uVar3 = unaff_r8 + 1;
    pbVar6 = unaff_r6;
    goto LAB_0c62baac;
  case 0x48:
    unaff_r11 = 2;
    unaff_r9 = 0xfd;
    in_r3 = 2;
    goto LAB_0c62baf4;
  case 0x49:
    uVar4 = pbVar6[1] - 0x30;
    if (9 < uVar4) goto FUN_0c62bb98;
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r6 - 0x30;
      if (9 < uVar4) {
        *unaff_r7 = (int)unaff_r6;
        if (0xf < uVar5 - 1) goto LAB_0c62bddc;
        unaff_r7[1] = uVar5;
        if (uVar5 != 1) goto LAB_0c62bdf0;
        goto code_r0x0c62bd22;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
LAB_0c62bddc:
    uVar5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,uVar5,0x10);
    unaff_r7[1] = uVar5;
    if (1 < (int)uVar5) {
LAB_0c62bdf0:
      unaff_r9 = 0xfd;
      unaff_r11 = uVar5;
      goto LAB_0c62bb60;
    }
code_r0x0c62bd22:
    uVar4 = 0x7fffffff - uVar5;
    uVar3 = unaff_r8 + uVar5;
    pbVar6 = unaff_r6;
    goto LAB_0c62baac;
  case 0x4a:
    unaff_r11 = 8;
    unaff_r9 = 0xfd;
    in_r3 = 8;
    goto LAB_0c62baf4;
  case 0x4c:
  case 0x54:
FUN_0c62bb98:
    unaff_r11 = 4;
    unaff_r9 = 0xfd;
    in_r3 = 4;
    goto LAB_0c62baf4;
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
          unaff_r6 = (byte *)*unaff_r7;
          unaff_r9 = 3;
          unaff_r11 = 0;
          goto LAB_0c62bb60;
        }
      }
      else {
        uVar5 = unaff_r7[1];
        if (uVar5 == 0) goto LAB_0c62bb6a;
        if (1 < (int)uVar5) {
          unaff_r9 = 3;
          unaff_r6 = (byte *)*unaff_r7;
          unaff_r11 = 0;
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
    unaff_r11 = 8;
    unaff_r9 = 0xfe;
    in_r3 = 8;
    goto LAB_0c62baf4;
  case 0x66:
    unaff_r11 = 4;
    unaff_r9 = 0xfe;
    in_r3 = 4;
    goto LAB_0c62baf4;
  case 0x68:
    unaff_r11 = 2;
    unaff_r9 = 0xfc;
    in_r3 = 2;
    goto LAB_0c62baf4;
  case 0x69:
    uVar4 = pbVar6[1] - 0x30;
    if (9 < uVar4) goto code_r0x0c62bc2e;
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r6 - 0x30;
      if (9 < uVar4) {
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
    unaff_r9 = 0xfc;
    unaff_r11 = uVar5;
    goto LAB_0c62bb60;
  case 0x6a:
    uVar5 = 8;
    unaff_r9 = 0xfc;
    unaff_r11 = uVar5;
    goto LAB_0c62bb60;
  case 0x6c:
code_r0x0c62bc2e:
    unaff_r11 = 4;
    unaff_r9 = 0xfc;
    in_r3 = 4;
    goto LAB_0c62baf4;
  case 0x73:
    goto code_r0x0c62bba4;
  case 0x7a:
    uVar4 = 0x7fffffff;
    goto code_r0x0c62bb2a;
  }
  uVar4 = 0x7fffffff;
  pbVar6 = unaff_r6;
  goto LAB_0c62baac;
code_r0x0c62bba4:
  uVar4 = pbVar6[1] - 0x30;
  if (uVar4 < 10) {
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r6 - 0x30;
      if (9 < uVar4) {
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
      unaff_r9 = 0;
      unaff_r11 = uVar5;
LAB_0c62bb60:
      uVar4 = unaff_r7[4];
      if ((int)uVar5 <= unaff_r7[4]) {
        uVar4 = uVar5;
      }
      goto LAB_0c62bafa;
    }
code_r0x0c62bbe0:
    uVar3 = unaff_r8 + uVar5;
    uVar4 = 0x7fffffff - uVar5;
    goto code_r0x0c62bb2a;
  }
  unaff_r11 = 4;
  in_r3 = 4;
  unaff_r9 = 0;
LAB_0c62baf4:
  uVar4 = unaff_r7[4];
  if (unaff_r7[4] < (int)in_r3) {
LAB_0c62bafa:
    in_r3 = uVar4;
    unaff_r5 = in_r3 - 1;
    if ((unaff_r5 & in_r3) != 0) {
      FUN_0c60b8d8(unaff_r7[2],1,0x2cc06570);
    }
  }
  else {
    unaff_r5 = in_r3 - 1;
  }
  in_r3 = in_r3 - (unaff_r8 & unaff_r5);
  goto code_r0x0c62bb14;
code_r0x0c62bc46:
  uVar4 = pbVar6[1] - 0x30;
  if (uVar4 < 10) {
    uVar5 = 0;
    do {
      unaff_r6 = unaff_r6 + 1;
      uVar5 = uVar4 + uVar5 * 10;
      uVar4 = *unaff_r6 - 0x30;
      pbVar6 = unaff_r6;
      if (9 < uVar4) {
        *unaff_r7 = (int)unaff_r6;
        if (uVar5 == 0xffffffff) goto code_r0x0c62bd3c;
        if ((int)uVar5 < 2) goto code_r0x0c62bd22;
        uVar4 = 0x7fffffff - uVar5;
        uVar3 = unaff_r8 + uVar5;
        goto LAB_0c62baac;
      }
    } while ((int)uVar5 < 0xccccccc);
    *unaff_r7 = (int)unaff_r6;
    uVar4 = 0x7fffffff - uVar5;
    uVar3 = unaff_r8 + uVar5;
  }
  else {
code_r0x0c62bd3c:
    FUN_0c60b864(unaff_r7[2],0x2cc0650c);
    uVar4 = 0x80000000;
    uVar3 = unaff_r8 - 1;
    pbVar6 = unaff_r6;
  }
  goto LAB_0c62baac;
}


