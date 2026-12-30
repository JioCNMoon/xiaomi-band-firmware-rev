// FUN_0c0460b8 @ 0xc0460b8  (thumb)

int * FUN_0c0460b8(int param_1,uint param_2)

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
    iVar6 = func_0x0c04cef4(*(undefined4 *)(param_1 + 0xc),uVar10 << 3);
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
    func_0x0c04cf8c(iVar6,0,8);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    uVar2 = func_0x0c04cccc(0xc);
    *puVar1 = uVar2;
    FUN_0c048a40(**(undefined4 **)(param_1 + 0xc));
    *(byte *)(*(int *)(param_1 + 0xc) + 7) = *(byte *)(*(int *)(param_1 + 0xc) + 7) | 2;
    *(uint *)(*(int *)(param_1 + 0xc) + 4) =
         *(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xff000000 | param_2 & 0xffffff;
    return *(int **)(param_1 + 0xc);
  }
  uVar10 = 0x2de;
  piVar7 = (int *)0x2cce0420;
  func_0x0c04cfd4(3,0x2cb34888,0x2de,0x2cce0420,0x2cb348d4,0x2cb348c0);
  func_0x0c04cbfc();
  piVar3 = (int *)func_0x0c04cc04(0x20103190);
  if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
    piVar9 = piVar3;
    uVar5 = extraout_r1;
    if (extraout_r1 == 0xf0000) {
      do {
        piVar4 = (int *)func_0x0c04cf74(0x20103190,piVar9);
        piVar3 = piVar4;
        if ((*piVar9 == -0x2fd5bdfa) && ((*(byte *)(piVar9 + 1) == uVar10 || (uVar10 == 0xff)))) {
          bVar11 = (uRamd02a4238 & 0x3f0) != 0;
          if (bVar11) {
            uVar5 = 0;
          }
          uVar8 = ((uint)uRamd02a4238 << 0x16) >> 0x1a;
          if (bVar11) {
            do {
              while ((int)((uint)*(byte *)(iRamd02a4212 + uVar5 * 8 + 7) << 0x1e) < 0) {
                FUN_0c048a70(*(undefined4 *)(iRamd02a4212 + uVar5 * 8),(char)piVar9[1]);
                uVar5 = uVar5 + 1;
                uVar8 = ((uint)uRamd02a4238 << 0x16) >> 0x1a;
                if (uVar8 <= uVar5) goto LAB_0c0462d4;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar8);
          }
LAB_0c0462d4:
          func_0x0c04cca4(piVar9,0);
          func_0x0c04cfa4(0x20103190,piVar9);
          piVar3 = (int *)func_0x0c04cbac(piVar9);
        }
      } while ((piVar4 != (int *)0x0) && (piVar9 = piVar4, piVar7 != piVar4));
    }
    else {
      do {
        piVar4 = (int *)func_0x0c04cf74(0x20103190,piVar9);
        piVar3 = piVar4;
        if (((*piVar9 == -0x2fd5bdfa) && (extraout_r1 == piVar9[2])) &&
           ((*(byte *)(piVar9 + 1) == uVar10 || (uVar10 == 0xff)))) {
          uVar5 = ((uint)uRamd02a4238 << 0x16) >> 0x1a;
          if ((uRamd02a4238 & 0x3f0) != 0) {
            uVar8 = 0;
            do {
              iVar6 = iRamd02a4212 + uVar8 * 8;
              if (((int)((uint)*(byte *)(iVar6 + 7) << 0x1e) < 0) &&
                 (extraout_r1 == (*(uint *)(iVar6 + 4) & 0xffffff))) {
                FUN_0c048a70(*(undefined4 *)(iRamd02a4212 + uVar8 * 8),(char)piVar9[1]);
                uVar5 = ((uint)uRamd02a4238 << 0x16) >> 0x1a;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar5);
          }
          func_0x0c04cca4(piVar9,0);
          func_0x0c04cfa4(0x20103190,piVar9);
          piVar3 = (int *)func_0x0c04cbac(piVar9);
        }
      } while ((piVar4 != (int *)0x0) && (piVar9 = piVar4, piVar7 != piVar4));
    }
  }
  return piVar3;
}


