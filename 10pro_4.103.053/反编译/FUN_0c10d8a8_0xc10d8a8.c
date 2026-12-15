// FUN_0c10d8a8 @ 0xc10d8a8  (thumb)

int * FUN_0c10d8a8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  
  uVar10 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    uVar10 = 1;
  }
  else {
    uVar5 = 0;
    iVar6 = *(int *)(param_1 + 0xc);
    do {
      if (((*(byte *)(iVar6 + 7) & 2) != 0) && ((*(uint *)(iVar6 + 4) & 0xffffff) == param_2)) {
        if (uVar10 != uVar5) {
          return (int *)(*(int *)(param_1 + 0xc) + uVar5 * 8);
        }
        break;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (uVar5 != uVar10);
    uVar10 = uVar10 + 1 & 0x3f;
  }
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar10 << 4);
  if (uVar10 != 0) {
    iVar6 = func_0x0c113dfc(*(undefined4 *)(param_1 + 0xc),uVar10 << 3);
    *(int *)(param_1 + 0xc) = iVar6;
    uVar10 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
    if (uVar10 != 1) {
      puVar1 = (undefined4 *)(iVar6 + (uVar10 + 0x1ffffffe) * 8);
      puVar1[2] = *puVar1;
      puVar1[3] = puVar1[1];
      for (iVar6 = uVar10 - 2; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar6 * 8);
        *puVar1 = puVar1[-2];
        puVar1[1] = puVar1[-1];
      }
      iVar6 = *(int *)(param_1 + 0xc);
    }
    func_0x0c113ccc(iVar6,0,8);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    uVar2 = func_0x0c113c04(0xc);
    *puVar1 = uVar2;
    FUN_0c1104a0(**(undefined4 **)(param_1 + 0xc));
    *(byte *)(*(int *)(param_1 + 0xc) + 7) = *(byte *)(*(int *)(param_1 + 0xc) + 7) | 2;
    *(uint *)(*(int *)(param_1 + 0xc) + 4) =
         *(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xff000000 | param_2 & 0xffffff;
    return *(int **)(param_1 + 0xc);
  }
  uVar10 = 0x323;
  piVar7 = (int *)0x2cd80fe8;
  func_0x0c113ac4(3,0x2cbda498,0x323,0x2cd80fe8,0x2cbda4e4,0x2cbda4d0);
  func_0x0c113d0c();
  piVar3 = (int *)func_0x0c113b74(0x20101328);
  if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
    piVar9 = piVar3;
    uVar5 = extraout_r1;
    if (extraout_r1 == 0xf0000) {
      do {
        piVar4 = (int *)func_0x0c113dd4(0x20101328,piVar9);
        piVar3 = piVar4;
        if ((*piVar9 == 0) && ((*(byte *)(piVar9 + 1) == uVar10 || (uVar10 == 0xff)))) {
          bVar11 = (uRam00000032 & 0x3f0) != 0;
          if (bVar11) {
            uVar5 = 0;
          }
          uVar8 = ((uint)uRam00000032 << 0x16) >> 0x1a;
          if (bVar11) {
            do {
              while ((int)((uint)*(byte *)(iRam0000000c + uVar5 * 8 + 7) << 0x1e) < 0) {
                FUN_0c1104d8(*(undefined4 *)(iRam0000000c + uVar5 * 8),(char)piVar9[1]);
                uVar5 = uVar5 + 1;
                uVar8 = ((uint)uRam00000032 << 0x16) >> 0x1a;
                if (uVar8 <= uVar5) goto LAB_0c10dac4;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar8);
          }
LAB_0c10dac4:
          func_0x0c113e2c(piVar9,0);
          func_0x0c113a64(0x20101328,piVar9);
          piVar3 = (int *)func_0x0c113d4c(piVar9);
        }
      } while ((piVar4 != (int *)0x0) && (piVar9 = piVar4, piVar7 != piVar4));
    }
    else {
      do {
        piVar4 = (int *)func_0x0c113dd4(0x20101328,piVar9);
        piVar3 = piVar4;
        if (((*piVar9 == 0) && (extraout_r1 == piVar9[2])) &&
           ((*(byte *)(piVar9 + 1) == uVar10 || (uVar10 == 0xff)))) {
          uVar5 = ((uint)uRam00000032 << 0x16) >> 0x1a;
          if ((uRam00000032 & 0x3f0) != 0) {
            uVar8 = 0;
            do {
              iVar6 = iRam0000000c + uVar8 * 8;
              if (((int)((uint)*(byte *)(iVar6 + 7) << 0x1e) < 0) &&
                 (extraout_r1 == (*(uint *)(iVar6 + 4) & 0xffffff))) {
                FUN_0c1104d8(*(undefined4 *)(iRam0000000c + uVar8 * 8),(char)piVar9[1]);
                uVar5 = ((uint)uRam00000032 << 0x16) >> 0x1a;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar5);
          }
          func_0x0c113e2c(piVar9,0);
          func_0x0c113a64(0x20101328,piVar9);
          piVar3 = (int *)func_0x0c113d4c(piVar9);
        }
      } while ((piVar4 != (int *)0x0) && (piVar9 = piVar4, piVar7 != piVar4));
    }
  }
  return piVar3;
}


