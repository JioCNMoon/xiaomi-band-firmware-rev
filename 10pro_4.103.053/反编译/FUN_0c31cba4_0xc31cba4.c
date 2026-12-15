// FUN_0c31cba4 @ 0xc31cba4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c31cba4(undefined4 *param_1)

{
  byte *pbVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uStack_58;
  int iStack_4c;
  uint uStack_2c;
  
  puVar11 = (undefined4 *)*param_1;
  iVar23 = *(int *)*puVar11;
  cVar8 = *(char *)(iVar23 + 0x178);
  if (cVar8 == '\0') {
    uStack_58 = 1;
  }
  else {
    if (cVar8 != '\x01') {
      FUN_0c31bab8(iVar23,0x2cbf69cc);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_58 = 7;
  }
  uVar4 = puVar11[3];
  iVar5 = puVar11[2];
  iVar20 = param_1[7];
  if ((int)(puVar11[4] << 0x1e) < 0) {
    iVar19 = 4;
    iVar18 = 3;
    iStack_4c = iVar5 * 3;
  }
  else {
    iVar19 = 2;
    iVar18 = 1;
    iStack_4c = iVar5;
  }
  uVar9 = 0;
  do {
    uVar13 = uVar9 + 1;
    if (cVar8 == '\x01') {
      uVar6 = (uVar9 & 1) << (3U - ((int)uVar13 >> 1) & 0xff);
      uVar22 = uVar6 & 7;
      if (uVar9 < 2) {
        uVar6 = ~uVar6 & 7;
        uVar15 = 3;
      }
      else {
        uVar15 = (int)(7 - uVar9) >> 1;
        uVar6 = ((1 << (uVar15 & 0xff)) + -1) - uVar22;
      }
      if (uVar6 + iVar5 >> (uVar15 & 0xff) != 0) {
        iVar7 = iVar18 * uVar22;
        uStack_2c = (~uVar9 & 1) << (3U - ((int)uVar9 >> 1) & 0xff) & 7;
        iVar16 = iVar18 << ((int)(7 - uVar9) >> 1 & 0xffU);
        if (uVar9 < 3) {
          iVar21 = 8;
        }
        else {
          iVar21 = 8 >> ((int)(uVar9 - 1) >> 1 & 0xffU);
        }
        goto LAB_0c31cc50;
      }
    }
    else {
      iVar21 = 1;
      iVar7 = 0;
      uStack_2c = 0;
      iVar16 = iVar18;
LAB_0c31cc50:
      if (uStack_2c < uVar4) {
        iVar17 = iVar20 * uStack_2c;
        do {
          pbVar14 = (byte *)param_1[5];
          FUN_0c31c478(iVar23,pbVar14);
          pbVar3 = (byte *)(param_1[6] + iVar17 + iStack_4c);
          pbVar12 = (byte *)(param_1[6] + iVar17 + iVar7);
joined_r0x0c31cc88:
          if (pbVar12 < pbVar3) {
            do {
              uVar9 = (uint)pbVar14[iVar18];
              if (uVar9 != 0) {
                if (uVar9 == 0xff) {
                  *pbVar12 = *pbVar14;
                  if (iVar18 != 1) {
                    pbVar12[1] = pbVar14[1];
                    pbVar12[2] = pbVar14[2];
                  }
                }
                else {
                  iVar10 = 0xff - uVar9;
                  uVar9 = iVar10 * (uint)*(ushort *)((uint)*pbVar12 * 2 + 0x2cd9e91c) +
                          (uint)*pbVar14 * 0xffff;
                  uVar22 = uVar9 >> 0xf;
                  *pbVar12 = (byte)((uint)*(ushort *)(uVar22 * 2 + 0x2cd9e51c) +
                                    ((uVar9 & 0x7fff) * (uint)*(byte *)(uVar22 + 0x2cd9e31c) >> 0xc)
                                   >> 8);
                  if (iVar18 != 1) goto code_r0x0c31cce0;
                }
              }
              pbVar12 = pbVar12 + iVar16;
              pbVar14 = pbVar14 + iVar19;
              if (pbVar3 <= pbVar12) break;
            } while( true );
          }
          uStack_2c = uStack_2c + iVar21;
          iVar17 = iVar17 + iVar20 * iVar21;
          if (uVar4 <= uStack_2c) break;
        } while( true );
      }
    }
    if (uVar13 == uStack_58) {
      return 1;
    }
    cVar8 = *(char *)(iVar23 + 0x178);
    uVar9 = uVar13;
  } while( true );
code_r0x0c31cce0:
  uVar9 = iVar10 * (uint)*(ushort *)((uint)pbVar12[1] * 2 + 0x2cd9e91c) + (uint)pbVar14[1] * 0xffff;
  uVar2 = *(ushort *)((uint)pbVar12[2] * 2 + 0x2cd9e91c);
  uVar22 = uVar9 >> 0xf;
  pbVar12[1] = (byte)((uint)*(ushort *)(uVar22 * 2 + 0x2cd9e51c) +
                      ((uint)*(byte *)(uVar22 + 0x2cd9e31c) * (uVar9 & 0x7fff) >> 0xc) >> 8);
  pbVar1 = pbVar14 + 2;
  pbVar14 = pbVar14 + iVar19;
  uVar22 = iVar10 * (uint)uVar2 + (uint)*pbVar1 * 0xffff;
  uVar9 = uVar22 >> 0xf;
  pbVar12[2] = (byte)((uint)*(ushort *)(uVar9 * 2 + 0x2cd9e51c) +
                      ((uint)*(byte *)(uVar9 + 0x2cd9e31c) * (uVar22 & 0x7fff) >> 0xc) >> 8);
  pbVar12 = pbVar12 + iVar16;
  goto joined_r0x0c31cc88;
}


