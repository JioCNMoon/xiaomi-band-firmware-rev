// FUN_0c62bcf8 @ 0xc62bcf8  (thumb)

undefined4 FUN_0c62bcf8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *unaff_r4;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  byte *pbVar5;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar6;
  uint uVar7;
  
LAB_0c62bcfe:
  unaff_r4 = unaff_r4 + 1;
  unaff_r5 = param_4 + unaff_r5 * 10;
  param_4 = *unaff_r4 - 0x30;
  if (param_4 < 10) goto LAB_0c62bcfa;
  *unaff_r7 = (int)unaff_r4;
  if (unaff_r5 - 1 < 0x10) {
    unaff_r7[1] = unaff_r5;
    if (unaff_r5 == 1) goto LAB_0c62bd22;
    goto LAB_0c62bdf0;
  }
  goto LAB_0c62bddc;
LAB_0c62bcfa:
  if (param_2 <= (int)unaff_r5) {
    *unaff_r7 = (int)unaff_r4;
LAB_0c62bddc:
    unaff_r5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,unaff_r5,0x10);
    unaff_r7[1] = unaff_r5;
    if ((int)unaff_r5 < 2) goto LAB_0c62bd22;
LAB_0c62bdf0:
    uVar6 = 0xfd;
    uVar4 = unaff_r5;
LAB_0c62bb60:
    uVar3 = unaff_r7[4];
    if ((int)unaff_r5 <= unaff_r7[4]) {
      uVar3 = unaff_r5;
    }
LAB_0c62bafa:
    uVar7 = uVar3;
    uVar3 = uVar7 - 1;
    if ((uVar3 & uVar7) != 0) {
      FUN_0c60b8d8(unaff_r7[2],1,0x2cc06570);
    }
LAB_0c62bb0e:
    iVar2 = (uVar7 - (unaff_r8 & uVar3) & uVar3) + uVar4;
    uVar3 = unaff_r8 + iVar2;
    uVar4 = 0x7fffffff - iVar2;
    pbVar5 = unaff_r4;
    uVar7 = unaff_r8;
    if (uVar6 < 2) goto LAB_0c62bb2a;
LAB_0c62baac:
    unaff_r8 = uVar3;
    if (uVar4 < uVar7) {
      FUN_0c60b8d8();
      bVar1 = *pbVar5;
    }
    else {
      bVar1 = *pbVar5;
    }
    if (bVar1 == 0) {
      FUN_0c609dbc();
      return 1;
    }
    unaff_r4 = pbVar5 + 1;
    *unaff_r7 = (int)unaff_r4;
    uVar3 = unaff_r8;
    uVar7 = unaff_r8;
    switch(bVar1) {
    case 0x20:
      break;
    case 0x21:
      uVar4 = pbVar5[1] - 0x30;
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
      pbVar5 = unaff_r4;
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
      pbVar5 = unaff_r4;
      goto LAB_0c62baac;
    case 0x48:
      goto code_r0x0c62bc88;
    case 0x49:
      param_4 = pbVar5[1] - 0x30;
      if (9 < param_4) goto FUN_0c62bb98;
      unaff_r5 = 0;
      param_2 = 0xccccccc;
      goto LAB_0c62bcfe;
    case 0x4a:
      uVar4 = 8;
      uVar6 = 0xfd;
      uVar7 = 8;
      goto LAB_0c62baf4;
    case 0x4c:
    case 0x54:
FUN_0c62bb98:
      uVar4 = 4;
      uVar6 = 0xfd;
      uVar7 = 4;
      goto LAB_0c62baf4;
    case 0x58:
      if (pbVar5[1] == 0) {
LAB_0c62bb6a:
        FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
      }
      else {
        iVar2 = FUN_0c62a9cc(unaff_r7 + 2);
        if (iVar2 == 3) {
          unaff_r5 = unaff_r7[1];
          FUN_0c60b8d8(unaff_r7[2],1,0x2cc0654c);
          if (1 < (int)unaff_r5) {
            uVar4 = 0;
            unaff_r4 = (byte *)*unaff_r7;
            uVar6 = 3;
            goto LAB_0c62bb60;
          }
        }
        else {
          unaff_r5 = unaff_r7[1];
          if (unaff_r5 == 0) goto LAB_0c62bb6a;
          if (1 < (int)unaff_r5) {
            uVar6 = 3;
            uVar4 = 0;
            unaff_r4 = (byte *)*unaff_r7;
            goto LAB_0c62bb60;
          }
        }
      }
      uVar4 = 0x7fffffff;
      pbVar5 = (byte *)*unaff_r7;
      goto LAB_0c62baac;
    case 99:
      uVar4 = pbVar5[1] - 0x30;
      if (uVar4 < 10) {
        unaff_r5 = 0;
        do {
          unaff_r4 = unaff_r4 + 1;
          unaff_r5 = uVar4 + unaff_r5 * 10;
          uVar4 = *unaff_r4 - 0x30;
          pbVar5 = unaff_r4;
          if (9 < uVar4) {
            *unaff_r7 = (int)unaff_r4;
            if (unaff_r5 == 0xffffffff) goto LAB_0c62bd3c;
            if ((int)unaff_r5 < 2) goto LAB_0c62bd22;
            uVar4 = 0x7fffffff - unaff_r5;
            uVar3 = unaff_r8 + unaff_r5;
            goto LAB_0c62baac;
          }
        } while ((int)unaff_r5 < 0xccccccc);
        *unaff_r7 = (int)unaff_r4;
        uVar4 = 0x7fffffff - unaff_r5;
        uVar3 = unaff_r8 + unaff_r5;
      }
      else {
LAB_0c62bd3c:
        FUN_0c60b864(unaff_r7[2],0x2cc0650c);
        uVar4 = 0x80000000;
        uVar3 = unaff_r8 - 1;
        pbVar5 = unaff_r4;
      }
      goto LAB_0c62baac;
    case 100:
    case 0x6e:
      uVar4 = 8;
      uVar6 = 0xfe;
      uVar7 = 8;
      goto LAB_0c62baf4;
    case 0x66:
      uVar4 = 4;
      uVar6 = 0xfe;
      uVar7 = 4;
      goto LAB_0c62baf4;
    case 0x68:
      uVar4 = 2;
      uVar6 = 0xfc;
      uVar7 = 2;
      goto LAB_0c62baf4;
    case 0x69:
      uVar4 = pbVar5[1] - 0x30;
      if (9 < uVar4) goto LAB_0c62bc2e;
      unaff_r5 = 0;
      do {
        unaff_r4 = unaff_r4 + 1;
        unaff_r5 = uVar4 + unaff_r5 * 10;
        uVar4 = *unaff_r4 - 0x30;
        if (9 < uVar4) {
          *unaff_r7 = (int)unaff_r4;
          if (0xf < unaff_r5 - 1) goto LAB_0c62bdc2;
          unaff_r7[1] = unaff_r5;
          if (unaff_r5 == 1) goto LAB_0c62bd22;
          goto LAB_0c62bc26;
        }
      } while ((int)unaff_r5 < 0xccccccc);
      *unaff_r7 = (int)unaff_r4;
LAB_0c62bdc2:
      unaff_r5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,unaff_r5,0x10);
      unaff_r7[1] = unaff_r5;
      if (1 < (int)unaff_r5) {
LAB_0c62bc26:
        uVar6 = 0xfc;
        uVar4 = unaff_r5;
        goto LAB_0c62bb60;
      }
LAB_0c62bd22:
      uVar4 = 0x7fffffff - unaff_r5;
      uVar3 = unaff_r8 + unaff_r5;
      pbVar5 = unaff_r4;
      uVar7 = unaff_r8;
      goto LAB_0c62baac;
    case 0x6a:
      unaff_r5 = 8;
      uVar6 = 0xfc;
      uVar4 = unaff_r5;
      goto LAB_0c62bb60;
    case 0x6c:
LAB_0c62bc2e:
      uVar4 = 4;
      uVar6 = 0xfc;
      uVar7 = 4;
      goto LAB_0c62baf4;
    case 0x73:
      uVar4 = pbVar5[1] - 0x30;
      if (uVar4 < 10) {
        unaff_r5 = 0;
        do {
          unaff_r4 = unaff_r4 + 1;
          unaff_r5 = uVar4 + unaff_r5 * 10;
          uVar4 = *unaff_r4 - 0x30;
          if (9 < uVar4) {
            *unaff_r7 = (int)unaff_r4;
            if (0xf < unaff_r5 - 1) goto LAB_0c62bdfa;
            unaff_r7[1] = unaff_r5;
            if (unaff_r5 != 1) goto LAB_0c62be10;
            goto LAB_0c62bbe0;
          }
        } while ((int)unaff_r5 < 0xccccccc);
        *unaff_r7 = (int)unaff_r4;
LAB_0c62bdfa:
        unaff_r5 = FUN_0c60b864(unaff_r7[2],0x2cc064e4,unaff_r5,0x10);
        unaff_r7[1] = unaff_r5;
        if ((int)unaff_r5 < 2) {
LAB_0c62bbe0:
          uVar3 = unaff_r8 + unaff_r5;
          uVar4 = 0x7fffffff - unaff_r5;
          goto LAB_0c62bb2a;
        }
LAB_0c62be10:
        uVar6 = 0;
        uVar4 = unaff_r5;
        goto LAB_0c62bb60;
      }
      uVar4 = 4;
      uVar7 = 4;
      uVar6 = 0;
      goto LAB_0c62baf4;
    case 0x7a:
      uVar4 = 0x7fffffff;
LAB_0c62bb2a:
      FUN_0c60b8d8();
      pbVar5 = unaff_r4;
      uVar7 = unaff_r8;
      goto LAB_0c62baac;
    }
    uVar4 = 0x7fffffff;
    pbVar5 = unaff_r4;
    goto LAB_0c62baac;
  }
  goto LAB_0c62bcfe;
code_r0x0c62bc88:
  uVar4 = 2;
  uVar6 = 0xfd;
  uVar7 = 2;
LAB_0c62baf4:
  uVar3 = unaff_r7[4];
  if (unaff_r7[4] < (int)uVar7) goto LAB_0c62bafa;
  uVar3 = uVar7 - 1;
  goto LAB_0c62bb0e;
}


