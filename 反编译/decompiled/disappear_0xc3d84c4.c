/* disappear @ 0xc3d84c4 */

/* WARNING: Type propagation algorithm not settling */

uint disappear(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r7;
  int unaff_r8;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  
  *(uint *)(unaff_r7 + 0x30) = param_4 + param_1;
  *(uint *)(unaff_r7 + 0x34) = param_3 + ((int)param_1 >> 0x1f) + (uint)CARRY4(param_4,param_1);
  uVar3 = func_0x0c3d7254();
  uVar12 = *(uint *)(unaff_r8 + 0xa8);
  uVar14 = *(uint *)(unaff_r8 + 0xac);
  uVar6 = *(uint *)(unaff_r8 + 0xb0) + uVar12;
  uVar11 = *(uint *)(unaff_r8 + 0xb0);
code_r0x0c3d7d3c:
  bVar17 = uVar14 < uVar6;
  uVar6 = uVar11;
  if (bVar17) goto code_r0x0c3d7d52;
code_r0x0c3d7d40:
  if (uVar14 != 0xffffffff) {
    uVar6 = (uVar14 + 1) - uVar12;
    *(uint *)(unaff_r8 + 0xb0) = uVar6;
  }
code_r0x0c3d7d52:
  iVar7 = uVar14 - uVar6;
  *(int *)(unaff_r7 + 0x20) = iVar7;
  uVar11 = uVar6;
  do {
    if (iVar7 == -1) {
      return uVar3;
    }
    iVar7 = *(int *)(unaff_r8 + 0xbc);
    uVar6 = *(uint *)(unaff_r8 + 0xc4);
    uVar5 = *(uint *)(unaff_r8 + 0xc0);
    uVar15 = uVar6 + iVar7;
    *(int *)(unaff_r7 + 0x28) = iVar7;
    if ((uVar15 <= uVar5) && (uVar3 = uVar5 + 1, uVar3 != 0)) {
      uVar15 = uVar5 + 1;
      uVar6 = uVar15 - iVar7;
      *(uint *)(unaff_r8 + 0xc4) = uVar6;
    }
    *(uint *)(unaff_r7 + 0x1c) = uVar5 - uVar6;
    if (uVar5 - uVar6 == -1) {
      return uVar3;
    }
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r8 + 0xd8);
    uVar13 = *(uint *)(unaff_r8 + 0xd0);
    uVar4 = *(uint *)(unaff_r8 + 0xd4);
    uVar3 = *(int *)(unaff_r7 + 0x2c) + uVar13;
    if ((uVar3 <= uVar4) && (uVar4 != 0xffffffff)) {
      uVar3 = uVar4 + 1;
      *(uint *)(unaff_r7 + 0x2c) = uVar3 - uVar13;
      *(uint *)(unaff_r8 + 0xd8) = uVar3 - uVar13;
    }
    if (uVar4 - *(int *)(unaff_r7 + 0x2c) == 0xffffffff) {
      return 0;
    }
    if ((uVar14 < uVar12 + uVar11) || (uVar14 == 0xffffffff)) {
      iVar7 = *(int *)(unaff_r8 + 0xa4);
code_r0x0c3d7fca:
      *(undefined4 *)(unaff_r7 + 0x24) = 1;
      *(uint *)(unaff_r7 + 0x14) = iVar7 + (uVar11 - uVar12 * (uVar11 / uVar12)) * 0x18;
    }
    else {
      iVar7 = *(int *)(unaff_r8 + 0xa4);
      iVar2 = (uVar12 - (uVar14 + 1)) + uVar14;
      uVar11 = (uVar14 + 1) - uVar12;
      *(int *)(unaff_r7 + 0x20) = iVar2;
      *(int *)(unaff_r7 + 0x14) = iVar7;
      *(uint *)(unaff_r8 + 0xb0) = uVar11;
      if (iVar2 != -1) goto code_r0x0c3d7fca;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    if ((uVar5 < uVar15) || (uVar5 == 0xffffffff)) {
      iVar7 = *(int *)(unaff_r8 + 0xb8);
code_r0x0c3d7ed8:
      bVar17 = true;
      *(uint *)(unaff_r7 + 0x18) =
           iVar7 + (uVar6 - *(uint *)(unaff_r7 + 0x28) * (uVar6 / *(uint *)(unaff_r7 + 0x28))) *
                   0x28;
      bVar1 = true;
      if (uVar4 < uVar3) goto code_r0x0c3d7ef4;
code_r0x0c3d7e22:
      bVar17 = bVar1;
      if (uVar4 == 0xffffffff) goto code_r0x0c3d7ef4;
      iVar7 = (uVar4 + 1) - uVar13;
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      *(int *)(unaff_r8 + 0xd8) = iVar7;
      if ((uVar13 - (uVar4 + 1)) + uVar4 != -1) goto code_r0x0c3d7ef4;
      iVar2 = *(int *)(unaff_r7 + 0x28);
    }
    else {
      iVar7 = *(int *)(unaff_r8 + 0xb8);
      iVar2 = (*(int *)(unaff_r7 + 0x28) - (uVar5 + 1)) + uVar5;
      uVar6 = (uVar5 + 1) - *(int *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      *(int *)(unaff_r7 + 0x18) = iVar7;
      *(uint *)(unaff_r8 + 0xc4) = uVar6;
      if (iVar2 != -1) goto code_r0x0c3d7ed8;
      bVar17 = false;
      bVar1 = bVar17;
      if (uVar3 <= uVar4) goto code_r0x0c3d7e22;
code_r0x0c3d7ef4:
      iVar7 = *(int *)(unaff_r8 + 0xcc);
      if ((*(int *)(unaff_r7 + 0x24) != 0) && (bVar17)) break;
      iVar2 = *(int *)(unaff_r7 + 0x28);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
    }
    if ((uVar14 < uVar11 + uVar12) || (uVar14 == 0xffffffff)) {
      iVar8 = *(int *)(unaff_r8 + 0xb0);
    }
    else {
      iVar8 = (uVar14 + 1) - uVar12;
      *(int *)(unaff_r8 + 0xb0) = iVar8;
    }
    if ((uVar13 + iVar7 <= uVar4) && (uVar4 != 0xffffffff)) {
      *(uint *)(unaff_r8 + 0xd8) = (uVar4 + 1) - uVar13;
    }
    if ((iVar2 + uVar6 <= uVar5) && (uVar5 != 0xffffffff)) {
      *(uint *)(unaff_r8 + 0xc4) = (uVar5 + 1) - iVar2;
    }
    uVar3 = func_0x0c130d74(7,uRam0c3d7ffc,uRam0c3d7ff8,(uVar14 + 1) - iVar8);
    uVar12 = *(uint *)(unaff_r8 + 0xa8);
    uVar14 = *(uint *)(unaff_r8 + 0xac);
    uVar6 = *(uint *)(unaff_r8 + 0xb0);
    if (uVar6 + uVar12 <= uVar14) goto code_r0x0c3d7d40;
    iVar7 = uVar14 - uVar6;
    *(int *)(unaff_r7 + 0x20) = iVar7;
    uVar11 = uVar6;
  } while( true );
  *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x2c) / uVar13;
  uVar16 = (*(undefined4 **)(unaff_r7 + 0x14))[1];
  uVar15 = (*(undefined4 **)(unaff_r7 + 0x18))[1];
  *(undefined4 *)(unaff_r7 + 0x24) = **(undefined4 **)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x10) = **(undefined4 **)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0xc) = uVar15;
  iVar2 = *(int *)(unaff_r7 + 0x2c) - uVar13 * *(int *)(unaff_r7 + 8);
  *(int *)(unaff_r7 + 4) = iVar2 * 5;
  *(int *)(unaff_r7 + 8) = iVar7 + iVar2 * 0x28;
  uVar9 = *(uint *)(unaff_r7 + 0x10);
  uVar3 = *(uint *)(unaff_r7 + 0x24);
  if (uVar15 <= uVar16 &&
      (uint)(*(uint *)(unaff_r7 + 0x24) <= *(uint *)(unaff_r7 + 0x10)) <= uVar15 - uVar16) {
    uVar10 = uVar3 - uVar9;
    uVar3 = (uVar16 - uVar15) - (uint)(uVar3 < uVar9);
code_r0x0c3d7f5e:
    if (uVar3 == 0 && (20000 < uVar10) <= uVar3) goto code_r0x0c3d803a;
    bVar17 = *(uint *)(unaff_r7 + 0x24) <= *(uint *)(iVar7 + *(int *)(unaff_r7 + 4) * 8);
    uVar15 = *(uint *)(*(int *)(unaff_r7 + 8) + 4);
    uVar3 = (uVar15 - uVar16) - (uint)!bVar17;
    if (uVar15 <= uVar16 && (uint)bVar17 <= uVar15 - uVar16) {
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      goto code_r0x0c3d8144;
    }
code_r0x0c3d7f84:
    uVar3 = *(uint *)(unaff_r7 + 0x24);
    if (uVar16 < *(uint *)(unaff_r7 + 0xc) ||
        *(uint *)(unaff_r7 + 0xc) - uVar16 < (uint)(uVar3 <= *(uint *)(unaff_r7 + 0x10))) {
      if (uVar14 < uVar11 + uVar12) {
        uVar6 = *(uint *)(unaff_r8 + 0xb0);
        uVar11 = uVar6;
        if (*(int *)(unaff_r7 + 0x20) == -1) goto code_r0x0c3d7fbe;
      }
      else if (uVar14 == 0xffffffff) {
        uVar6 = *(uint *)(unaff_r8 + 0xb0);
        if (uVar11 == 0) goto code_r0x0c3d7d52;
      }
      else {
        uVar6 = (uVar14 + 1) - uVar12;
        *(uint *)(unaff_r8 + 0xb0) = uVar6;
        uVar11 = uVar6;
        if (uVar12 == 0) goto code_r0x0c3d7d3c;
      }
      uVar11 = uVar6 + 1;
      *(uint *)(unaff_r8 + 0xb0) = uVar11;
      uVar6 = uVar11 + uVar12;
      goto code_r0x0c3d7d3c;
    }
    iVar7 = *(int *)(unaff_r7 + 0x28);
    uVar11 = *(uint *)(unaff_r8 + 0xb0);
    if (uVar5 < uVar6 + iVar7) {
      if (*(int *)(unaff_r7 + 0x1c) == -1) goto code_r0x0c3d7fbe;
    }
    else {
      if (uVar5 != 0xffffffff) {
        iVar2 = (uVar5 + 1) - iVar7;
        *(int *)(unaff_r8 + 0xc4) = iVar2;
        if (iVar7 == 0) goto code_r0x0c3d7fbe;
        goto code_r0x0c3d81f6;
      }
      if (uVar6 == 0) {
code_r0x0c3d7fbe:
        uVar6 = uVar11 + uVar12;
        goto code_r0x0c3d7d3c;
      }
    }
    iVar2 = *(int *)(unaff_r8 + 0xc4);
code_r0x0c3d81f6:
    *(int *)(unaff_r8 + 0xc4) = iVar2 + 1;
    uVar6 = uVar11 + uVar12;
    goto code_r0x0c3d7d3c;
  }
  if (uVar16 <= uVar15 && (uint)(uVar9 <= uVar3) <= uVar16 - uVar15) {
    uVar10 = uVar9 - *(uint *)(unaff_r7 + 0x24);
    uVar3 = (uVar15 - uVar16) - (uint)(uVar9 < *(uint *)(unaff_r7 + 0x24));
    goto code_r0x0c3d7f5e;
  }
code_r0x0c3d803a:
  uVar3 = *(uint *)(iVar7 + *(int *)(unaff_r7 + 4) * 8);
  uVar15 = *(uint *)(*(int *)(unaff_r7 + 8) + 4);
  if (uVar16 < uVar15 || uVar15 - uVar16 < (uint)(*(uint *)(unaff_r7 + 0x24) <= uVar3)) {
    uVar9 = *(uint *)(unaff_r7 + 0x24);
    if ((uVar16 <= uVar15 && (uint)(uVar3 <= uVar9) <= uVar16 - uVar15) &&
       (uVar15 - uVar16 != (uint)(uVar3 < uVar9) ||
        (uVar15 - uVar16) - (uint)(uVar3 < uVar9) < (uint)(20000 < uVar3 - uVar9)))
    goto code_r0x0c3d7f84;
    iVar2 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    uVar6 = (uVar16 - uVar15) - (uint)(*(uint *)(unaff_r7 + 0x24) < uVar3);
    bVar17 = 20000 < *(uint *)(unaff_r7 + 0x24) - uVar3;
    uVar3 = uVar6 - !bVar17;
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    iVar2 = *(int *)(unaff_r7 + 0x28);
    if (uVar6 != 0 || uVar6 < bVar17) {
code_r0x0c3d8144:
      uVar11 = *(uint *)(unaff_r8 + 0xb0);
      if (iVar7 + uVar13 <= uVar4) {
        if (uVar4 != 0xffffffff) {
          iVar7 = (uVar4 + 1) - uVar13;
          *(int *)(unaff_r8 + 0xd8) = iVar7;
          if (uVar13 == 0) goto code_r0x0c3d7fbe;
          goto code_r0x0c3d81ce;
        }
        if (iVar7 == 0) goto code_r0x0c3d7fbe;
      }
      iVar7 = *(int *)(unaff_r8 + 0xd8);
code_r0x0c3d81ce:
      *(int *)(unaff_r8 + 0xd8) = iVar7 + 1;
      uVar6 = uVar11 + uVar12;
      goto code_r0x0c3d7d3c;
    }
  }
  if (*(char *)(unaff_r8 + 0x9c) != '\0') {
    func_0x0c3d72d4();
    iVar2 = *(int *)(unaff_r8 + 0xbc);
    uVar5 = *(uint *)(unaff_r8 + 0xc0);
    uVar13 = *(uint *)(unaff_r8 + 0xd0);
    uVar4 = *(uint *)(unaff_r8 + 0xd4);
    uVar12 = *(uint *)(unaff_r8 + 0xa8);
    uVar14 = *(uint *)(unaff_r8 + 0xac);
  }
  uVar11 = *(uint *)(unaff_r8 + 0xb0);
  uVar6 = uVar11 + uVar12;
  if (uVar14 < uVar6) {
    if (uVar14 - uVar11 != -1) goto code_r0x0c3d80b8;
    uVar3 = *(uint *)(unaff_r8 + 0xd8);
    if (uVar4 < uVar3 + uVar13) goto code_r0x0c3d817a;
code_r0x0c3d80ce:
    uVar15 = uVar3;
    if (uVar4 != 0xffffffff) {
      uVar3 = (uVar4 + 1) - uVar13;
      *(uint *)(unaff_r8 + 0xd8) = uVar3;
      uVar15 = uVar13;
    }
    if (uVar15 != 0) goto code_r0x0c3d80e4;
  }
  else {
    uVar3 = uVar11;
    if (uVar14 != 0xffffffff) {
      uVar11 = (uVar14 + 1) - uVar12;
      *(uint *)(unaff_r8 + 0xb0) = uVar11;
      uVar6 = uVar11;
      uVar3 = uVar12;
    }
    if (uVar3 != 0) {
code_r0x0c3d80b8:
      uVar11 = uVar11 + 1;
      *(uint *)(unaff_r8 + 0xb0) = uVar11;
      uVar6 = uVar11 + uVar12;
    }
    uVar3 = *(uint *)(unaff_r8 + 0xd8);
    if (uVar3 + uVar13 <= uVar4) goto code_r0x0c3d80ce;
code_r0x0c3d817a:
    if (uVar4 - uVar3 == -1) {
      iVar7 = *(int *)(unaff_r8 + 0xc4);
      goto joined_r0x0c3d80f4;
    }
code_r0x0c3d80e4:
    *(uint *)(unaff_r8 + 0xd8) = uVar3 + 1;
  }
  iVar7 = *(int *)(unaff_r8 + 0xc4);
joined_r0x0c3d80f4:
  uVar3 = iVar7 + iVar2;
  if (uVar5 < uVar3) {
    if (uVar5 - iVar7 == -1) goto code_r0x0c3d7d3c;
  }
  else {
    uVar3 = uVar5 + 1;
    iVar8 = iVar7;
    if (uVar3 != 0) {
      iVar7 = (uVar5 + 1) - iVar2;
      *(int *)(unaff_r8 + 0xc4) = iVar7;
      iVar8 = iVar2;
    }
    if (iVar8 == 0) goto code_r0x0c3d7d3c;
  }
  *(int *)(unaff_r8 + 0xc4) = iVar7 + 1;
  goto code_r0x0c3d7d3c;
}

