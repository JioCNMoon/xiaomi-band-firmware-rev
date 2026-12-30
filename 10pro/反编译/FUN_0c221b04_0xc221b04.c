// FUN_0c221b04 @ 0xc221b04  (thumb)

uint FUN_0c221b04(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  int iStack_2048;
  uint uStack_2044;
  undefined4 uStack_2040;
  undefined4 uStack_203c;
  uint uStack_2038;
  undefined1 auStack_2028 [8196];
  
  uVar7 = *(uint *)(param_1 + 0x108);
  uVar11 = *(undefined4 *)(param_1 + 0xbc);
  uVar10 = *(undefined4 *)(param_1 + 0xc0);
  uVar8 = *(uint *)(param_1 + 0xd0);
  iStack_2048 = *(int *)(param_1 + 0xd4);
  if (uVar7 == 0) {
    uStack_2044 = 0;
  }
  else {
    bVar1 = true;
    uStack_2044 = 0;
    do {
      uVar12 = uVar7 - uStack_2044;
      if (0x1fff < uVar12) {
        uVar12 = 0x2000;
      }
      uVar3 = uStack_2044;
      if (bVar1) {
        do {
          uVar3 = FUN_0c11105c(uVar10,auStack_2028,uVar12,uVar3,uVar8,iStack_2048);
          if (uVar3 != 0xffffffff) {
            if (uVar3 == 0) goto LAB_0c221cb0;
            goto LAB_0c221bb0;
          }
          puVar2 = (uint *)FUN_0c1245bc();
          uVar3 = *puVar2;
        } while (*puVar2 == 4);
        if (uStack_2044 != 0) goto LAB_0c221cb0;
        piVar4 = (int *)FUN_0c1245bc();
        if ((*piVar4 != 5) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0x1d)) {
          return 0xffffffff;
        }
        uVar12 = uVar7;
        if (0x1fff < uVar7) {
          uVar12 = 0x2000;
        }
      }
      while (uVar3 = FUN_0c11129c(uVar10,auStack_2028,uVar12), uVar3 == 0xffffffff) {
        piVar4 = (int *)FUN_0c1245bc();
        if (*piVar4 != 4) {
          if (uStack_2044 == 0) {
            return 0xffffffff;
          }
          goto LAB_0c221cb0;
        }
      }
      if (uVar3 == 0) goto LAB_0c221cb0;
      bVar1 = false;
LAB_0c221bb0:
      if (0 < (int)uVar3) {
        iVar9 = 0;
        do {
          do {
            iVar5 = FUN_0c112640(uVar11,auStack_2028 + iVar9,uVar3 - iVar9);
            if (iVar5 != -1) {
              iVar9 = iVar9 + iVar5;
              goto LAB_0c221be6;
            }
            piVar4 = (int *)FUN_0c1245bc();
          } while (*piVar4 == 4);
          piVar4 = (int *)FUN_0c1245bc();
          if ((*piVar4 != 0xb) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0xb)) {
            return 0xffffffff;
          }
          uStack_203c = 4;
          uStack_2038 = 0;
          uStack_2040 = uVar11;
          while (iVar5 = FUN_0c110d1c(&uStack_2040,1,0xffffffff), iVar5 == -1) {
            piVar4 = (int *)FUN_0c1245bc();
            if (*piVar4 != 4) goto LAB_0c221c5a;
          }
          if ((uStack_2038 & 0xfffffffb) != 0) {
LAB_0c221c5a:
            puVar6 = (undefined4 *)FUN_0c1245bc();
            *puVar6 = 5;
            return 0xffffffff;
          }
LAB_0c221be6:
        } while (iVar9 < (int)uVar3);
      }
      bVar13 = CARRY4(uVar3,uVar8);
      uVar8 = uVar3 + uVar8;
      iStack_2048 = iStack_2048 + ((int)uVar3 >> 0x1f) + (uint)bVar13;
      uStack_2044 = uStack_2044 + uVar3;
    } while (uStack_2044 < uVar7);
    if (uStack_2044 == 0xffffffff) {
      return 0xffffffff;
    }
  }
LAB_0c221cb0:
  *(uint *)(param_1 + 0xd0) = uVar8;
  *(int *)(param_1 + 0xd4) = iStack_2048;
  return uStack_2044;
}


