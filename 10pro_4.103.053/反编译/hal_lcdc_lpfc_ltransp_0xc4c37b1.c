// hal_lcdc_lpfc_ltransp @ 0xc4c37b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hal_lcdc_lpfc_ltransp
               (int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  code *pcVar9;
  byte bVar10;
  int iVar11;
  undefined8 uVar12;
  
  piVar2 = (int *)func_0x0c4c1a10();
  if ((piVar2 == (int *)0x0) ||
     (iVar3 = func_0x0c4c0ef4(*piVar2,piVar2[1]), uVar12 = uRam0c2370a8, iVar3 != 0)) {
    return 0xffffffff;
  }
  iVar3 = *piVar2;
  if (piVar2[1] != -1) {
    func_0x0c22687c(param_1,_DAT_0c237948);
    return 0xffffffff;
  }
  while( true ) {
    iVar4 = *(int *)(iVar3 + 0x10);
    uVar5 = *(uint *)(iVar4 + ((*(uint *)(iVar4 + 0x18) & param_5) + 1) * -4);
    while( true ) {
      if (uVar5 == 0) {
        bVar10 = *(byte *)(iVar3 + 5);
        if ((bVar10 & 4) == 0) {
          return bVar10 & 4;
        }
        if ((int)((uint)bVar10 << 0x1c) < 0) {
          if ((-1 < (int)param_5) || (*(uint *)(iVar3 + 0x28) <= (param_5 & 0x7fffffff))) {
            return 0;
          }
          if (param_2 == (uint *)0x0) {
            return 1;
          }
          param_2[4] = 0;
          param_2[5] = 3;
          param_2[6] = 0;
          param_2[7] = 3;
          *param_2 = 7;
          uVar12 = func_0x0c224460(param_1,7,iVar3,0xffffffff,param_5 & 0x7fffffff);
          *(undefined8 *)(param_2 + 2) = uVar12;
          return 1;
        }
        puVar1 = *(undefined4 **)
                  (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + (uint)*(ushort *)(iVar3 + 6) * 0x18 +
                  0x14);
        if (puVar1 == (undefined4 *)0x0) {
          return 0;
        }
        pcVar9 = (code *)*puVar1;
        if (pcVar9 == (code *)0x0) {
          return 0;
        }
        uVar5 = (*pcVar9)(param_1,param_2,iVar3,0xffffffff,param_5);
        return uVar5;
      }
      iVar6 = uVar5 + 0x1fffffff;
      iVar11 = iVar4 + 0x30 + iVar6 * 8;
      if (param_5 == *(uint *)(iVar11 + 4)) break;
      uVar5 = *(uint *)(iVar4 + 0x30 + iVar6 * 8) & 0x3ffffff;
    }
    iVar4 = *(int *)(iVar3 + 0x14);
    iVar8 = iVar6 * 8 + iVar4;
    uVar5 = (uint)(*(byte *)(iVar11 + 3) >> 2);
    if (param_2 == (uint *)0x0) {
      if ((uVar5 & 0x30) != 0x20) {
        return 1;
      }
      if (*(int *)(*(int *)(*(int *)(iVar4 + iVar6 * 8) + 0x10) + 4) == 4) {
        func_0x0c22af2c(param_1,param_5);
        return 0xffffffff;
      }
      return 1;
    }
    *(undefined8 *)(param_2 + 4) = uVar12;
    *(undefined8 *)(param_2 + 6) = uVar12;
    *(undefined8 *)(param_2 + 2) = uVar12;
    uVar5 = uVar5 & 7;
    *param_2 = uVar5;
    if (*(byte *)(iVar11 + 3) < 0x40) break;
    bVar10 = *(byte *)(iVar11 + 3) >> 2 & 0x30;
    if (bVar10 == 0x10) {
      *param_2 = uVar5 | 0x10;
      piVar2 = *(int **)(iVar4 + iVar6 * 8);
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + 1;
        param_2[4] = (uint)piVar2;
        param_2[5] = 0xffffffff;
      }
      piVar2 = *(int **)(iVar8 + 4);
      if (piVar2 == (int *)0x0) {
        return 1;
      }
      *piVar2 = *piVar2 + 1;
      param_2[6] = (uint)piVar2;
      param_2[7] = 0xffffffff;
      return 1;
    }
    if (bVar10 == 0x20) {
      puVar7 = *(uint **)(*(int *)(iVar4 + iVar6 * 8) + 0x10);
      piVar2 = (int *)*puVar7;
      uVar5 = puVar7[1];
      if (uVar5 == 4) {
        func_0x0c22af2c(param_1,*(undefined4 *)(iVar11 + 4));
        return 0xffffffff;
      }
      goto LAB_0c236f60;
    }
    if (bVar10 != 0x30) {
      return 1;
    }
    iVar4 = func_0x0c236e00(param_1,iVar3,param_5,iVar8,iVar11);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
  }
  uVar5 = *(uint *)(iVar8 + 4);
  piVar2 = *(int **)(iVar4 + iVar6 * 8);
LAB_0c236f60:
  if (0xfffffff4 < uVar5) {
    *piVar2 = *piVar2 + 1;
  }
  param_2[2] = (uint)piVar2;
  param_2[3] = uVar5;
  return 1;
}


