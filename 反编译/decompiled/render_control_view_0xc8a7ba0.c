/* render_control_view @ 0xc8a7ba0 */

undefined4
render_control_view(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar11;
  uint *unaff_r7;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int unaff_r11;
  uint uVar16;
  undefined4 in_cr4;
  byte *pbVar3;
  
  coprocessor_store(6,in_cr4,unaff_r11 + 0xc);
  unaff_r7[7] = unaff_r5 | 1;
  unaff_r7[8] = unaff_r4;
  unaff_r7[9] = param_1;
  iVar5 = func_0x0c4c8e04(param_4,unaff_r7[2]);
  *(undefined1 *)(iVar5 + unaff_r4) = 0;
  piVar7 = piRam0c8a7bdc;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    pbVar15 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar11 = unaff_r7[8];
    pbVar15 = (byte *)unaff_r7[9];
  }
  uVar14 = uVar11;
  uVar10 = uVar11;
  pbVar3 = pbVar15;
  if (3 < uVar11) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar10 = iRam0c8a7bd8 * uVar10 ^
               iRam0c8a7bd8 *
               (iRam0c8a7bd8 * *(int *)pbVar3 ^ (uint)(iRam0c8a7bd8 * *(int *)pbVar3) >> 0x18);
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar15 + (uVar11 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar11 & 3;
    pbVar3 = pbVar15 + (uVar11 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
code_r0x0c8a7a70:
    uVar10 = uVar10 ^ (uint)pbVar3[1] << 8;
code_r0x0c8a7a76:
    uVar10 = (*pbVar3 ^ uVar10) * iRam0c8a7bd8;
    uVar14 = piRam0c8a7bdc[1];
    if (uVar14 == 0) goto code_r0x0c8a7a4a;
code_r0x0c8a7a8c:
    uVar10 = iRam0c8a7bd8 * (uVar10 ^ uVar10 >> 0xd);
    uVar16 = uVar14 - 1;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    unaff_r7[3] = uVar14 & uVar16;
    if ((uVar14 & uVar16) == 0) {
      uVar13 = uVar10 & uVar16;
    }
    else {
      uVar13 = uVar10 - uVar14 * uVar10;
    }
    piVar7 = *(int **)(*piVar7 + uVar13 * 4);
    if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
    goto code_r0x0c8a7a4a;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar15;
    do {
      uVar8 = piVar7[1];
      if (uVar10 == uVar8) {
code_r0x0c8a7ae4:
        uVar8 = (uint)*(byte *)(piVar7 + 2);
        piVar12 = piVar7 + 2;
        if ((int)(uVar8 << 0x1f) < 0) goto code_r0x0c8a7aee;
code_r0x0c8a7b30:
        if (uVar11 == uVar8 >> 1) {
          if (uVar11 == 0) {
            uVar11 = *unaff_r7;
            goto joined_r0x0c8a7bc8;
          }
          pcVar6 = (char *)(unaff_r7[1] - 1);
          piVar9 = piVar12;
          while( true ) {
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)piVar9 != *pcVar6) break;
            if ((char *)((int)piVar12 + ((uVar8 >> 1) - (int)piVar9)) == (char *)0x0)
            goto code_r0x0c8a7b5a;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar14 <= uVar8) {
              uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
            }
            if ((uVar13 != uVar8) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto code_r0x0c8a7b0a;
            uVar8 = piVar7[1];
          } while (uVar10 != uVar8);
          goto code_r0x0c8a7ae4;
        }
        do {
          if ((uVar13 != (uVar16 & uVar8)) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
          goto code_r0x0c8a7b0a;
          uVar8 = piVar7[1];
        } while (uVar10 != uVar8);
        uVar8 = (uint)*(byte *)(piVar7 + 2);
        piVar12 = piVar7 + 2;
        if (-1 < (int)(uVar8 << 0x1f)) goto code_r0x0c8a7b30;
code_r0x0c8a7aee:
        if ((piVar12[1] == uVar11) &&
           (iVar5 = func_0x0c130b9c(piVar12[2],unaff_r7[1],uVar11), iVar5 == 0)) {
code_r0x0c8a7b5a:
          uVar11 = *unaff_r7;
joined_r0x0c8a7bc8:
          if (uVar11 != 0) {
            func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar7 = (int *)unaff_r7[5];
          (*(code *)piVar12[3])(piVar7,unaff_r7[4]);
          if ((char)piVar12[4] != '\0') {
            (**(code **)(*piVar7 + 0xdc))(piVar7);
          }
          return 0;
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x0c8a7b0a:
    if (*unaff_r7 == 0) goto code_r0x0c8a7a58;
  }
  else {
    if (uVar14 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar3[2] << 0x10;
      goto code_r0x0c8a7a70;
    }
    if (uVar14 == 1) goto code_r0x0c8a7a76;
    uVar14 = piRam0c8a7bdc[1];
    if (uVar14 != 0) goto code_r0x0c8a7a8c;
code_r0x0c8a7a4a:
    if ((bVar1 & 1) == 0) goto code_r0x0c8a7a58;
  }
  func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
code_r0x0c8a7a58:
  uVar4 = func_0x0c8c9da0(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar4;
}

