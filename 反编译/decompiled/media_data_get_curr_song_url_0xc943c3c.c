/* media_data_get_curr_song_url @ 0xc943c3c */

undefined4 media_data_get_curr_song_url(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  uint *unaff_r7;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar3;
  
  iVar5 = func_0x0ca01274(param_1,unaff_r7[2]);
  *(undefined1 *)(iVar5 + unaff_r4) = 0;
  piVar7 = piRam0c943c78;
  bVar1 = (byte)unaff_r7[7];
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    pbVar16 = (byte *)((int)unaff_r7 + 0x1d);
  }
  else {
    uVar12 = unaff_r7[8];
    pbVar16 = (byte *)unaff_r7[9];
  }
  uVar15 = uVar12;
  uVar11 = uVar12;
  pbVar3 = pbVar16;
  if (3 < uVar12) {
    do {
      pbVar2 = pbVar3 + 4;
      uVar11 = iRam0c943c74 * uVar11 ^
               iRam0c943c74 *
               (iRam0c943c74 * *(int *)pbVar3 ^ (uint)(iRam0c943c74 * *(int *)pbVar3) >> 0x18);
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar16 + (uVar12 - 4 & 0xfffffffc) + 4);
    uVar15 = uVar12 & 3;
    pbVar3 = pbVar16 + (uVar12 - 4 & 0xfffffffc) + 4;
  }
  if (uVar15 == 2) {
code_r0x0c943b90:
    uVar11 = uVar11 ^ (uint)pbVar3[1] << 8;
code_r0x0c943b96:
    uVar11 = (*pbVar3 ^ uVar11) * iRam0c943c74;
    uVar15 = piRam0c943c78[1];
    if (uVar15 == 0) goto code_r0x0c943bac;
code_r0x0c943ada:
    uVar11 = iRam0c943c74 * (uVar11 ^ uVar11 >> 0xd);
    uVar17 = uVar15 - 1;
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    unaff_r7[3] = uVar15 & uVar17;
    if ((uVar15 & uVar17) == 0) {
      uVar14 = uVar11 & uVar17;
    }
    else {
      uVar14 = uVar11;
      if (uVar15 <= uVar11) {
        uVar14 = uVar11 - uVar15 * (uVar11 / uVar15);
      }
    }
    piVar7 = *(int **)(*piVar7 + uVar14 * 4);
    if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
    goto code_r0x0c943bac;
    *unaff_r7 = bVar1 & 1;
    unaff_r7[1] = (uint)pbVar16;
    do {
      uVar8 = piVar7[1];
      if (uVar11 == uVar8) {
code_r0x0c943b40:
        uVar8 = (uint)*(byte *)(piVar7 + 2);
        piVar13 = piVar7 + 2;
        if ((int)(uVar8 << 0x1f) < 0) goto code_r0x0c943b4a;
code_r0x0c943bd0:
        if (uVar12 == uVar8 >> 1) {
          if (uVar12 == 0) {
            uVar12 = *unaff_r7;
            goto joined_r0x0c943c62;
          }
          pcVar6 = (char *)(unaff_r7[1] - 1);
          piVar9 = piVar13;
          while( true ) {
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)piVar9 != *pcVar6) break;
            if ((char *)((int)piVar13 + ((uVar8 >> 1) - (int)piVar9)) == (char *)0x0)
            goto code_r0x0c943bfa;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (uVar15 <= uVar8) {
              uVar8 = uVar8 - uVar15 * (uVar8 / uVar15);
            }
            if ((uVar14 != uVar8) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto code_r0x0c943b68;
            uVar8 = piVar7[1];
          } while (uVar11 != uVar8);
          goto code_r0x0c943b40;
        }
        do {
          if ((uVar14 != (uVar17 & uVar8)) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
          goto code_r0x0c943b68;
          uVar8 = piVar7[1];
        } while (uVar11 != uVar8);
        uVar8 = (uint)*(byte *)(piVar7 + 2);
        piVar13 = piVar7 + 2;
        if (-1 < (int)(uVar8 << 0x1f)) goto code_r0x0c943bd0;
code_r0x0c943b4a:
        if ((piVar13[1] == uVar12) &&
           (iVar5 = func_0x0c130b9c(piVar13[2],unaff_r7[1],uVar12), iVar5 == 0)) {
code_r0x0c943bfa:
          uVar12 = *unaff_r7;
joined_r0x0c943c62:
          if (uVar12 != 0) {
            func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          pcVar10 = (code *)piVar13[3];
          iVar5 = piVar13[4] >> 1;
          if (piVar13[4] << 0x1f < 0) {
            uVar12 = unaff_r7[5];
            pcVar10 = *(code **)(pcVar10 + *(int *)(uVar12 + iVar5));
          }
          else {
            uVar12 = unaff_r7[5];
          }
          (*pcVar10)(uVar12 + iVar5,unaff_r7[4]);
          return 0;
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x0c943b68:
    if (*unaff_r7 == 0) goto code_r0x0c943b78;
  }
  else {
    if (uVar15 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar3[2] << 0x10;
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

