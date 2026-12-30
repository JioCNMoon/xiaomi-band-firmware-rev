// FUN_0c11e838 @ 0xc11e838  (thumb)

/* WARNING: Instruction at (ram,0x0c1de914) overlaps instruction at (ram,0x0c1de912)
    */

uint FUN_0c11e838(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int unaff_r9;
  int *piVar15;
  undefined1 auStack_70 [76];
  
  if ((uRam200c8568 & 0x50000) == 0) {
    return param_1;
  }
  piVar13 = (int *)(param_1 + 0xd6c);
  piVar15 = (int *)(param_1 + 0x16c);
LAB_0c11e858:
  piVar12 = (int *)*piVar15;
joined_r0x0c11e85e:
  do {
    if (piVar12 == piVar15) break;
    if (((int)((uint)*(byte *)((int)piVar12 + -0xb) << 0x1d) < 0) ||
       (iVar14 = piVar12[-1], (uRam200c8568 & 0x50000) == 0)) goto LAB_0c11e8a6;
    uVar6 = *(uint *)(iVar14 + 0xc);
    uVar8 = piVar12[7];
    uVar3 = uVar6 * *(int *)(iVar14 + 0xf4);
    param_1 = *(uint *)(iVar14 + 0xf8);
    iVar11 = (int)(piVar12 + -3);
    if (uVar8 <= uVar3 && uVar3 - uVar8 != 0) {
      if ((int)((uint)*(byte *)(piVar12 + -3) << 0x1c) < 0) goto LAB_0c11e944;
      if (uVar8 == 0) goto LAB_0c11e8e6;
LAB_0c11e874:
      if ((uRam200c8568 & 0x10000) != 0) {
        uVar7 = piVar12[9];
        uVar2 = 0x2cb28d58;
        uVar5 = 0x2cb31d9c;
        goto LAB_0c11e972;
      }
      iVar9 = piVar12[4];
      if (iVar9 != 0) {
LAB_0c11e882:
        if ((iVar14 != *(int *)(iVar9 + 8)) && ((int)(uRam200c8568 << 0xf) < 0)) goto LAB_0c11e93a;
        goto LAB_0c11e88e;
      }
LAB_0c11e8f2:
      puVar10 = (undefined *)piVar12[0x1b];
      puVar4 = &UNK_0c11e900;
      switch(puVar10) {
      case (undefined *)0x1:
        piVar12[10] = *(undefined4 *)(&UNK_0c11e900 + (int)puVar10 * 4);
        *(int **)(piVar12[0x32] + (int)puVar10 * 4) = piVar12;
        piVar12[0x31] = piVar12[0x31] + 1;
        return 0xffffffff;
      case (undefined *)0x2:
      case (undefined *)0x4:
      case (undefined *)0x5:
        piVar12[0x31] = (int)puVar10;
        iVar11 = piVar12[8];
        puVar4 = (undefined *)(piVar12 + 0xc);
        iVar14 = iVar11 << 3;
        piVar12[8] = iVar11 + 1;
        puVar10 = puVar4 + iVar11 * 8;
        piVar13 = (int *)0x200c8568;
        break;
      case (undefined *)0x3:
        piVar13 = piVar12;
        break;
      default:
        param_1 = uRam200c8568 << 0xf;
        if ((int)param_1 < 0) {
          param_1 = FUN_0c130d20(6,0x2cb28e10,piVar12[9]);
        }
LAB_0c11e8a6:
        piVar12 = (int *)*piVar12;
        goto joined_r0x0c11e85e;
      }
      piVar15 = *(int **)(*(int *)(*(int *)(unaff_r9 + 0x10) + 0x38) + (int)piVar13 * 4);
      *piVar15 = *piVar15 + 1;
      *(int **)(puVar10 + 4) = piVar13;
      puVar10[3] = puVar10[3] & 3 | 0xa0;
      uVar3 = ~((piVar12[6] & (uint)piVar13) << 2 ^ 3);
      *(byte *)((int)piVar12 + 0x11) =
           *(byte *)((int)piVar12 + 0x11) | (byte)((uint)piVar13 >> 0x1f);
      *(uint *)(puVar4 + iVar14) =
           *(uint *)(puVar4 + iVar14) & 0xfc000000 | *(uint *)((int)piVar12 + uVar3) & 0x3ffffff;
      *(int *)((int)piVar12 + uVar3) = piVar12[8];
      return 0;
    }
    param_1 = (param_1 * uVar6 + uVar6) - 1;
    if (param_1 < uVar8) {
      if (-1 < (int)((uint)*(byte *)(piVar12 + -3) << 0x1c)) goto LAB_0c11e874;
LAB_0c11e944:
      iVar9 = piVar12[4];
    }
    else {
      param_1 = FUN_0c114924(iVar14,uVar8 / uVar6,uVar8 - uVar6 * (uVar8 / uVar6));
      if (param_1 == 0) {
        param_1 = (uint)*(byte *)(piVar12 + -3) << 0x1c;
        if ((int)param_1 < 0) goto LAB_0c11e944;
        if (-1 < (int)(uRam200c8568 << 0xf)) goto LAB_0c11e8e6;
        uVar7 = piVar12[9];
        uVar8 = piVar12[7];
        uVar2 = 0x2cb31d9c;
        uVar5 = 0x2cb28d44;
LAB_0c11e972:
        param_1 = FUN_0c130d20(6,0x2cb28d68,uVar7,uVar8,uVar2,uVar5);
        bVar1 = *(byte *)(piVar12 + -3);
joined_r0x0c11e988:
        if ((bVar1 & 8) == 0) {
LAB_0c11e8e6:
          iVar9 = piVar12[4];
          if (iVar9 != 0) goto LAB_0c11e882;
          if (-1 < (int)(uRam200c8568 << 0xf)) goto LAB_0c11e8f2;
LAB_0c11e93a:
          param_1 = FUN_0c130d20(6,0x2cb28d90,piVar12[9]);
        }
        goto LAB_0c11e944;
      }
      if (-1 < (int)((uint)*(byte *)(piVar12 + -3) << 0x1c)) {
        if ((uRam200c8568 & 0x20000) != 0) goto LAB_0c11e99e;
        goto LAB_0c11e8e6;
      }
      if ((uRam200c8568 & 0x20000) != 0) {
LAB_0c11e99e:
        unaff_r9 = FUN_0c116230(iVar14);
        FUN_0c11c8d0(iVar14,piVar12[7],unaff_r9,auStack_70);
        FUN_0c11e540(iVar11,unaff_r9,auStack_70,1);
        param_1 = FUN_0c1162c0(iVar14,unaff_r9);
        bVar1 = *(byte *)(piVar12 + -3);
        goto joined_r0x0c11e988;
      }
      iVar9 = piVar12[4];
    }
    if (iVar9 == 0) goto LAB_0c11e8f2;
LAB_0c11e88e:
    if (*(int *)(iVar9 + 0x78) == 3) goto LAB_0c11e8f2;
    iVar14 = uRam200c8568 << 0xf;
    if (iVar14 < 0) {
      FUN_0c130d20(6,0x2cb28dd8,piVar12[9]);
      goto LAB_0c11e8f2;
    }
    if (piVar12[0x1b] == 1) {
      param_1 = FUN_0c11e6a8(iVar11);
      goto LAB_0c11e8a6;
    }
    if (piVar12[0x1b] != 3) goto LAB_0c11e8a6;
    param_1 = FUN_0c11e764(iVar11);
    piVar12 = (int *)*piVar12;
  } while( true );
  piVar15 = piVar15 + 3;
  if (piVar13 == piVar15) {
    return param_1;
  }
  goto LAB_0c11e858;
}


