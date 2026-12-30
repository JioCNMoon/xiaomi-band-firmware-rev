// FUN_0c1753e4 @ 0xc1753e4  (thumb)

undefined4 FUN_0c1753e4(int param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte bVar13;
  
  iVar10 = *param_2;
  iVar1 = param_2[2];
  pbVar6 = (byte *)(iVar1 + 1);
  pbVar11 = pbVar6 + iVar10;
  if ((*(char *)(iVar10 + iVar1) == '\"') && (pbVar2 = (byte *)param_2[1], pbVar6 < pbVar2)) {
    iVar12 = 0;
    pbVar9 = pbVar11;
    do {
      while( true ) {
        if (*pbVar9 == 0x22) {
          if ((pbVar6 < pbVar2) &&
             (pbVar2 = (byte *)(*(code *)param_2[4])(pbVar9 + ((1 - iVar12) - (iVar1 + iVar10))),
             pbVar6 = pbVar2, pbVar2 != (byte *)0x0)) goto joined_r0x0c175460;
          goto LAB_0c175434;
        }
        if (*pbVar9 != 0x5c) break;
        if (pbVar2 <= pbVar9 + (1 - iVar10)) goto LAB_0c175434;
        pbVar9 = pbVar9 + 2;
        pbVar6 = pbVar9 + -iVar10;
        iVar12 = iVar12 + 1;
        if (pbVar2 <= pbVar6) goto LAB_0c175434;
      }
      pbVar9 = pbVar9 + 1;
      pbVar6 = pbVar9 + -iVar10;
    } while (pbVar6 < pbVar2);
  }
LAB_0c175434:
  if (pbVar11 != (byte *)0x0) {
LAB_0c175436:
    param_2[2] = (int)pbVar11 - *param_2;
  }
  return 0;
joined_r0x0c175460:
  if (pbVar9 <= pbVar11) {
    *pbVar6 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x10;
    *(byte **)(param_1 + 0x10) = pbVar2;
    param_2[2] = (int)(pbVar9 + (1 - *param_2));
    return 1;
  }
  bVar7 = *pbVar11;
  if (bVar7 != 0x5c) {
    pbVar11 = pbVar11 + 1;
    pbVar5 = pbVar6 + 1;
    goto LAB_0c17546c;
  }
  bVar7 = pbVar11[1];
  if (0x75 < bVar7) goto LAB_0c1754d2;
  if (bVar7 < 0x5c) {
    if ((bVar7 != 0x22) && (bVar7 != 0x2f)) goto LAB_0c1754d2;
LAB_0c17570a:
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    goto LAB_0c17546c;
  }
  switch(bVar7) {
  case 0x5c:
    goto LAB_0c17570a;
  default:
    goto LAB_0c1754d2;
  case 0x62:
    bVar7 = 8;
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    break;
  case 0x66:
    bVar7 = 0xc;
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    break;
  case 0x6e:
    bVar7 = 10;
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    break;
  case 0x72:
    bVar7 = 0xd;
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    break;
  case 0x74:
    bVar7 = 9;
    pbVar5 = pbVar6 + 1;
    pbVar11 = pbVar11 + 2;
    break;
  case 0x75:
    if (5 < (int)pbVar9 - (int)pbVar11) {
      uVar3 = (uint)pbVar11[2];
      uVar8 = uVar3 - 0x30;
      if (9 < (uVar8 & 0xff)) {
        if (uVar3 - 0x41 < 6) {
          uVar8 = uVar3 - 0x37;
          goto code_r0x0c175506;
        }
        if (uVar3 - 0x61 < 6) {
          uVar8 = uVar3 - 0x57;
          goto code_r0x0c175506;
        }
code_r0x0c175774:
        uVar3 = 0;
code_r0x0c175776:
        iVar10 = 1;
        iVar1 = 6;
        bVar7 = (byte)uVar3;
code_r0x0c1756d4:
        pbVar5 = pbVar6 + iVar10;
        pbVar11 = pbVar11 + iVar1;
        break;
      }
code_r0x0c175506:
      uVar3 = (uint)pbVar11[3];
      iVar1 = uVar8 * 0x10;
      if ((uVar3 - 0x30 & 0xff) < 10) {
        iVar1 = iVar1 + (uVar3 - 0x30);
      }
      else if (uVar3 - 0x41 < 6) {
        iVar1 = iVar1 + (uVar3 - 0x37);
      }
      else {
        if (5 < uVar3 - 0x61) goto code_r0x0c175774;
        iVar1 = iVar1 + (uVar3 - 0x57);
      }
      uVar3 = (uint)pbVar11[4];
      iVar1 = iVar1 * 0x10;
      if ((uVar3 - 0x30 & 0xff) < 10) {
        iVar1 = iVar1 + (uVar3 - 0x30);
      }
      else if (uVar3 - 0x41 < 6) {
        iVar1 = iVar1 + (uVar3 - 0x37);
      }
      else {
        if (5 < uVar3 - 0x61) goto code_r0x0c175774;
        iVar1 = iVar1 + (uVar3 - 0x57);
      }
      uVar3 = (uint)pbVar11[5];
      iVar1 = iVar1 * 0x10;
      if ((uVar3 - 0x30 & 0xff) < 10) {
        uVar3 = iVar1 + (uVar3 - 0x30);
      }
      else if (uVar3 - 0x41 < 6) {
        uVar3 = iVar1 + (uVar3 - 0x37);
      }
      else {
        if (5 < uVar3 - 0x61) goto code_r0x0c175774;
        uVar3 = iVar1 + (uVar3 - 0x57);
      }
      if (0x3ff < uVar3 - 0xdc00) {
        if (0x3ff < uVar3 - 0xd800) {
          if (uVar3 < 0x80) goto code_r0x0c175776;
          if (0x7ff < uVar3) {
            iVar1 = 6;
            bVar13 = 0xe0;
            iVar12 = 2;
            iVar10 = 3;
            goto code_r0x0c175694;
          }
          pbVar6[1] = (byte)uVar3 & 0x3f | 0x80;
          iVar1 = 6;
          iVar10 = 2;
          bVar13 = 0xc0;
          bVar7 = (byte)((uVar3 << 0x12) >> 0x18);
code_r0x0c1756ce:
          bVar7 = bVar7 | bVar13;
          goto code_r0x0c1756d4;
        }
        if (((5 < (int)pbVar9 - (int)(pbVar11 + 6)) && (pbVar11[6] == 0x5c)) && (pbVar11[7] == 0x75)
           ) {
          uVar4 = (uint)pbVar11[8];
          uVar8 = uVar4 - 0x30;
          if (9 < (uVar8 & 0xff)) {
            if (uVar4 - 0x41 < 6) {
              uVar8 = uVar4 - 0x37;
            }
            else {
              if (5 < uVar4 - 0x61) goto LAB_0c1754d2;
              uVar8 = uVar4 - 0x57;
            }
          }
          iVar1 = uVar8 * 0x10;
          uVar8 = (uint)pbVar11[9];
          if ((uVar8 - 0x30 & 0xff) < 10) {
            iVar1 = (uVar8 - 0x30) + iVar1;
          }
          else if (uVar8 - 0x41 < 6) {
            iVar1 = (uVar8 - 0x37) + iVar1;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c1754d2;
            iVar1 = (uVar8 - 0x57) + iVar1;
          }
          iVar1 = iVar1 * 0x10;
          uVar8 = (uint)pbVar11[10];
          if ((uVar8 - 0x30 & 0xff) < 10) {
            iVar1 = (uVar8 - 0x30) + iVar1;
          }
          else if (uVar8 - 0x41 < 6) {
            iVar1 = (uVar8 - 0x37) + iVar1;
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c1754d2;
            iVar1 = (uVar8 - 0x57) + iVar1;
          }
          uVar8 = (uint)pbVar11[0xb];
          iVar1 = iVar1 * 0x10;
          if ((uVar8 - 0x30 & 0xff) < 10) {
            uVar8 = iVar1 + (uVar8 - 0x30);
          }
          else if (uVar8 - 0x41 < 6) {
            uVar8 = iVar1 + (uVar8 - 0x37);
          }
          else {
            if (5 < uVar8 - 0x61) goto LAB_0c1754d2;
            uVar8 = iVar1 + (uVar8 - 0x57);
          }
          if (uVar8 - 0xdc00 < 0x400) {
            iVar1 = 0xc;
            bVar13 = 0xf0;
            iVar12 = 3;
            iVar10 = 4;
            uVar3 = ((uVar3 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000;
code_r0x0c175694:
            pbVar6[iVar12] = (byte)uVar3 & 0x3f | 0x80;
            pbVar6[iVar12 - 1U & 0xff] = (byte)((uVar3 << 0x14) >> 0x1a) | 0x80;
            bVar7 = (byte)(uVar3 >> 0xc);
            if (iVar12 != 2) {
              pbVar6[1] = bVar7 & 0x3f | 0x80;
              bVar7 = (byte)((uVar3 << 6) >> 0x18);
            }
            goto code_r0x0c1756ce;
          }
        }
      }
    }
    goto LAB_0c1754d2;
  }
LAB_0c17546c:
  *pbVar6 = bVar7;
  pbVar6 = pbVar5;
  goto joined_r0x0c175460;
LAB_0c1754d2:
  (*(code *)param_2[5])(pbVar2);
  goto LAB_0c175436;
}


