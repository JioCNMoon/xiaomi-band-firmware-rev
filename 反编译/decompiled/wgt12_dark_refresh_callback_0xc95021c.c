/* wgt12_dark_refresh_callback @ 0xc95021c */

undefined4 wgt12_dark_refresh_callback(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_r4;
  uint unaff_r5;
  uint *unaff_r7;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar3;
  
  uVar5 = func_0x0c6896b8(unaff_r5 & 0xfffffff0);
  unaff_r7[7] = unaff_r5 & 0xfffffff0 | 1;
  unaff_r7[8] = unaff_r4;
  unaff_r7[9] = uVar5;
  iVar6 = func_0x0ca01274(uVar5,unaff_r7[2]);
  *(undefined1 *)(iVar6 + unaff_r4) = 0;
  piVar8 = piRam0c950260;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
    pbVar15 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar5 = unaff_r7[8];
    pbVar15 = (byte *)unaff_r7[9];
  }
  uVar14 = uVar5;
  uVar11 = uVar5;
  pbVar3 = pbVar15;
  if (3 < uVar5) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar11 = iRam0c95025c * uVar11 ^
               iRam0c95025c *
               (iRam0c95025c * *(int *)pbVar3 ^ (uint)(iRam0c95025c * *(int *)pbVar3) >> 0x18);
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar15 + (uVar5 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar5 & 3;
    pbVar3 = pbVar15 + (uVar5 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
code_r0x0c9500f4:
    uVar11 = uVar11 ^ (uint)pbVar3[1] << 8;
code_r0x0c9500fa:
    uVar11 = (*pbVar3 ^ uVar11) * iRam0c95025c;
    uVar14 = piRam0c950260[1];
    if (uVar14 == 0) goto code_r0x0c9500ce;
code_r0x0c950110:
    uVar11 = iRam0c95025c * (uVar11 ^ uVar11 >> 0xd);
    uVar16 = uVar14 - 1;
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    unaff_r7[3] = uVar14 & uVar16;
    if ((uVar14 & uVar16) == 0) {
      uVar13 = uVar11 & uVar16;
    }
    else {
      uVar13 = uVar11 - uVar14 * uVar11;
    }
    piVar8 = *(int **)(*piVar8 + uVar13 * 4);
    if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
    goto code_r0x0c9500ce;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar15;
    do {
      uVar9 = piVar8[1];
      if (uVar11 == uVar9) {
code_r0x0c950168:
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar12 = piVar8 + 2;
        if ((int)(uVar9 << 0x1f) < 0) goto code_r0x0c950172;
code_r0x0c9501b4:
        if (uVar5 == uVar9 >> 1) {
          if (uVar5 == 0) {
            uVar5 = *unaff_r7;
            goto joined_r0x0c95024c;
          }
          pcVar7 = (char *)(unaff_r7[1] - 1);
          piVar10 = piVar12;
          while( true ) {
            piVar10 = (int *)((int)piVar10 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar10 != *pcVar7) break;
            if ((char *)((int)piVar12 + ((uVar9 >> 1) - (int)piVar10)) == (char *)0x0)
            goto code_r0x0c9501de;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar14 <= uVar9) {
              uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
            }
            if ((uVar13 != uVar9) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto code_r0x0c95018e;
            uVar9 = piVar8[1];
          } while (uVar11 != uVar9);
          goto code_r0x0c950168;
        }
        do {
          if ((uVar13 != (uVar16 & uVar9)) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
          goto code_r0x0c95018e;
          uVar9 = piVar8[1];
        } while (uVar11 != uVar9);
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar12 = piVar8 + 2;
        if (-1 < (int)(uVar9 << 0x1f)) goto code_r0x0c9501b4;
code_r0x0c950172:
        if ((piVar12[1] == uVar5) &&
           (iVar6 = func_0x0c130b9c(piVar12[2],unaff_r7[1],uVar5), iVar6 == 0)) {
code_r0x0c9501de:
          uVar5 = *unaff_r7;
joined_r0x0c95024c:
          if (uVar5 != 0) {
            func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar8 = (int *)unaff_r7[5];
          (*(code *)piVar12[3])(piVar8,unaff_r7[4]);
          if ((char)piVar12[4] != '\0') {
            (**(code **)(*piVar8 + 0xdc))(piVar8);
          }
          return 0;
        }
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
code_r0x0c95018e:
    if (*unaff_r7 == 0) goto code_r0x0c9500dc;
  }
  else {
    if (uVar14 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar3[2] << 0x10;
      goto code_r0x0c9500f4;
    }
    if (uVar14 == 1) goto code_r0x0c9500fa;
    uVar14 = piRam0c950260[1];
    if (uVar14 != 0) goto code_r0x0c950110;
code_r0x0c9500ce:
    if ((bVar1 & 1) == 0) goto code_r0x0c9500dc;
  }
  func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
code_r0x0c9500dc:
  uVar4 = func_0x0c8c9da0(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar4;
}

