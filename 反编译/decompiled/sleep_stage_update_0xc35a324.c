/* sleep_stage_update @ 0xc35a324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_stage_update(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  uint uVar17;
  int unaff_r4;
  int iVar18;
  int iVar19;
  int unaff_r7;
  uint *unaff_r8;
  undefined4 uVar20;
  ushort *unaff_r10;
  int iVar21;
  
  *_DAT_0c35a370 = (param_4 - (param_3 >> 6)) + 0x7d;
  iVar11 = func_0x0c3586c0();
  if (iVar11 != 0) {
    func_0x0c130d74(6,uRam0c35a0ec,*puRam0c35a0e0,*puRam0c35a0d8);
  }
  iVar19 = iRam0c35a364;
  iVar12 = iRam0c35a0f0;
  piVar9 = piRam0c359e44;
  piVar8 = piRam0c359e40;
  iVar21 = iRam0c359dfc;
  puVar5 = puRam0c359df8;
  uVar14 = *unaff_r8;
  iVar11 = uVar14 - *puRam0c359df8;
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  if ((iVar11 < 0x801) && (3 < *(int *)(unaff_r4 + 0x2c))) {
    if (0x180 < iVar11) {
      iVar11 = *piRam0c359e40;
      iVar18 = *piRam0c359e44;
      if ((iVar11 - iVar18) + 0x7fU < 0xff) {
        if (iVar11 < iVar18) {
          if (*(int *)(unaff_r7 + 0x24) < iVar11) goto code_r0x0c359ea2;
        }
        else if ((iVar18 < iVar11) && (iVar11 < *(int *)(unaff_r7 + 0x24))) goto code_r0x0c359ea2;
        goto code_r0x0c359bc6;
      }
    }
    if (*(ushort *)(iRam0c35a364 + 0x52) < *puRam0c35a368) {
      *(undefined4 *)(unaff_r7 + 0x18) = 1;
    }
    else {
      uVar14 = uVar14 + 8 + *puRam0c359df8 * 0xf >> 4;
      *unaff_r8 = uVar14;
      *(undefined4 *)(unaff_r7 + 0x18) = 1;
    }
  }
  else {
    iVar11 = *piRam0c359e40;
    if (iVar11 < *piRam0c359e44) {
      if (*(int *)(unaff_r7 + 0x24) < iVar11) {
code_r0x0c359ea2:
        *(uint *)(unaff_r7 + 0x18) = (uint)(4 < *(int *)(unaff_r4 + 0x30));
        iVar19 = iVar12;
        goto code_r0x0c359bcc;
      }
    }
    else if ((*piRam0c359e44 < iVar11) && (iVar11 < *(int *)(unaff_r7 + 0x24)))
    goto code_r0x0c359ea2;
code_r0x0c359bc6:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar19 = iVar21;
  }
code_r0x0c359bcc:
  piVar6 = piRam0c359e00;
  uVar3 = *unaff_r10;
  *puVar5 = uVar14;
  *piVar6 = uVar14 * uVar3;
  iVar11 = func_0x0c3586c0();
  if (iVar11 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c359e04;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c359e04;
    func_0x0c130d74(6,uRam0c35a108,*piVar6,*piVar8);
  }
  iVar11 = *piVar6;
  cVar2 = *(char *)(unaff_r4 + 0x34);
  if (iVar11 < 0) {
    iVar11 = 0;
    *piVar6 = 0;
  }
  piVar7 = piRam0c359e08;
  if (cVar2 == '\x01') {
    *(undefined4 *)(unaff_r7 + 0x10) = uRam0c35a0fc;
    *(int **)(unaff_r7 + 0x14) = piRam0c35a100;
    iVar11 = func_0x0c3586c0();
    if (iVar11 == 0) goto code_r0x0c359c72;
code_r0x0c359f4e:
    uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
code_r0x0c359f50:
    *(undefined4 *)(unaff_r7 + 0x20) = uRam0c35a0f4;
    func_0x0c130d74(6,uRam0c35a104,*(undefined4 *)(unaff_r4 + 0x2c),uVar15);
code_r0x0c359c76:
    if (*(int *)(unaff_r7 + 0x18) == 0) goto code_r0x0c359efa;
code_r0x0c359c7e:
    puVar5 = puRam0c359e28;
    iVar21 = *piVar6;
    iVar11 = *piRam0c359e20 * (((iVar21 * 0x23) / *piRam0c359e18) / *piRam0c359e1c);
    uVar17 = (int)((longlong)iRam0c359e24 * (longlong)iVar11 >> 0x27) - (iVar11 >> 0x1f);
    *puRam0c359e28 = uVar17;
    *(uint **)(unaff_r7 + 0x18) = puVar5;
    uVar14 = **(uint **)(unaff_r7 + 0x20);
    if (uVar17 == uVar14) {
      if (6 < *(int *)(unaff_r4 + 0x2c)) {
        if (0xe < uVar17) goto code_r0x0c359fee;
code_r0x0c35a2e0:
        uVar17 = uVar17 * 0xf + uVar14 + 8 >> 4;
        **(uint **)(unaff_r7 + 0x18) = uVar17;
        goto code_r0x0c359ccc;
      }
    }
    else {
      if (((uVar17 - uVar14 < 0x19) || (uVar17 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
        if (uVar17 < 0xf) {
          if (uVar17 - uVar14 < 10) {
            if (uVar17 <= uVar14) goto code_r0x0c35a2e0;
            uVar17 = uVar17 + uVar14 * 0xf + 8 >> 4;
            **(uint **)(unaff_r7 + 0x18) = uVar17;
          }
          else {
            uVar17 = uVar17 * 3 + uVar14 + 2 >> 2;
            **(uint **)(unaff_r7 + 0x18) = uVar17;
          }
        }
        else {
code_r0x0c359fee:
          uVar17 = uVar17 + uVar14 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar17;
        }
      }
code_r0x0c359ccc:
      if (((uVar14 < uVar17) && (*(ushort *)(iVar19 + 0x52) < *puRam0c359e2c)) &&
         (*(int *)(unaff_r7 + 0x24) < *piVar8)) {
        iVar21 = **(int **)(unaff_r7 + 0x14);
        **(uint **)(unaff_r7 + 0x18) = uVar14;
        *piVar6 = iVar21;
        uVar17 = uVar14;
      }
    }
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      if ((uVar17 - uVar14) + 0x31 < 99) {
        if (((uVar17 < 0x32) && ((uVar17 - uVar14) + 0x13 < 0x27)) && (uVar17 < uVar14)) {
          uVar17 = uVar17 + uVar14 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar17;
          goto code_r0x0c35a02a;
        }
        uVar17 = uVar17 + uVar14 >> 1;
        **(uint **)(unaff_r7 + 0x18) = uVar17;
        iVar11 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      else {
code_r0x0c35a02a:
        iVar11 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      uVar13 = (uint)uVar3;
      if ((iVar11 < 0xea61) || (uVar13 != 0x40)) {
code_r0x0c35a040:
        iVar11 = *(int *)(iVar19 + 0x54);
        uVar13 = *unaff_r8 * uVar13;
        iVar21 = *piVar6;
      }
      else {
        if (uVar14 <= uVar17) goto code_r0x0c35a202;
        uVar13 = *unaff_r8;
        **(uint **)(unaff_r7 + 0x18) = uVar14;
        iVar11 = *(int *)(iVar19 + 0x54);
        iVar21 = *piVar6;
        uVar13 = uVar13 << 6;
        uVar17 = uVar14;
      }
    }
    else {
code_r0x0c359ce8:
      uVar13 = (uint)*unaff_r10 * *unaff_r8;
      iVar11 = *(int *)(iVar19 + 0x54);
      *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
      if (199 < uVar17) goto code_r0x0c359d30;
      if ((5000 < iVar11) &&
         (((0x24e < *(ushort *)(iVar19 + 0x52) || (0xfa < *(byte *)(iVar19 + 0x50))) &&
          (uVar13 < 58000)))) {
        if (8 < *(uint *)(unaff_r7 + 4)) {
          *puRam0c35a354 = 1;
          if (0x31 < uVar17) goto code_r0x0c359d30;
code_r0x0c35a2b4:
          **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
          uVar17 = 0x32;
          goto code_r0x0c359d30;
        }
        if ((*(uint *)(unaff_r7 + 4) == 8) && (iVar21 < 5000)) {
          *puRam0c35a354 = 1;
          if (0x31 < uVar17) goto code_r0x0c359d30;
          if (0x32 < (int)uVar14) goto code_r0x0c35a2b4;
          **(uint **)(unaff_r7 + 0x18) = uVar14;
          uVar17 = uVar14;
        }
      }
    }
  }
  else {
    *(int **)(unaff_r7 + 0x10) = piRam0c359e08;
    piVar10 = piRam0c35a100;
    iVar18 = *(int *)(iVar19 + 0x54);
    iVar12 = **(int **)(unaff_r7 + 0x1c);
    uVar14 = iVar11 - *piVar7;
    iVar21 = iVar18 - iVar12;
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    if (((int)uVar14 < iVar21) && (300 < iVar21)) {
      if (cVar2 != '\0') goto code_r0x0c359fda;
      uVar3 = *unaff_r10;
      *(int **)(unaff_r7 + 0x14) = piRam0c35a100;
      if (((0x3f < uVar3) || (*piVar10 < 0x1f5)) || (*(int *)(unaff_r4 + 0x30) < 4))
      goto code_r0x0c359c38;
      uVar14 = func_0x0c3586c0();
      if (uVar14 != 0) {
        uVar14 = func_0x0c130d74(6,uRam0c35a374,*piVar6,**(undefined4 **)(unaff_r7 + 0x10));
      }
      *piVar6 = **(int **)(unaff_r7 + 0x14);
code_r0x0c359c68:
      iVar11 = func_0x0c3586c0(uVar14);
      if (iVar11 != 0) goto code_r0x0c359f4e;
code_r0x0c359c72:
      *(undefined4 *)(unaff_r7 + 0x20) = uRam0c359e14;
      goto code_r0x0c359c76;
    }
    if (cVar2 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x14) = uRam0c359e0c;
code_r0x0c359c38:
      uVar14 = (uint)*(ushort *)(iVar19 + 0x52);
      if ((uVar14 < 0x1f5) && (*puRam0c35a368 < 0x1f5)) {
        if ((uVar14 < *puRam0c35a368) && (uVar14 = iVar18 + 0x5dc, (int)uVar14 < iVar12)) {
          iVar21 = iVar12 * 0x14 + iVar18 * 0x50;
          lVar4 = (longlong)iRam0c35a358 * (longlong)iVar21;
          uVar14 = (uint)lVar4;
          iVar18 = (int)(lVar4 >> 0x25) - (iVar21 >> 0x1f);
        }
      }
      else {
        iVar21 = iVar12 * 0x1c + iVar18 * 0x48;
        lVar4 = (longlong)iRam0c359e10 * (longlong)iVar21;
        uVar14 = (uint)lVar4;
        iVar18 = (int)(lVar4 >> 0x25) - (iVar21 >> 0x1f);
      }
    }
    else {
code_r0x0c359fda:
      *(int **)(unaff_r7 + 0x14) = piRam0c35a100;
    }
    if (iVar18 < iVar11) {
      *piVar6 = iVar11 - iVar18;
      goto code_r0x0c359c68;
    }
    if (*unaff_r10 < 9) {
      *piVar6 = 0;
      goto code_r0x0c359c68;
    }
    *piVar6 = **(int **)(unaff_r7 + 0x14);
    iVar11 = func_0x0c3586c0(uVar14);
    if (iVar11 != 0) {
      uVar15 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      goto code_r0x0c359f50;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = uRam0c35a0f4;
code_r0x0c359efa:
    puVar5 = puRam0c35a0f8;
    uVar14 = **(uint **)(unaff_r7 + 0x20);
    cVar2 = *(char *)(unaff_r4 + 0x34);
    if (*(int *)(unaff_r4 + 0x2c) < 8) goto code_r0x0c359c7e;
    *(uint **)(unaff_r7 + 0x18) = puRam0c35a0f8;
    *puVar5 = uVar14;
    uVar17 = uVar14;
    if (cVar2 != '\x01') {
      iVar21 = *piVar6;
      goto code_r0x0c359ce8;
    }
    uVar13 = (uint)*unaff_r10;
    if ((*(int *)(unaff_r7 + 0x24) < 0xea61) || (uVar13 != 0x40)) goto code_r0x0c35a040;
code_r0x0c35a202:
    uVar13 = *unaff_r8;
    if (900 < *puRam0c35a368) {
      uVar17 = (*puRam0c35a368 - 0x2d8) * 0x81;
      iVar11 = *(int *)(iVar19 + 0x54);
      iVar21 = *piVar6;
      **(uint **)(unaff_r7 + 0x18) = uVar17;
      uVar13 = uVar13 << 6;
      goto code_r0x0c359d30;
    }
    iVar11 = *(int *)(iVar19 + 0x54);
    iVar21 = *piVar6;
    uVar13 = uVar13 << 6;
  }
  if (uVar17 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar17 < uVar14 + 10)) && (uVar14 < uVar17 + 5)) {
      uVar17 = uVar17 + 4 + uVar14 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar17;
    }
    if (uVar17 < 7) {
      uVar14 = uVar17;
      if (uVar17 < 3) {
        uVar14 = 0;
      }
      bVar1 = 2 < uVar17;
      uVar17 = uVar14;
      if (bVar1) {
        uVar17 = uVar14 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar17;
    }
  }
code_r0x0c359d30:
  **(uint **)(unaff_r7 + 0x10) = uVar13;
  **(int **)(unaff_r7 + 0x1c) = iVar11;
  **(int **)(unaff_r7 + 0x14) = iVar21;
  **(uint **)(unaff_r7 + 0x20) = uVar17;
  if (*pcRam0c359e30 == '\0') {
    *puRam0c359e2c = *(ushort *)(iVar19 + 0x52);
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar15 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar17;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar15;
  *piVar9 = *piVar8;
  *piVar8 = *(int *)(unaff_r7 + 0x24);
  iVar11 = func_0x0c3586c0();
  if (iVar11 != 0) {
    uVar20 = **(undefined4 **)(unaff_r7 + 0x18);
    uVar15 = *puRam0c35a10c;
    func_0x0c67de50(*(undefined4 *)(iVar19 + 0x40));
    func_0x0c67de50(*(undefined4 *)(iVar19 + 0x3c));
    func_0x0c67de50(*(undefined4 *)(iVar19 + 0x38));
    func_0x0c130d74(6,uRam0c35a110,uVar20,uVar15);
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      iVar11 = *piVar6;
      if (iVar11 < 60000) {
        uVar16 = 3;
      }
      else if (iRam0c35a35c < iVar11) {
        if (iVar11 < iRam0c35a360) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
      }
      else {
        uVar16 = 2;
      }
      *puRam0c359e34 = uVar16;
      func_0x0c358c58(uVar16,3);
    }
    else {
      func_0x0c35906c(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 8));
    }
  }
  *(char *)(unaff_r4 + 0x34) = (*(char *)(unaff_r4 + 0x34) == '\x01') << 1;
  return;
}

