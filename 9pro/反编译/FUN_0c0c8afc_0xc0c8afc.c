// FUN_0c0c8afc @ 0xc0c8afc  (thumb)

int FUN_0c0c8afc(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uStack_2c;
  
  iVar18 = *(int *)(param_1 + 0x10);
  puVar7 = (uint *)FUN_0c0c75ce(iVar18 + 6,param_3);
  if (puVar7 != (uint *)0x0) {
    uVar12 = *puVar7;
    uVar9 = puVar7[1];
    uVar19 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18;
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    if (uVar12 != 0) {
      iVar16 = iVar18 + uVar19;
      if (uVar9 != 0) {
        uVar12 = *(uint *)(iVar18 + uVar9);
        uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
        iVar13 = iVar18 + uVar9;
        iVar8 = FUN_0c0c76aa(iVar16);
        uVar19 = *(uint *)(iVar18 + uVar19);
        if (uVar12 != 0) {
          if (iVar8 != 0) {
            iVar18 = FUN_0c0c893a(param_1,iVar8 + uVar12 + 1,param_2);
            if (iVar18 != 0) {
              return 0;
            }
            iVar8 = *(int *)(param_1 + 0x20);
            uVar14 = (uint)*(byte *)(iVar16 + 5) << 8 | (uint)*(byte *)(iVar16 + 4) << 0x10 |
                     (uint)*(byte *)(iVar16 + 6);
            uVar20 = (uint)*(byte *)(iVar16 + 7);
            uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                     uVar19 >> 0x18;
            uStack_2c = (uint)*(byte *)(iVar13 + 5) << 8 | (uint)*(byte *)(iVar13 + 4) << 0x10 |
                        (uint)*(byte *)(iVar13 + 6);
            pbVar10 = (byte *)(iVar13 + 9);
            uVar9 = 1;
            uVar21 = 1;
            iVar18 = 0;
            pbVar15 = (byte *)(iVar16 + 8);
            do {
              while (uStack_2c <= uVar14 + uVar20) {
                uVar9 = uVar9 + 1;
                if (uStack_2c < uVar14) {
                  *(uint *)(iVar8 + iVar18 * 4) = uStack_2c;
                  iVar18 = iVar18 + 1;
                }
                if (uVar12 < uVar9) {
                  if (uVar21 <= uVar19) {
                    uVar9 = 0;
                    piVar11 = (int *)(iVar8 + iVar18 * 4);
                    do {
                      iVar16 = uVar14 + uVar9;
                      uVar9 = uVar9 + 1;
                      *piVar11 = iVar16;
                      piVar11 = piVar11 + 1;
                    } while (uVar9 <= uVar20);
                    iVar18 = iVar18 + uVar20 + 1;
                    for (; uVar21 != uVar19; uVar21 = uVar21 + 1) {
                      bVar3 = pbVar15[1];
                      bVar4 = *pbVar15;
                      bVar5 = pbVar15[2];
                      bVar6 = pbVar15[3];
                      uVar9 = 0;
                      piVar11 = (int *)(iVar8 + iVar18 * 4);
                      do {
                        iVar16 = ((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5) + uVar9;
                        uVar9 = uVar9 + 1;
                        *piVar11 = iVar16;
                        piVar11 = piVar11 + 1;
                      } while (uVar9 <= bVar6);
                      iVar18 = iVar18 + 1 + (uint)bVar6;
                      pbVar15 = pbVar15 + 4;
                    }
                  }
LAB_0c0c8cce:
                  *(undefined4 *)(iVar8 + iVar18 * 4) = 0;
                  return iVar8;
                }
                pbVar2 = pbVar10 + 1;
                bVar3 = *pbVar10;
                pbVar1 = pbVar10 + 2;
                pbVar10 = pbVar10 + 5;
                uStack_2c = (uint)*pbVar2 << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar1;
              }
              uVar17 = 0;
              piVar11 = (int *)(iVar8 + iVar18 * 4);
              do {
                iVar16 = uVar14 + uVar17;
                uVar17 = uVar17 + 1;
                *piVar11 = iVar16;
                piVar11 = piVar11 + 1;
              } while (uVar17 <= uVar20);
              uVar21 = uVar21 + 1;
              iVar18 = iVar18 + uVar20 + 1;
              if (uVar19 < uVar21) {
                if (uVar9 <= uVar12) {
                  *(uint *)(iVar8 + iVar18 * 4) = uStack_2c;
                  puVar7 = (uint *)(iVar8 + iVar18 * 4);
                  for (uVar19 = uVar9; uVar19 != uVar12; uVar19 = uVar19 + 1) {
                    puVar7 = puVar7 + 1;
                    *puVar7 = (uint)pbVar10[1] << 8 | (uint)*pbVar10 << 0x10 | (uint)pbVar10[2];
                    pbVar10 = pbVar10 + 5;
                  }
                  iVar18 = (uVar19 - uVar9) + iVar18 + 1;
                }
                goto LAB_0c0c8cce;
              }
              uVar14 = (uint)pbVar15[1] << 8 | (uint)*pbVar15 << 0x10 | (uint)pbVar15[2];
              uVar20 = (uint)pbVar15[3];
              pbVar15 = pbVar15 + 4;
            } while( true );
          }
          goto LAB_0c0c8b36;
        }
      }
      iVar18 = FUN_0c0c8a42(param_1,iVar16,param_2);
      return iVar18;
    }
    if (uVar9 != 0) {
LAB_0c0c8b36:
      iVar18 = FUN_0c0c8aae(param_1,uVar9 + iVar18,param_2);
      return iVar18;
    }
  }
  return 0;
}


