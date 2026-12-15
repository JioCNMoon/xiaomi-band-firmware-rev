// dfx_device_send_events @ 0xc2f263d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dfx_device_send_events(int param_1,int param_2,undefined1 *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  ushort *puVar10;
  uint *puVar11;
  short *psVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  
  iVar14 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x350) == '\0') {
    *(undefined4 *)(param_1 + 0x33c) = 0;
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
    *(undefined4 *)(param_1 + 0x348) = 0;
    *(undefined4 *)(param_1 + 0x34c) = 0;
    *(undefined4 *)(param_1 + 0x350) = 0;
    piVar8 = *(int **)(param_1 + 0x9c);
    uVar13 = *(undefined4 *)(param_1 + 0x68);
    piVar4 = piVar8 + (uint)*(ushort *)(param_1 + 0x98) * 4;
joined_r0x0c2f276e:
    if (piVar8 < piVar4) {
      if ((*piVar8 != _DAT_0c2f286c) || (uVar3 = piVar8[3], uVar3 == 0)) goto LAB_0c2f2774;
      iVar5 = func_0x0c2ddad0(uVar13,piVar8[2]);
      if (((iVar5 == 0) && (7 < uVar3)) && (iVar5 = func_0x0c2ddbd0(uVar13,uVar3), iVar5 == 0)) {
        psVar12 = *(short **)(param_1 + 0x33c);
        *(uint *)(param_1 + 0x340) = (int)psVar12 + uVar3;
        uVar7 = *(uint *)(psVar12 + 2);
        if (((*psVar12 == 0x100) &&
            (uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18, 7 < uVar7)) &&
           ((uVar15 = ((ushort)psVar12[1] & 0xff) << 8 | (uint)((ushort)psVar12[1] >> 8),
            uVar15 <= uVar7 - 8 >> 2 && (uVar7 + 1 <= uVar3)))) {
          puVar10 = (ushort *)(psVar12 + 4);
          *(uint *)(param_1 + 0x348) = uVar3 - uVar7;
          *(uint *)(param_1 + 0x34c) = uVar15;
          *(uint **)(param_1 + 0x344) = (uint *)(uVar7 + (int)psVar12);
          puVar9 = (uint *)(puVar10 + uVar15 * 2);
          puVar11 = puVar9;
          if (uVar15 != 0) {
            puVar6 = puVar10;
            uVar3 = uVar15;
            do {
              puVar1 = puVar6 + 1;
              uVar3 = uVar3 - 1;
              puVar6 = puVar6 + 2;
              puVar11 = (uint *)((int)puVar11 + ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8)) * 10)
              ;
            } while (uVar3 != 0);
          }
          if (puVar11 <= (uint *)(uVar7 + (int)psVar12)) {
            *(undefined1 *)(param_1 + 0x350) = 1;
            goto LAB_0c2f2668;
          }
        }
        func_0x0c2ddc8c(uVar13,param_1 + 0x33c);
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
  uVar15 = *(uint *)(param_1 + 0x34c);
  puVar10 = (ushort *)(*(int *)(param_1 + 0x33c) + 8);
  puVar9 = (uint *)(puVar10 + uVar15 * 2);
LAB_0c2f2668:
  if (iVar14 == 0) {
    return 6;
  }
  if (param_2 == 0) {
    return 6;
  }
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 == 0) {
    return 6;
  }
  if (uVar15 == 0) {
    return 6;
  }
  while( true ) {
    uVar2 = *puVar10;
    uVar7 = (puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8);
    puVar10 = puVar10 + 2;
    if (*(ushort *)(iVar14 + 0xe) == (ushort)(uVar2 << 8 | uVar2 >> 8)) break;
    uVar15 = uVar15 - 1;
    puVar9 = (uint *)((int)puVar9 + uVar7 * 10);
    if (uVar15 == 0) {
      return 6;
    }
  }
  if (uVar7 == 0) {
    return 6;
  }
  puVar11 = (uint *)((int)puVar9 + uVar7 * 10);
  do {
    uVar7 = (uint)(ushort)((ushort)puVar9[1] >> 8);
    if ((int)(uVar7 << 0x1b) < 0) {
      uVar15 = *puVar9;
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
      uVar16 = *(uint *)((int)puVar9 + 6);
      if (((uVar15 < *(uint *)(param_1 + 0x348)) && (uVar3 < *(uint *)(param_1 + 0x348) - uVar15))
         && (iVar14 = func_0x0ca4eea8(param_2,*(int *)(param_1 + 0x344) + uVar15), iVar14 == 0)) {
        uVar7 = uVar7 & 0xf;
        uVar15 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18;
        if (uVar7 == 2) {
LAB_0c2f2852:
          *param_3 = (char)uVar7;
          *(uint *)(param_3 + 4) = uVar15;
          return 0;
        }
        if (uVar7 < 3) {
          if ((uVar15 < *(uint *)(param_1 + 0x348)) &&
             (iVar14 = func_0x0c596668(*(int *)(param_1 + 0x344) + uVar15), iVar14 != 0)) {
            *param_3 = 1;
            *(uint *)(param_3 + 4) = *(int *)(param_1 + 0x344) + uVar15;
            return 0;
          }
        }
        else if (uVar7 == 3) goto LAB_0c2f2852;
      }
    }
    puVar9 = (uint *)((int)puVar9 + 10);
    if (puVar11 == puVar9) {
      return 6;
    }
  } while( true );
LAB_0c2f2774:
  piVar8 = piVar8 + 4;
  goto joined_r0x0c2f276e;
}


