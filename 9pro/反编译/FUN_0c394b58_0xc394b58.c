//  @ 0xc394b58  (thumb)

void FUN_0c394b58(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char in_ZR;
  bool bVar11;
  
  if (in_ZR != '\0') {
    uVar3 = (int)param_1 - *(int *)(unaff_r4 + 0x240);
    iVar8 = (int)uVar3 >> 2;
    uVar10 = iVar8 + 1;
    if (uVar10 < 0x40000000) goto LAB_0c394e60;
    goto LAB_0c394e5c;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = unaff_r8;
  }
  *(undefined4 **)(unaff_r4 + 0x244) = param_1 + 1;
  while( true ) {
    if ((unaff_r5 != 0) && (iVar8 = *(int *)unaff_r7[0x21], iVar8 != 0)) {
      func_0x0c3a0708();
      func_0x0c3a6a90(unaff_r8 + 9,iVar8 + 0x24,1);
    }
    iVar9 = 0;
    unaff_r7[2] = unaff_r7[0xc];
    unaff_r7[4] = 1;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    iVar8 = unaff_r7[0xb];
    unaff_r7[3] = -1;
    for (; unaff_r7[2] != iVar8; iVar8 = iVar8 + 0xc) {
      func_0x0c07813e(unaff_r7 + 0xe,iVar8);
      unaff_r7[0x11] = 0;
      unaff_r7[0x12] = 0;
      unaff_r7[0x13] = 0;
      FUN_0c3945bc(unaff_r7 + 0xe,unaff_r7 + 0x11,0x3a,1);
      if (unaff_r7[0x12] - unaff_r7[0x11] == 0x18) {
        iVar4 = func_0x0c3a95b8();
        iVar5 = unaff_r7[0x11];
        bVar11 = (int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0;
        if (bVar11) {
          iVar5 = *(int *)(iVar5 + 0x14);
        }
        iVar6 = *unaff_r8;
        if (!bVar11) {
          iVar5 = iVar5 + 0xd;
        }
        *unaff_r7 = iVar5;
        unaff_r7[1] = iVar4;
        iVar4 = (**(code **)(iVar6 + 8))();
        iVar6 = *unaff_r7;
        iVar5 = unaff_r7[1];
        if (iVar4 != 0) {
          if (iVar5 < 0x72) {
            if (iVar5 < 0x6e) {
              if (iVar5 == 0x57) {
                func_0x0c065b16(iVar6);
                iVar4 = func_0x0c38e5d0();
                unaff_r7[3] = iVar4;
              }
            }
            else {
              switch(iVar5) {
              case 0x6f:
                func_0x0c065b16(iVar6);
                iVar4 = func_0x0c38e5d0();
                unaff_r7[5] = iVar4;
                break;
              case 0x70:
                func_0x0c065b16(iVar6);
                iVar9 = func_0x0c38e5d0();
                break;
              case 0x71:
                func_0x0c065b16(iVar6);
                iVar4 = func_0x0c38e5d0();
                unaff_r7[7] = iVar4;
                break;
              default:
                func_0x0c065b16(iVar6);
                iVar4 = func_0x0c38e5d0();
                unaff_r7[6] = iVar4;
              }
            }
          }
          else if (iVar5 == 0x98) {
            iVar4 = func_0x0c3b4010(iVar6);
            unaff_r7[4] = iVar4;
          }
        }
      }
      func_0x0c1812d2(unaff_r7 + 0x11);
      func_0x0c0761d8(unaff_r7 + 0xe);
    }
    if ((unaff_r5 != 0) || (*unaff_r6 == 0)) {
      if (*(int *)unaff_r7[0x20] != 0) {
        func_0x0c3a6a90(*(int *)unaff_r7[0x20] + 8,unaff_r8 + 9,0);
      }
      goto LAB_0c394ca4;
    }
    if (((unaff_r7[3] == -1) && (unaff_r7[4] == 1)) &&
       (((unaff_r7[5] == 0 && unaff_r7[7] == 0) && iVar9 == 0) && unaff_r7[6] == 0))
    goto LAB_0c394c90;
    uVar1 = func_0x0c071170(8);
    func_0x0c1d920c();
    puVar2 = *(undefined4 **)(unaff_r4 + 0x250);
    if (puVar2 != *(undefined4 **)(unaff_r4 + 0x254)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar1;
      }
      *(undefined4 **)(unaff_r4 + 0x250) = puVar2 + 1;
      goto LAB_0c394c00;
    }
    uVar3 = (int)puVar2 - *(int *)(unaff_r4 + 0x24c);
    iVar8 = (int)uVar3 >> 2;
    uVar10 = iVar8 + 1;
    if (uVar10 < 0x40000000) break;
LAB_0c394e5c:
    uVar3 = func_0x0c064b80();
LAB_0c394e60:
    if (uVar3 < 0x7ffffff9) {
      uVar3 = iVar8 << 1;
      if ((uint)(iVar8 << 1) < uVar10) {
        uVar3 = uVar10;
      }
    }
    else {
      uVar3 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0x11,uVar3);
    if ((undefined4 *)unaff_r7[0x13] != (undefined4 *)0x0) {
      *(undefined4 *)unaff_r7[0x13] = unaff_r8;
    }
    unaff_r7[0x13] = unaff_r7[0x13] + 4;
    func_0x0c187582(unaff_r4 + 0x240,unaff_r7 + 0x11);
    func_0x0c18755e(unaff_r7 + 0x11);
  }
  if (uVar3 < 0x7ffffff9) {
    uVar3 = iVar8 << 1;
    if ((uint)(iVar8 << 1) < uVar10) {
      uVar3 = uVar10;
    }
  }
  else {
    uVar3 = 0x3fffffff;
  }
  func_0x0c187df8(unaff_r7 + 0x11,uVar3);
  if ((undefined4 *)unaff_r7[0x13] != (undefined4 *)0x0) {
    *(undefined4 *)unaff_r7[0x13] = uVar1;
  }
  unaff_r7[0x13] = unaff_r7[0x13] + 4;
  func_0x0c187582(unaff_r4 + 0x24c,unaff_r7 + 0x11);
  func_0x0c18755e(unaff_r7 + 0x11);
LAB_0c394c00:
  if (0 < unaff_r7[3]) {
    iVar8 = unaff_r7[3] -
            (int)*(short *)(*(int *)(*(int *)(*(int *)(unaff_r4 + 0x244) + -4) + 8) + 8);
    unaff_r7[3] = iVar8;
    func_0x0c1d9dd0(uVar1,0x59,(int)(short)iVar8);
    unaff_r7[7] = unaff_r7[7] + (unaff_r7[3] >> 1);
    unaff_r7[6] = unaff_r7[6] + (unaff_r7[3] >> 1);
  }
  if (unaff_r7[4] != 1) {
    func_0x0c1c308a(*unaff_r6,unaff_r7[4],0);
  }
  if (0 < unaff_r7[7]) {
    func_0x0c1d9dfc(uVar1,(int)(short)unaff_r7[7]);
  }
  if (0 < unaff_r7[6]) {
    func_0x0c1d9e0a(uVar1,(int)(short)unaff_r7[6]);
  }
  if (0 < unaff_r7[5]) {
    func_0x0c1d9e18(uVar1,(int)(short)unaff_r7[5]);
  }
  if (0 < iVar9) {
    func_0x0c1d9e26(uVar1,(int)(short)iVar9);
  }
  func_0x0c1c2d28(*unaff_r6,uVar1,0);
LAB_0c394c90:
  func_0x0c1c2d28(*unaff_r6,unaff_r8 + 9,0);
  *(int **)unaff_r7[0x21] = unaff_r8;
LAB_0c394ca4:
  func_0x0c1812d2(unaff_r7 + 0xb);
  func_0x0c34f82c(unaff_r7 + 0x11);
  unaff_r7[9] = unaff_r7[0x11];
  func_0x0c34f414(unaff_r7 + 0x11);
  if (unaff_r7[9] == unaff_r7[0x11]) goto LAB_0c394d78;
  if ((unaff_r5 == 0) && (*unaff_r6 != 0)) {
    uVar1 = func_0x0c1d1e50();
    *(undefined4 *)unaff_r7[0x20] = uVar1;
  }
  iVar8 = func_0x0c34f43c(unaff_r7[9] + 0x10);
  unaff_r7[7] = iVar8;
  uVar1 = func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0x11,unaff_r7[7],uVar1);
  piVar7 = *(int **)unaff_r7[0x20];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
    if ((piVar7 != (int *)0x0) && (iVar8 = unaff_r7[0x13], iVar8 != 0)) {
LAB_0c394d1a:
      iVar9 = *piVar7;
      if ((iVar9 == 0) || ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0)) {
        iVar9 = func_0x0c434888(iVar8);
        iVar9 = func_0x0c1d78e8(iVar9 + 1);
      }
      else {
        iVar4 = func_0x0c434888(iVar8);
        iVar9 = func_0x0c1d998c(iVar9,iVar4 + 1);
      }
      *piVar7 = iVar9;
      *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) & 0xfe;
      func_0x0c0669b4(iVar9,iVar8);
      func_0x0c1d1e32(piVar7[1]);
    }
  }
  else if (piVar7 != (int *)0x0) {
    iVar8 = (int)unaff_r7 + 0x45;
    goto LAB_0c394d1a;
  }
  func_0x0c0761d8(unaff_r7 + 0x11);
LAB_0c394d78:
  func_0x0c34f82c(unaff_r7 + 0x11);
  unaff_r7[9] = unaff_r7[0x11];
  func_0x0c34f414(unaff_r7 + 0x11);
  iVar8 = unaff_r7[9];
  if ((iVar8 != unaff_r7[0x11]) && (*(short *)(iVar8 + 0x1e) == 4)) {
    func_0x0c34f460(unaff_r7 + 0x11,iVar8 + 0x10);
    for (iVar8 = func_0x0c34f514(unaff_r7[0x11]); iVar9 = func_0x0c34f534(unaff_r7[0x11]),
        iVar8 != iVar9; iVar8 = iVar8 + 0x10) {
      FUN_0c394a30();
    }
  }
  return;
}


