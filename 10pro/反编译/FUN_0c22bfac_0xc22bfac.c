// FUN_0c22bfac @ 0xc22bfac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22c1d2) */

int FUN_0c22bfac(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r7;
  int iVar10;
  int unaff_r9;
  uint unaff_r10;
  int iVar11;
  
  while( true ) {
    uVar2 = *(int *)(unaff_r9 + 0x6bc) + 0x2a >> 3;
    if ((uint)param_2[4] < uVar2) break;
    uVar2 = param_2[4] - uVar2;
    uVar8 = unaff_r4[0x1b] - unaff_r4[0x17];
    uVar5 = param_4 + uVar8;
    uVar7 = 0xffff;
    if (uVar5 < 0x10000) {
      uVar7 = uVar5;
    }
    if (uVar2 <= uVar7) {
      uVar7 = uVar2;
    }
    if (uVar7 < unaff_r10) {
      if (uVar7 == 0) {
        iVar10 = *(int *)(unaff_r7 + 4);
        goto LAB_0c22c046;
      }
      if (*(int *)(unaff_r7 + 8) == 0) {
        iVar10 = *(int *)(unaff_r7 + 4);
        goto LAB_0c22c046;
      }
      if (uVar7 != uVar5) break;
    }
    FUN_0c233100();
    bVar1 = (byte)(uVar7 >> 8);
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -4) = (byte)uVar7;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -3) = bVar1;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -2) = ~(byte)uVar7;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -1) = ~bVar1;
    iVar10 = *unaff_r4;
    iVar11 = *(int *)(iVar10 + 0x1c);
    FUN_0c233200(iVar11);
    uVar2 = *(uint *)(iVar10 + 0x10);
    if (*(uint *)(iVar11 + 0x14) <= *(uint *)(iVar10 + 0x10)) {
      uVar2 = *(uint *)(iVar11 + 0x14);
    }
    if (uVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar11 + 0x10);
      uVar3 = *(undefined4 *)(iVar10 + 0xc);
      *(uint *)(unaff_r7 + 0xc) = uVar2;
      func_0x0c4c8db0(uVar3,uVar4);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + iVar6;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + iVar6;
      *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) - iVar6;
      *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + iVar6;
      iVar6 = *(int *)(iVar11 + 0x14) - iVar6;
      *(int *)(iVar11 + 0x14) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar11 + 8);
      }
    }
    if (uVar8 != 0) {
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
      func_0x0c4c8db0(*(undefined4 *)(*unaff_r4 + 0xc),unaff_r4[0xe] + unaff_r4[0x17],uVar8);
      uVar7 = uVar7 - uVar8;
      *(uint *)(*unaff_r4 + 0xc) = *(int *)(*unaff_r4 + 0xc) + uVar8;
      *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar8;
      *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar8;
      unaff_r4[0x17] = unaff_r4[0x17] + uVar8;
    }
    if (uVar7 != 0) {
      piVar9 = (int *)*unaff_r4;
      uVar8 = piVar9[1];
      iVar10 = piVar9[3];
      uVar2 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = uVar7;
      }
      if (uVar2 != 0) {
        piVar9[1] = uVar8 - uVar2;
        uVar3 = func_0x0c4c8db0(iVar10,*piVar9,uVar2);
        if (*(int *)(piVar9[7] + 0x18) == 1) {
          iVar10 = FUN_0c22b5c8(piVar9[0xc],uVar3,uVar2);
          piVar9[0xc] = iVar10;
        }
        else if (*(int *)(piVar9[7] + 0x18) == 2) {
          iVar10 = FUN_0c22ba94(piVar9[0xc],uVar3,uVar2);
          piVar9[0xc] = iVar10;
        }
        piVar9[2] = piVar9[2] + uVar2;
        *piVar9 = *piVar9 + uVar2;
        piVar9 = (int *)*unaff_r4;
        iVar10 = piVar9[3];
      }
      piVar9[3] = iVar10 + uVar7;
      *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar7;
      *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar7;
    }
    param_2 = (int *)*unaff_r4;
    param_4 = param_2[1];
  }
  iVar10 = *(int *)(unaff_r7 + 4);
LAB_0c22c046:
  uVar2 = iVar10 - param_4;
  if (uVar2 == 0) {
    uVar7 = unaff_r4[0x1b];
    if (*(uint *)(unaff_r9 + 0x6c0) < uVar7) {
      *(uint *)(unaff_r9 + 0x6c0) = uVar7;
    }
  }
  else {
    uVar7 = unaff_r4[0xb];
    iVar11 = unaff_r4[0xe];
    if (uVar2 < uVar7) {
      uVar8 = unaff_r4[0x1b];
      if (unaff_r4[0xf] - uVar8 <= uVar2) {
        unaff_r4[0x1b] = uVar8 - uVar7;
        *(int *)(unaff_r7 + 0xc) = param_4;
        func_0x0c4c8db0(iVar11,iVar11 + uVar7);
        uVar8 = *(uint *)(unaff_r9 + 0x6b0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar7 = uVar8;
        if (uVar8 < 2) {
          uVar7 = uVar8 + 1;
        }
        if (uVar8 < 2) {
          *(uint *)(unaff_r9 + 0x6b0) = uVar7;
        }
        uVar8 = unaff_r4[0x1b];
        if (uVar8 < *(uint *)(unaff_r9 + 0x6b4)) {
          *(uint *)(unaff_r9 + 0x6b4) = uVar8;
        }
        param_2 = (int *)*unaff_r4;
        iVar11 = unaff_r4[0xe];
      }
      func_0x0c4c8db0(iVar11 + uVar8,*param_2 + (param_4 - iVar10),uVar2);
      uVar7 = unaff_r4[0x1b] + uVar2;
      unaff_r4[0x1b] = uVar7;
      iVar10 = *(int *)(unaff_r9 + 0x6b4);
      if (uVar2 < (uint)(unaff_r4[0xb] - iVar10)) {
        uVar2 = iVar10 + uVar2;
      }
      else {
        uVar2 = iVar10 + (unaff_r4[0xb] - iVar10);
      }
    }
    else {
      *(undefined4 *)(unaff_r9 + 0x6b0) = 2;
      func_0x0c4c8db0(iVar11,*param_2 - uVar7,uVar7);
      uVar2 = unaff_r4[0xb];
      unaff_r4[0x1b] = uVar2;
      uVar7 = uVar2;
    }
    *(uint *)(unaff_r9 + 0x6b4) = uVar2;
    unaff_r4[0x17] = uVar7;
    if (*(uint *)(unaff_r9 + 0x6c0) < uVar7) {
      *(uint *)(unaff_r9 + 0x6c0) = uVar7;
    }
  }
  piVar9 = (int *)*unaff_r4;
  uVar2 = piVar9[1];
  if (((*(uint *)(unaff_r7 + 8) & 0xfffffffb) == 0) || (uVar2 != 0)) {
    uVar8 = unaff_r4[0xf] - uVar7;
    if (uVar8 < uVar2) {
      iVar10 = unaff_r4[0xb];
      if (unaff_r4[0x17] < iVar10) goto LAB_0c22c146;
      unaff_r4[0x17] = unaff_r4[0x17] - iVar10;
      unaff_r4[0x1b] = uVar7 - iVar10;
      func_0x0c4c8db0(unaff_r4[0xe],iVar10 + unaff_r4[0xe],uVar7 - iVar10);
      uVar7 = *(uint *)(unaff_r9 + 0x6b0);
      uVar2 = uVar7;
      if (uVar7 < 2) {
        uVar2 = uVar7 + 1;
      }
      if (uVar7 < 2) {
        *(uint *)(unaff_r9 + 0x6b0) = uVar2;
      }
      iVar10 = unaff_r4[0xb];
      uVar7 = unaff_r4[0x1b];
      piVar9 = (int *)*unaff_r4;
      if (uVar7 < *(uint *)(unaff_r9 + 0x6b4)) {
        *(uint *)(unaff_r9 + 0x6b4) = uVar7;
      }
      uVar2 = piVar9[1];
      uVar5 = uVar8 + iVar10;
      if (uVar2 <= uVar8 + iVar10) {
        uVar5 = uVar2;
      }
    }
    else {
LAB_0c22c146:
      uVar5 = uVar8;
      if (uVar2 <= uVar8) {
        uVar5 = uVar2;
      }
    }
    if (uVar5 == 0) goto LAB_0c22c07a;
    uVar8 = uVar5;
    if (uVar2 <= uVar5) {
      uVar8 = uVar2;
    }
    if (uVar8 != 0) {
      iVar10 = unaff_r4[0xe];
      piVar9[1] = uVar2 - uVar8;
      uVar3 = func_0x0c4c8db0(uVar7 + iVar10,*piVar9,uVar8);
      if (*(int *)(piVar9[7] + 0x18) == 1) {
        iVar10 = FUN_0c22b5c8(piVar9[0xc],uVar3,uVar8);
        piVar9[0xc] = iVar10;
      }
      else if (*(int *)(piVar9[7] + 0x18) == 2) {
        iVar10 = FUN_0c22ba94(piVar9[0xc],uVar3,uVar8);
        piVar9[0xc] = iVar10;
      }
      *piVar9 = *piVar9 + uVar8;
      piVar9[2] = piVar9[2] + uVar8;
      uVar7 = unaff_r4[0x1b];
    }
    uVar7 = uVar7 + uVar5;
    unaff_r4[0x1b] = uVar7;
    uVar8 = unaff_r4[0xb];
    uVar2 = uVar8 - *(int *)(unaff_r9 + 0x6b4);
    if (uVar5 < uVar2) {
      uVar2 = uVar5;
    }
    *(uint *)(unaff_r9 + 0x6b4) = *(int *)(unaff_r9 + 0x6b4) + uVar2;
  }
  else {
    if (uVar7 == unaff_r4[0x17]) {
      return 1;
    }
LAB_0c22c07a:
    uVar8 = unaff_r4[0xb];
  }
  if (*(uint *)(unaff_r9 + 0x6c0) < uVar7) {
    *(uint *)(unaff_r9 + 0x6c0) = uVar7;
  }
  uVar2 = unaff_r4[3] - (*(int *)(unaff_r9 + 0x6bc) + 0x2a >> 3);
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  if (uVar2 <= uVar8) {
    uVar8 = uVar2;
  }
  uVar7 = uVar7 - unaff_r4[0x17];
  uVar5 = uVar2;
  if (uVar7 < uVar8) {
    if (uVar7 == 0) {
      if ((*(int *)(unaff_r7 + 8) != 4) || (uVar5 = *(uint *)(*unaff_r4 + 4), uVar5 != 0)) {
        return 0;
      }
    }
    else {
      if (*(int *)(unaff_r7 + 8) == 0) {
        return 0;
      }
      if (*(int *)(*unaff_r4 + 4) != 0) {
        return 0;
      }
      if (uVar2 < uVar7) {
        return 0;
      }
      if (uVar7 <= uVar2) {
        uVar5 = uVar7;
      }
      if (*(int *)(unaff_r7 + 8) != 4) goto LAB_0c22c0c0;
    }
    iVar10 = 2;
  }
  else {
    if (uVar7 <= uVar2) {
      uVar5 = uVar7;
    }
    if ((*(int *)(unaff_r7 + 8) == 4) && (*(int *)(*unaff_r4 + 4) == 0)) {
      iVar10 = (uint)(uVar7 <= uVar2) << 1;
      goto LAB_0c22c0c2;
    }
LAB_0c22c0c0:
    iVar10 = 0;
  }
LAB_0c22c0c2:
  FUN_0c233100();
  iVar11 = *unaff_r4;
  unaff_r4[0x17] = unaff_r4[0x17] + uVar5;
  iVar6 = *(int *)(iVar11 + 0x1c);
  FUN_0c233200(iVar6);
  uVar2 = *(uint *)(iVar6 + 0x14);
  if (*(uint *)(iVar11 + 0x10) <= *(uint *)(iVar6 + 0x14)) {
    uVar2 = *(uint *)(iVar11 + 0x10);
  }
  if (uVar2 != 0) {
    func_0x0c4c8db0(*(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar6 + 0x10),uVar2);
    *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + uVar2;
    *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar2;
    *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) - uVar2;
    *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar2;
    iVar11 = *(int *)(iVar6 + 0x14) - uVar2;
    *(int *)(iVar6 + 0x14) = iVar11;
    if (iVar11 == 0) {
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 8);
    }
  }
  return iVar10;
}


