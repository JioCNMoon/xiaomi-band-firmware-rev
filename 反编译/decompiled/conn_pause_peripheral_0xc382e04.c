/* conn_pause_peripheral @ 0xc382e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conn_pause_peripheral(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 *puVar17;
  int iVar18;
  uint *puVar19;
  undefined4 in_cr15;
  uint uStack00000000;
  
  coprocessor_loadlong(8,in_cr15,unaff_r7);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x68);
  func_0x0c130d74(6,uRam0c382e50,_DAT_0c382e4c,_DAT_0c382e48);
  if (*(char *)(unaff_r4 + 0x618) == '\x01') {
    *(undefined1 *)(unaff_r4 + 0x618) = 2;
    func_0x0c4c8e04(unaff_r4 + 0x4f0);
    uVar13 = *(uint *)(unaff_r4 + 0x338);
    uVar16 = *(uint *)(unaff_r4 + 0x33c);
  }
  else {
    func_0x0c38052c();
    uVar13 = *(uint *)(unaff_r4 + 0x338);
    uVar16 = *(uint *)(unaff_r4 + 0x33c);
  }
  *(int *)(unaff_r7 + 600) = unaff_r4 + 0x140;
  uVar7 = *(uint *)(unaff_r4 + 0x340);
  *(int *)(unaff_r7 + 0x254) = unaff_r4 + 0x230;
joined_r0x0c382706:
  do {
    uVar3 = uVar13 + uVar7;
    if ((uVar3 <= uVar16) && (uVar16 != 0xffffffff)) {
      uVar3 = uVar16 + 1;
      *(uint *)(unaff_r4 + 0x340) = uVar3 - uVar13;
      uVar7 = uVar3 - uVar13;
    }
joined_r0x0c382722:
    iVar15 = uVar16 - uVar7;
    if (iVar15 == -1) {
      return;
    }
    iVar9 = *(int *)(unaff_r4 + 0x34c);
    uVar5 = *(uint *)(unaff_r4 + 0x354);
    uVar2 = *(uint *)(unaff_r4 + 0x350);
    uVar10 = uVar5 + iVar9;
    *(int *)(unaff_r7 + 0x264) = iVar9;
    if ((uVar10 <= uVar2) && (uVar2 != 0xffffffff)) {
      uVar10 = uVar2 + 1;
      uVar5 = uVar10 - iVar9;
      *(uint *)(unaff_r4 + 0x354) = uVar5;
    }
    if (uVar2 - uVar5 == -1) {
      return;
    }
    if ((uVar3 <= uVar16) && (uVar16 != 0xffffffff)) {
      puVar19 = *(uint **)(unaff_r4 + 0x334);
      iVar15 = (uVar13 - (uVar16 + 1)) + uVar16;
      uVar7 = (uVar16 + 1) - uVar13;
      *(uint *)(unaff_r4 + 0x340) = uVar7;
      if (iVar15 != -1) goto code_r0x0c3827ba;
      if (uVar10 <= uVar2) {
        bVar1 = false;
        goto joined_r0x0c382782;
      }
code_r0x0c382796:
      uVar7 = *(uint *)(unaff_r4 + 0x340);
      goto joined_r0x0c382706;
    }
    puVar19 = *(uint **)(unaff_r4 + 0x334);
code_r0x0c3827ba:
    puVar19 = puVar19 + (uVar7 - uVar13 * (uVar7 / uVar13)) * 6;
    if (uVar2 < uVar10) {
      *(undefined4 *)(unaff_r7 + 0x260) = *(undefined4 *)(unaff_r4 + 0x348);
    }
    else {
      bVar1 = true;
joined_r0x0c382782:
      if (uVar2 != 0xffffffff) {
        iVar9 = *(int *)(unaff_r7 + 0x264);
        uVar5 = (uVar2 + 1) - iVar9;
        *(uint *)(unaff_r4 + 0x354) = uVar5;
        if ((iVar9 - (uVar2 + 1)) + uVar2 == -1) goto code_r0x0c382796;
      }
      *(undefined4 *)(unaff_r7 + 0x260) = *(undefined4 *)(unaff_r4 + 0x348);
      if (!bVar1) goto code_r0x0c382796;
    }
    uVar10 = *puVar19;
    iVar9 = uVar5 - *(uint *)(unaff_r7 + 0x264) * (uVar5 / *(uint *)(unaff_r7 + 0x264));
    puVar17 = (undefined8 *)(*(int *)(unaff_r7 + 0x260) + iVar9 * 0x18);
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x260) + iVar9 * 0x18);
    uVar14 = puVar19[1];
    uVar3 = *(uint *)((int)puVar17 + 4);
    *(uint *)(unaff_r7 + 0x25c) = uVar10;
    if (uVar3 <= uVar14 && (uint)(uVar10 <= uVar11) <= uVar3 - uVar14) {
      uVar10 = (uint)(*(uint *)(unaff_r7 + 0x25c) < uVar11);
      if (uVar14 - uVar3 == uVar10 &&
          (uint)(99 < *(uint *)(unaff_r7 + 0x25c) - uVar11) <= (uVar14 - uVar3) - uVar10) {
code_r0x0c382856:
        iVar18 = *piRam0c382950;
        iVar12 = unaff_r4 + iVar18 * 0x18;
        *(undefined4 *)(iVar12 + 0x140) = *(undefined4 *)(unaff_r7 + 0x25c);
        *(uint *)(iVar12 + 0x144) = uVar14;
        iVar9 = iVar18 + 1;
        *(uint *)(iVar12 + 0x148) = puVar19[2];
        *(uint *)(iVar12 + 0x14c) = puVar19[3];
        *(uint *)(iVar12 + 0x150) = puVar19[4];
        uVar4 = *(undefined4 *)(unaff_r7 + 600);
        *(short *)(unaff_r4 + 300) = (short)iVar9;
        *(undefined4 *)(unaff_r4 + 0x130) = uVar4;
        *(undefined8 *)(iVar12 + 0x230) = *puVar17;
        *(undefined4 *)(iVar12 + 0x238) = *(undefined4 *)(puVar17 + 1);
        *(undefined4 *)(iVar12 + 0x23c) = *(undefined4 *)((int)puVar17 + 0xc);
        *(undefined4 *)(iVar12 + 0x240) = *(undefined4 *)(puVar17 + 2);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x254);
        *(short *)(unaff_r4 + 0x134) = (short)iVar9;
        *(undefined4 *)(unaff_r4 + 0x138) = uVar4;
        if (uVar16 < uVar7 + uVar13) {
          if (iVar15 != -1) {
code_r0x0c38299c:
            iVar15 = *(int *)(unaff_r4 + 0x340);
code_r0x0c3828de:
            *(int *)(unaff_r4 + 0x340) = iVar15 + 1;
          }
        }
        else if (uVar16 == 0xffffffff) {
          if (uVar7 != 0) goto code_r0x0c38299c;
        }
        else {
          iVar15 = (uVar16 + 1) - uVar13;
          *(int *)(unaff_r4 + 0x340) = iVar15;
          if (uVar13 != 0) goto code_r0x0c3828de;
        }
        uVar7 = *(uint *)(unaff_r7 + 0x264);
        if (uVar2 < uVar7 + uVar5) {
code_r0x0c3828fc:
          *(uint *)(unaff_r4 + 0x354) = uVar5 + 1;
        }
        else {
          uVar3 = uVar5;
          if (uVar2 != 0xffffffff) {
            uVar5 = (uVar2 + 1) - uVar7;
            *(uint *)(unaff_r4 + 0x354) = uVar5;
            uVar3 = uVar7;
          }
          if (uVar3 != 0) goto code_r0x0c3828fc;
        }
        if (8 < iVar18) {
          func_0x0c4c89d4(unaff_r7 + 0x278,0,0x150);
          uVar4 = uRam0c382cbc;
          *(undefined2 *)(unaff_r7 + 0x280) = 0xf;
          *(undefined4 *)(unaff_r7 + 0x278) = uVar4;
          uVar4 = *(undefined4 *)(unaff_r4 + 0x130);
          uVar6 = *(undefined4 *)(unaff_r4 + 0x134);
          uVar8 = *(undefined4 *)(unaff_r4 + 0x138);
          *(undefined4 *)(unaff_r7 + 0x288) = *(undefined4 *)(unaff_r4 + 300);
          *(undefined4 *)(unaff_r7 + 0x28c) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x290) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x294) = uVar8;
          func_0x0c370850();
          *(undefined4 *)(unaff_r4 + 300) = 0;
          uVar4 = *(undefined4 *)(unaff_r7 + 600);
          *(undefined4 *)(unaff_r4 + 0x130) = 0;
          *(undefined4 *)(unaff_r4 + 0x134) = 0;
          *(undefined4 *)(unaff_r4 + 0x138) = 0;
          func_0x0c4c89d4(uVar4,0,0xf0);
          func_0x0c4c89d4(*(undefined4 *)(unaff_r7 + 0x254),0,0xf0);
          uVar13 = *(uint *)(unaff_r4 + 0x338);
          uVar16 = *(uint *)(unaff_r4 + 0x33c);
          iVar9 = 1;
        }
        uVar7 = *(uint *)(unaff_r4 + 0x340);
        *piRam0c382950 = iVar9;
      }
      else {
        uVar3 = *(uint *)(unaff_r7 + 0x264);
        uVar7 = *(uint *)(unaff_r4 + 0x340);
        if (uVar3 + uVar5 <= uVar2) {
          uVar10 = uVar5;
          if (uVar2 != 0xffffffff) {
            uVar5 = (uVar2 + 1) - uVar3;
            *(uint *)(unaff_r4 + 0x354) = uVar5;
            uVar10 = uVar3;
          }
          if (uVar10 == 0) goto joined_r0x0c382706;
        }
        *(uint *)(unaff_r4 + 0x354) = uVar5 + 1;
      }
      goto joined_r0x0c382706;
    }
    if ((uVar3 < uVar14 || uVar14 - uVar3 < (uint)(uVar11 <= *(uint *)(unaff_r7 + 0x25c))) ||
       (uVar10 = (uint)(uVar11 < *(uint *)(unaff_r7 + 0x25c)),
       uVar3 - uVar14 == uVar10 &&
       (uint)(99 < uVar11 - *(uint *)(unaff_r7 + 0x25c)) <= (uVar3 - uVar14) - uVar10))
    goto code_r0x0c382856;
    if (uVar16 < uVar7 + uVar13) {
      uVar7 = *(uint *)(unaff_r4 + 0x340);
      if (iVar15 != -1) goto code_r0x0c38284a;
      goto joined_r0x0c382706;
    }
    if (uVar16 == 0xffffffff) {
      uVar5 = *(uint *)(unaff_r4 + 0x340);
      if (uVar7 == 0) {
        uVar3 = uVar5 + uVar13;
        uVar7 = uVar5;
      }
      else {
        uVar7 = uVar5 + 1;
        *(uint *)(unaff_r4 + 0x340) = uVar7;
        uVar3 = uVar7 + uVar13;
      }
      goto joined_r0x0c382722;
    }
    uVar7 = (uVar16 + 1) - uVar13;
    *(uint *)(unaff_r4 + 0x340) = uVar7;
    if (uVar13 != 0) {
code_r0x0c38284a:
      uVar7 = uVar7 + 1;
      *(uint *)(unaff_r4 + 0x340) = uVar7;
    }
  } while( true );
}

