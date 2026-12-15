// FUN_0c74001c @ 0xc74001c  (thumb)

undefined4 FUN_0c74001c(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_r3;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  
  if (iRam2010cc9c == 0) {
    return 0;
  }
  if (cRam200e0241 != '\0') {
    cRam200e0241 = '\0';
    FUN_0c2809d0(uRam200fdf10,0x2010cc30,0,0x200e0241,in_r3);
  }
  func_0x0c596cf0(iRam2010cc9c,2);
  iVar5 = iRam2010cc34;
  if (-1 < (int)(uRam2010cc60 << 0x1d)) {
    return 0;
  }
  uVar12 = *(uint *)(iRam2010cc34 + 0x14c);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iRam2010cc34 + 0x148);
    puVar3 = puVar14;
    if (uVar12 != 1) {
      iVar7 = 0;
      uVar4 = 0;
      uVar2 = uVar12;
      do {
        uVar1 = uVar2 & 1;
        uVar2 = uVar2 >> 1;
        uVar4 = uVar1 | uVar4 << 1;
        iVar7 = iVar7 + 1;
      } while (uVar2 != 1);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar3 = (undefined4 *)*puVar3;
        if ((int)(uVar4 << 0x1f) < 0) {
          puVar3 = puVar3 + 1;
        }
        uVar4 = uVar4 >> 1;
      }
    }
    *(uint *)(iRam2010cc34 + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar3;
    *puVar3 = 0;
    iVar7 = iRam2010cc68;
    if (piVar13 != (int *)0x2010cc68) {
      *piVar13 = iRam2010cc68;
      iVar8 = iRam2010cc6c;
      piVar13[1] = iRam2010cc6c;
      piVar13[2] = (int)piRam2010cc70;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar13;
        iVar8 = piVar13[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
      }
      piVar15 = piRam2010cc70;
      if (piRam2010cc70 == (int *)0x0) {
        *(int **)(iVar5 + 0x148) = piVar13;
      }
      else {
        iVar5 = *piRam2010cc70;
        if (iVar5 == 0x2010cc68) {
          *piRam2010cc70 = (int)piVar13;
        }
        if (iVar5 != 0x2010cc68) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar6 = (int *)piVar13[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar2 = piVar15[4];
      uVar12 = piVar13[4];
      uVar1 = piVar15[5];
      uVar4 = piVar13[5];
      uVar9 = (uVar1 - uVar4) - (uint)(uVar12 > uVar2);
      if (uVar4 < uVar1 || uVar1 - uVar4 < (uint)(uVar12 <= uVar2)) {
        if (uVar1 < uVar4 || uVar4 - uVar1 < (uint)(uVar2 <= uVar12)) {
          uVar10 = piVar13[9];
          uVar11 = piVar15[9];
          uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar13[8] > (uint)piVar15[8]);
          if (uVar11 <= uVar10 && (uint)((uint)piVar13[8] <= (uint)piVar15[8]) <= uVar11 - uVar10)
          goto LAB_0c280b9e;
        }
        piVar15 = piVar13;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar12 = uVar2;
        uVar4 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar2 = piVar6[4];
        uVar9 = piVar6[5];
        if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)(uVar12 <= uVar2)) {
          uVar1 = uVar4 - uVar9;
          bVar16 = uVar9 < uVar4;
          uVar9 = (uVar4 - uVar9) - (uint)(uVar2 > uVar12);
          if (bVar16 || uVar1 < (uVar2 <= uVar12)) {
            uVar12 = piVar6[9];
            uVar4 = piVar15[9];
            uVar9 = (uVar12 - uVar4) - (uint)((uint)piVar15[8] > (uint)piVar6[8]);
            if (uVar12 <= uVar4 && (uint)((uint)piVar15[8] <= (uint)piVar6[8]) <= uVar12 - uVar4)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar15;
        }
LAB_0c280b22:
        if (piVar13 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar6,uVar9);
        piVar15 = (int *)*piVar13;
        piVar6 = (int *)piVar13[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar12 = piVar13[4];
        piVar15 = piVar13;
        uVar4 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar5 + 0x148) == 0x2010cc68) {
      *(undefined4 *)(iVar5 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam2010cc60 << 0x1d)) {
      return 0;
    }
  }
  uVar12 = uRam2010cc60 & 0xfffffffb;
  iVar5 = uRam2010cc60 << 0x1c;
  uRam2010cc60 = uVar12;
  if (iVar5 < 0) {
    *(int *)(iRam2010cc34 + 4) = *(int *)(iRam2010cc34 + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar5 = piVar13[2];
  if (iVar5 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar4 = *(uint *)(iVar5 + 0x14);
  if (uVar4 < uVar12 || uVar12 - uVar4 < (uint)(*(uint *)(iVar5 + 0x10) <= (uint)piVar13[4])) {
    if (uVar4 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar5 + 0x10)) <= uVar4 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar2 = *(uint *)(iVar5 + 0x24);
    bVar16 = *(uint *)(iVar5 + 0x20) <= (uint)piVar13[8];
    uVar4 = (uVar12 - uVar2) - (uint)!bVar16;
    if (uVar2 < uVar12 || uVar12 - uVar2 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar5,piVar13,uVar4);
  goto LAB_0c280b5a;
}


