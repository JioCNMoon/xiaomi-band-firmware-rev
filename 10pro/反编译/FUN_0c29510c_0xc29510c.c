// FUN_0c29510c @ 0xc29510c  (thumb)

undefined4 FUN_0c29510c(int param_1,int param_2,undefined1 *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  ushort *puVar16;
  
  iVar8 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x350) == '\0') {
    *(undefined4 *)(param_1 + 0x33c) = 0;
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
    *(undefined4 *)(param_1 + 0x348) = 0;
    *(undefined4 *)(param_1 + 0x34c) = 0;
    *(undefined4 *)(param_1 + 0x350) = 0;
    piVar6 = *(int **)(param_1 + 0x9c);
    piVar5 = piVar6 + (uint)*(ushort *)(param_1 + 0x98) * 4;
    uVar15 = *(undefined4 *)(param_1 + 0x68);
joined_r0x0c295234:
    if (piVar6 < piVar5) {
      if ((*piVar6 != 0x42444620) || (uVar3 = piVar6[3], uVar3 == 0)) goto LAB_0c29523a;
      iVar14 = FUN_0c280844(uVar15,piVar6[2]);
      if (((iVar14 == 0) && (7 < uVar3)) &&
         (iVar14 = FUN_0c280944(uVar15,uVar3,param_1 + 0x33c), iVar14 == 0)) {
        psVar7 = *(short **)(param_1 + 0x33c);
        *(uint *)(param_1 + 0x340) = (int)psVar7 + uVar3;
        uVar9 = *(uint *)(psVar7 + 2);
        if (((*psVar7 == 0x100) &&
            (uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18, 7 < uVar9)) &&
           ((uVar13 = ((ushort)psVar7[1] & 0xff) << 8 | (uint)((ushort)psVar7[1] >> 8),
            uVar13 <= uVar9 - 8 >> 2 && (uVar9 + 1 <= uVar3)))) {
          puVar16 = (ushort *)(psVar7 + 4);
          *(uint *)(param_1 + 0x348) = uVar3 - uVar9;
          *(uint *)(param_1 + 0x34c) = uVar13;
          *(uint **)(param_1 + 0x344) = (uint *)(uVar9 + (int)psVar7);
          puVar12 = (uint *)(puVar16 + uVar13 * 2);
          puVar4 = puVar16;
          puVar10 = puVar12;
          for (uVar3 = uVar13; uVar3 != 0; uVar3 = uVar3 - 1) {
            puVar1 = puVar4 + 1;
            puVar4 = puVar4 + 2;
            puVar10 = (uint *)((int)puVar10 + ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) * 10);
          }
          if (puVar10 <= (uint *)(uVar9 + (int)psVar7)) {
            *(undefined1 *)(param_1 + 0x350) = 1;
            goto LAB_0c295138;
          }
        }
        FUN_0c280a00(uVar15,param_1 + 0x33c);
        *(undefined4 *)(param_1 + 0x33c) = 0;
        *(undefined4 *)(param_1 + 0x340) = 0;
        *(undefined4 *)(param_1 + 0x344) = 0;
        *(undefined4 *)(param_1 + 0x348) = 0;
        *(undefined4 *)(param_1 + 0x34c) = 0;
        *(undefined4 *)(param_1 + 0x350) = 0;
      }
    }
    return 8;
  }
  uVar13 = *(uint *)(param_1 + 0x34c);
  puVar16 = (ushort *)(*(int *)(param_1 + 0x33c) + 8);
  puVar12 = (uint *)(puVar16 + uVar13 * 2);
LAB_0c295138:
  if (iVar8 == 0) {
    return 6;
  }
  if (param_2 == 0) {
    return 6;
  }
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 == 0) {
    return 6;
  }
  if (uVar13 == 0) {
    return 6;
  }
  while( true ) {
    uVar2 = *puVar16;
    uVar9 = (puVar16[1] & 0xff) << 8 | (uint)(puVar16[1] >> 8);
    puVar16 = puVar16 + 2;
    if ((uint)*(ushort *)(iVar8 + 0xe) == ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8))) break;
    uVar13 = uVar13 - 1;
    puVar12 = (uint *)((int)puVar12 + uVar9 * 10);
    if (uVar13 == 0) {
      return 6;
    }
  }
  if (uVar9 == 0) {
    return 6;
  }
  puVar10 = (uint *)((int)puVar12 + uVar9 * 10);
  do {
    uVar9 = (uint)(ushort)((ushort)puVar12[1] >> 8);
    if ((int)(uVar9 << 0x1b) < 0) {
      uVar13 = *puVar12;
      uVar11 = *(uint *)(param_1 + 0x348);
      uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
      if ((uVar13 < uVar11) && (uVar3 < uVar11 - uVar13)) {
        iVar14 = *(int *)(param_1 + 0x344);
        iVar8 = FUN_0c130c48(param_2,uVar13 + iVar14);
        if (iVar8 == 0) {
          uVar9 = uVar9 & 0xf;
          uVar13 = *(uint *)((int)puVar12 + 6);
          uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
          if (uVar9 == 2) {
LAB_0c295318:
            *param_3 = (char)uVar9;
            *(uint *)(param_3 + 4) = uVar13;
            return 0;
          }
          if (uVar9 < 3) {
            if ((uVar13 < uVar11) && (iVar8 = func_0x0c4c8538(iVar14 + uVar13,0,uVar11), iVar8 != 0)
               ) {
              *param_3 = 1;
              *(uint *)(param_3 + 4) = *(int *)(param_1 + 0x344) + uVar13;
              return 0;
            }
          }
          else if (uVar9 == 3) goto LAB_0c295318;
        }
      }
    }
    puVar12 = (uint *)((int)puVar12 + 10);
    if (puVar10 == puVar12) {
      return 6;
    }
  } while( true );
LAB_0c29523a:
  piVar6 = piVar6 + 4;
  goto joined_r0x0c295234;
}


