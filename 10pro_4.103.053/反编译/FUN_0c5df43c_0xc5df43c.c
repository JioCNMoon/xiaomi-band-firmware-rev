// FUN_0c5df43c @ 0xc5df43c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5df292) */
/* WARNING: Removing unreachable block (ram,0x0c5df298) */
/* WARNING: Removing unreachable block (ram,0x0c5df2bc) */
/* WARNING: Removing unreachable block (ram,0x0c5df29e) */

void FUN_0c5df43c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar11 = *(int *)(param_1 + 0x28);
  cVar8 = *(char *)(param_1 + 0x46);
  if ((iVar11 == 0) || (cVar8 != '\x01')) {
LAB_0c5df456:
    if (cVar8 != '\x02') {
      return;
    }
  }
  else {
    uVar15 = param_2[4];
    uVar10 = param_2[3];
    uVar7 = param_2[2];
    uVar16 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_30 = FUN_0cb02ef0(uVar7,uVar10,uVar15,iVar11,uVar5,(int)uVar16,uVar5);
    if (uStack_30 != 1) {
      if (uStack_30 == 0) {
        *(undefined1 *)(param_1 + 0x46) = 3;
        FUN_0ca4ef40(3,0,0x2cc3d9b4,0x2cc3d780);
        iVar11 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_30 = 0;
        FUN_0ca61a5c(1,&uStack_30);
        uVar3 = uStack_30 * 0x3e01;
        iVar13 = iStack_2c +
                 ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                  (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar4 = iStack_28 / 1000;
        uVar6 = uStack_30 * 0xf8040;
        bVar14 = CARRY4(uStack_30 * 999999,uStack_30);
        uVar9 = uStack_30 * 1000000;
        uStack_30 = uVar9 + uVar4;
        iStack_2c = iStack_2c +
                    (((iVar13 * 0x40 | uVar3 >> 0x1a) - iVar13) - (uint)(uVar6 < uVar3)) +
                    (uint)bVar14 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar9,uVar4);
        iVar13 = *(int *)(param_1 + 0x48);
        iStack_28 = CONCAT22(iStack_28._2_2_,0xa00);
        if (-1 < iVar13 << 0x1f) goto LAB_0c5df260;
        iVar2 = *(int *)(param_1 + 0x4c);
        iVar13 = iVar11;
        if (iVar2 < 0) goto LAB_0c5df274;
        do {
          FUN_0c287554(iVar2,&uStack_30,uRam2ce0a784);
          if (iVar11 != 0) {
            return;
          }
          while( true ) {
            iVar13 = *(int *)(param_1 + 0x48);
LAB_0c5df260:
            if (-1 < iVar13 << 0x1e) {
              return;
            }
            iVar11 = 1;
            iVar13 = 1;
            iVar2 = *(int *)(param_1 + 0x50);
            if (-1 < iVar2) break;
LAB_0c5df274:
            FUN_0ca4ef40(3,0,0x2cc3d8a0,0x2cc3d780,iVar13,iVar2);
            if (iVar13 != 0) {
              return;
            }
          }
        } while( true );
      }
      if (uStack_30 != 2) {
        FUN_0ca4ef40(3,0,0x2cc3d9d0,0x2cc3d780);
      }
      cVar8 = *(char *)(param_1 + 0x46);
      goto LAB_0c5df456;
    }
    FUN_0ca4ef40(4,0,0x2cc3d9a0,0x2cc3d780);
    *(undefined1 *)(param_1 + 0x46) = 2;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 0x84) == 0)) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x88);
  uVar4 = *(uint *)(param_1 + 0x8c);
  iVar11 = *(int *)(param_1 + 0x90);
  uVar9 = uVar4 + 1;
  if (uVar4 < iVar11 + uVar3) {
    bVar14 = uVar9 - iVar11 == uVar3;
LAB_0c5df4a0:
    uVar4 = (uint)bVar14 | (uint)*(byte *)(param_1 + 0x10c) << 1;
    if (uVar4 == 2) {
      iStack_2c = *(undefined4 *)(param_1 + 0x108);
      *(bool *)(param_1 + 0x10c) = bVar14;
      uStack_30 = 1;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x110));
      uVar3 = *(uint *)(param_1 + 0x88);
      iVar11 = *(int *)(param_1 + 0x8c);
      iVar13 = *(int *)(param_1 + 0x84);
      goto LAB_0c5df55c;
    }
    bVar1 = bVar14;
    if (uVar4 == 3) {
LAB_0c5df5c4:
      bVar14 = bVar1;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
    }
    else if (uVar4 == 1) goto LAB_0c5df538;
    *(uint *)(param_1 + 0x8c) = uVar9;
    *(bool *)(param_1 + 0x10c) = bVar14;
    puVar12 = (undefined4 *)(*(int *)(param_1 + 0x84) + (uVar9 - uVar3 * (uVar9 / uVar3)) * 0x20);
  }
  else {
    if (uVar4 == 0xffffffff) {
      bVar14 = uVar3 + iVar11 == 0;
      goto LAB_0c5df4a0;
    }
    *(uint *)(param_1 + 0x90) = uVar9 - uVar3;
    bVar14 = true;
    bVar1 = true;
    if (((uint)*(byte *)(param_1 + 0x10c) << 1 | 1) == 3) goto LAB_0c5df5c4;
LAB_0c5df538:
    *(bool *)(param_1 + 0x10c) = bVar14;
    *(undefined4 *)(param_1 + 0x108) = 1;
    uStack_30 = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x110));
    uVar3 = *(uint *)(param_1 + 0x88);
    iVar11 = *(int *)(param_1 + 0x8c);
    iVar13 = *(int *)(param_1 + 0x84);
LAB_0c5df55c:
    uVar4 = iVar11 + 1;
    *(uint *)(param_1 + 0x8c) = uVar4;
    puVar12 = (undefined4 *)(iVar13 + (uVar4 - uVar3 * (uVar4 / uVar3)) * 0x20);
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c5df56e;
  }
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar10 = param_2[3];
  *puVar12 = *param_2;
  puVar12[1] = uVar5;
  puVar12[2] = uVar7;
  puVar12[3] = uVar10;
  uVar5 = param_2[5];
  uVar7 = param_2[6];
  uVar10 = param_2[7];
  puVar12[4] = param_2[4];
  puVar12[5] = uVar5;
  puVar12[6] = uVar7;
  puVar12[7] = uVar10;
LAB_0c5df56e:
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  return;
}


