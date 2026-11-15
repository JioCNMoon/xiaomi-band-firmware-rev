/* media_data_register_remount @ 0xc943c28 */

undefined4 media_data_register_remount(void)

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
  code *pcVar11;
  uint uVar12;
  uint unaff_r4;
  uint unaff_r5;
  uint *unaff_r7;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar3;
  
  uVar5 = func_0x0c6896b8();
  unaff_r7[7] = unaff_r5 | 1;
  unaff_r7[8] = unaff_r4;
  unaff_r7[9] = uVar5;
  iVar6 = func_0x0ca01274(uVar5,unaff_r7[2]);
  *(undefined1 *)(iVar6 + unaff_r4) = 0;
  piVar8 = piRam0c943c78;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
    pbVar16 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar5 = unaff_r7[8];
    pbVar16 = (byte *)unaff_r7[9];
  }
  uVar15 = uVar5;
  uVar12 = uVar5;
  pbVar3 = pbVar16;
  if (3 < uVar5) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar12 = iRam0c943c74 * uVar12 ^
               iRam0c943c74 *
               (iRam0c943c74 * *(int *)pbVar3 ^ (uint)(iRam0c943c74 * *(int *)pbVar3) >> 0x18);
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar16 + (uVar5 - 4 & 0xfffffffc) + 4);
    uVar15 = uVar5 & 3;
    pbVar3 = pbVar16 + (uVar5 - 4 & 0xfffffffc) + 4;
  }
  if (uVar15 == 2) {
code_r0x0c943b90:
    uVar12 = uVar12 ^ (uint)pbVar3[1] << 8;
code_r0x0c943b96:
    uVar12 = (*pbVar3 ^ uVar12) * iRam0c943c74;
    uVar15 = piRam0c943c78[1];
    if (uVar15 == 0) goto code_r0x0c943bac;
code_r0x0c943ada:
    uVar12 = iRam0c943c74 * (uVar12 ^ uVar12 >> 0xd);
    uVar17 = uVar15 - 1;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    unaff_r7[3] = uVar15 & uVar17;
    if ((uVar15 & uVar17) == 0) {
      uVar14 = uVar12 & uVar17;
    }
    else {
      uVar14 = uVar12;
      if (uVar15 <= uVar12) {
        uVar14 = uVar12 - uVar15 * (uVar12 / uVar15);
      }
    }
    piVar8 = *(int **)(*piVar8 + uVar14 * 4);
    if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
    goto code_r0x0c943bac;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar16;
    do {
      uVar9 = piVar8[1];
      if (uVar12 == uVar9) {
code_r0x0c943b40:
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar13 = piVar8 + 2;
        if ((int)(uVar9 << 0x1f) < 0) goto code_r0x0c943b4a;
code_r0x0c943bd0:
        if (uVar5 == uVar9 >> 1) {
          if (uVar5 == 0) {
            uVar5 = *unaff_r7;
            goto joined_r0x0c943c62;
          }
          pcVar7 = (char *)(unaff_r7[1] - 1);
          piVar10 = piVar13;
          while( true ) {
            piVar10 = (int *)((int)piVar10 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar10 != *pcVar7) break;
            if ((char *)((int)piVar13 + ((uVar9 >> 1) - (int)piVar10)) == (char *)0x0)
            goto code_r0x0c943bfa;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar15 <= uVar9) {
              uVar9 = uVar9 - uVar15 * (uVar9 / uVar15);
            }
            if ((uVar14 != uVar9) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto code_r0x0c943b68;
            uVar9 = piVar8[1];
          } while (uVar12 != uVar9);
          goto code_r0x0c943b40;
        }
        do {
          if ((uVar14 != (uVar17 & uVar9)) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
          goto code_r0x0c943b68;
          uVar9 = piVar8[1];
        } while (uVar12 != uVar9);
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar13 = piVar8 + 2;
        if (-1 < (int)(uVar9 << 0x1f)) goto code_r0x0c943bd0;
code_r0x0c943b4a:
        if ((piVar13[1] == uVar5) &&
           (iVar6 = func_0x0c130b9c(piVar13[2],unaff_r7[1],uVar5), iVar6 == 0)) {
code_r0x0c943bfa:
          uVar5 = *unaff_r7;
joined_r0x0c943c62:
          if (uVar5 != 0) {
            func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          pcVar11 = (code *)piVar13[3];
          iVar6 = piVar13[4] >> 1;
          if (piVar13[4] << 0x1f < 0) {
            uVar5 = unaff_r7[5];
            pcVar11 = *(code **)(pcVar11 + *(int *)(uVar5 + iVar6));
          }
          else {
            uVar5 = unaff_r7[5];
          }
          (*pcVar11)(uVar5 + iVar6,unaff_r7[4]);
          return 0;
        }
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
code_r0x0c943b68:
    if (*unaff_r7 == 0) goto code_r0x0c943b78;
  }
  else {
    if (uVar15 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar3[2] << 0x10;
      goto code_r0x0c943b90;
    }
    if (uVar15 == 1) goto code_r0x0c943b96;
    uVar15 = piRam0c943c78[1];
    if (uVar15 != 0) goto code_r0x0c943ada;
code_r0x0c943bac:
    if ((bVar1 & 1) == 0) goto code_r0x0c943b78;
  }
  func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
code_r0x0c943b78:
  uVar4 = func_0x0c8b1970(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar4;
}

