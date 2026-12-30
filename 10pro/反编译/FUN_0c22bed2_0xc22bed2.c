// FUN_0c22bed2 @ 0xc22bed2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22c1d2) */

int FUN_0c22bed2(uint param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int *piVar8;
  int unaff_r7;
  int iVar9;
  uint uVar10;
  int unaff_r9;
  uint unaff_r10;
  int iVar11;
  
  do {
    uVar7 = unaff_r4[0x1b] - param_3;
    uVar5 = param_4 + uVar7;
    if (uVar5 <= unaff_r5) {
      unaff_r5 = uVar5;
    }
    if (param_1 <= unaff_r5) {
      unaff_r5 = param_1;
    }
    if (unaff_r5 < unaff_r10) {
      if (unaff_r5 == 0) {
        iVar9 = *(int *)(unaff_r7 + 4);
        goto LAB_0c22c046;
      }
      if (*(int *)(unaff_r7 + 8) == 0) {
        iVar9 = *(int *)(unaff_r7 + 4);
        goto LAB_0c22c046;
      }
      if (unaff_r5 != uVar5) break;
    }
    FUN_0c233100();
    bVar1 = (byte)(unaff_r5 >> 8);
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -4) = (byte)unaff_r5;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -3) = bVar1;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -2) = ~(byte)unaff_r5;
    *(byte *)(unaff_r4[2] + unaff_r4[5] + -1) = ~bVar1;
    iVar9 = *unaff_r4;
    iVar11 = *(int *)(iVar9 + 0x1c);
    FUN_0c233200(iVar11);
    uVar5 = *(uint *)(iVar9 + 0x10);
    if (*(uint *)(iVar11 + 0x14) <= *(uint *)(iVar9 + 0x10)) {
      uVar5 = *(uint *)(iVar11 + 0x14);
    }
    if (uVar5 != 0) {
      uVar3 = *(undefined4 *)(iVar11 + 0x10);
      uVar2 = *(undefined4 *)(iVar9 + 0xc);
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      func_0x0c4c8db0(uVar2,uVar3);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + iVar6;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + iVar6;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) - iVar6;
      *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + iVar6;
      iVar6 = *(int *)(iVar11 + 0x14) - iVar6;
      *(int *)(iVar11 + 0x14) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar11 + 8);
      }
    }
    if (uVar7 != 0) {
      if (unaff_r5 <= uVar7) {
        uVar7 = unaff_r5;
      }
      func_0x0c4c8db0(*(undefined4 *)(*unaff_r4 + 0xc),unaff_r4[0xe] + unaff_r4[0x17],uVar7);
      unaff_r5 = unaff_r5 - uVar7;
      *(uint *)(*unaff_r4 + 0xc) = *(int *)(*unaff_r4 + 0xc) + uVar7;
      *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar7;
      *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar7;
      unaff_r4[0x17] = unaff_r4[0x17] + uVar7;
    }
    if (unaff_r5 != 0) {
      piVar8 = (int *)*unaff_r4;
      uVar5 = piVar8[1];
      iVar9 = piVar8[3];
      uVar7 = uVar5;
      if (unaff_r5 <= uVar5) {
        uVar7 = unaff_r5;
      }
      if (uVar7 != 0) {
        piVar8[1] = uVar5 - uVar7;
        uVar2 = func_0x0c4c8db0(iVar9,*piVar8,uVar7);
        if (*(int *)(piVar8[7] + 0x18) == 1) {
          iVar9 = FUN_0c22b5c8(piVar8[0xc],uVar2,uVar7);
          piVar8[0xc] = iVar9;
        }
        else if (*(int *)(piVar8[7] + 0x18) == 2) {
          iVar9 = FUN_0c22ba94(piVar8[0xc],uVar2,uVar7);
          piVar8[0xc] = iVar9;
        }
        piVar8[2] = piVar8[2] + uVar7;
        *piVar8 = *piVar8 + uVar7;
        piVar8 = (int *)*unaff_r4;
        iVar9 = piVar8[3];
      }
      piVar8[3] = iVar9 + unaff_r5;
      *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - unaff_r5;
      *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + unaff_r5;
    }
    param_2 = (int *)*unaff_r4;
    param_4 = param_2[1];
    param_1 = *(int *)(unaff_r9 + 0x6bc) + 0x2a >> 3;
    if ((uint)param_2[4] < param_1) break;
    param_1 = param_2[4] - param_1;
    unaff_r5 = 0xffff;
    param_3 = unaff_r4[0x17];
  } while( true );
  iVar9 = *(int *)(unaff_r7 + 4);
LAB_0c22c046:
  uVar7 = iVar9 - param_4;
  if (uVar7 == 0) {
    uVar5 = unaff_r4[0x1b];
    if (*(uint *)(unaff_r9 + 0x6c0) < uVar5) {
      *(uint *)(unaff_r9 + 0x6c0) = uVar5;
    }
  }
  else {
    uVar5 = unaff_r4[0xb];
    iVar11 = unaff_r4[0xe];
    if (uVar7 < uVar5) {
      uVar4 = unaff_r4[0x1b];
      if (unaff_r4[0xf] - uVar4 <= uVar7) {
        unaff_r4[0x1b] = uVar4 - uVar5;
        *(int *)(unaff_r7 + 0xc) = param_4;
        func_0x0c4c8db0(iVar11,iVar11 + uVar5);
        uVar4 = *(uint *)(unaff_r9 + 0x6b0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar5 = uVar4;
        if (uVar4 < 2) {
          uVar5 = uVar4 + 1;
        }
        if (uVar4 < 2) {
          *(uint *)(unaff_r9 + 0x6b0) = uVar5;
        }
        uVar4 = unaff_r4[0x1b];
        if (uVar4 < *(uint *)(unaff_r9 + 0x6b4)) {
          *(uint *)(unaff_r9 + 0x6b4) = uVar4;
        }
        param_2 = (int *)*unaff_r4;
        iVar11 = unaff_r4[0xe];
      }
      func_0x0c4c8db0(iVar11 + uVar4,*param_2 + (param_4 - iVar9),uVar7);
      uVar5 = unaff_r4[0x1b] + uVar7;
      unaff_r4[0x1b] = uVar5;
      iVar9 = *(int *)(unaff_r9 + 0x6b4);
      if (uVar7 < (uint)(unaff_r4[0xb] - iVar9)) {
        uVar7 = iVar9 + uVar7;
      }
      else {
        uVar7 = iVar9 + (unaff_r4[0xb] - iVar9);
      }
    }
    else {
      *(undefined4 *)(unaff_r9 + 0x6b0) = 2;
      func_0x0c4c8db0(iVar11,*param_2 - uVar5,uVar5);
      uVar7 = unaff_r4[0xb];
      unaff_r4[0x1b] = uVar7;
      uVar5 = uVar7;
    }
    *(uint *)(unaff_r9 + 0x6b4) = uVar7;
    unaff_r4[0x17] = uVar5;
    if (*(uint *)(unaff_r9 + 0x6c0) < uVar5) {
      *(uint *)(unaff_r9 + 0x6c0) = uVar5;
    }
  }
  piVar8 = (int *)*unaff_r4;
  uVar7 = piVar8[1];
  if (((*(uint *)(unaff_r7 + 8) & 0xfffffffb) == 0) || (uVar7 != 0)) {
    uVar4 = unaff_r4[0xf] - uVar5;
    if (uVar4 < uVar7) {
      iVar9 = unaff_r4[0xb];
      if (unaff_r4[0x17] < iVar9) goto LAB_0c22c146;
      unaff_r4[0x17] = unaff_r4[0x17] - iVar9;
      unaff_r4[0x1b] = uVar5 - iVar9;
      func_0x0c4c8db0(unaff_r4[0xe],iVar9 + unaff_r4[0xe],uVar5 - iVar9);
      uVar5 = *(uint *)(unaff_r9 + 0x6b0);
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = uVar5 + 1;
      }
      if (uVar5 < 2) {
        *(uint *)(unaff_r9 + 0x6b0) = uVar7;
      }
      iVar9 = unaff_r4[0xb];
      uVar5 = unaff_r4[0x1b];
      piVar8 = (int *)*unaff_r4;
      if (uVar5 < *(uint *)(unaff_r9 + 0x6b4)) {
        *(uint *)(unaff_r9 + 0x6b4) = uVar5;
      }
      uVar7 = piVar8[1];
      uVar10 = uVar4 + iVar9;
      if (uVar7 <= uVar4 + iVar9) {
        uVar10 = uVar7;
      }
    }
    else {
LAB_0c22c146:
      uVar10 = uVar4;
      if (uVar7 <= uVar4) {
        uVar10 = uVar7;
      }
    }
    if (uVar10 == 0) goto LAB_0c22c07a;
    uVar4 = uVar10;
    if (uVar7 <= uVar10) {
      uVar4 = uVar7;
    }
    if (uVar4 != 0) {
      iVar9 = unaff_r4[0xe];
      piVar8[1] = uVar7 - uVar4;
      uVar2 = func_0x0c4c8db0(uVar5 + iVar9,*piVar8,uVar4);
      if (*(int *)(piVar8[7] + 0x18) == 1) {
        iVar9 = FUN_0c22b5c8(piVar8[0xc],uVar2,uVar4);
        piVar8[0xc] = iVar9;
      }
      else if (*(int *)(piVar8[7] + 0x18) == 2) {
        iVar9 = FUN_0c22ba94(piVar8[0xc],uVar2,uVar4);
        piVar8[0xc] = iVar9;
      }
      *piVar8 = *piVar8 + uVar4;
      piVar8[2] = piVar8[2] + uVar4;
      uVar5 = unaff_r4[0x1b];
    }
    uVar5 = uVar5 + uVar10;
    unaff_r4[0x1b] = uVar5;
    uVar4 = unaff_r4[0xb];
    uVar7 = uVar4 - *(int *)(unaff_r9 + 0x6b4);
    if (uVar10 < uVar7) {
      uVar7 = uVar10;
    }
    *(uint *)(unaff_r9 + 0x6b4) = *(int *)(unaff_r9 + 0x6b4) + uVar7;
  }
  else {
    if (uVar5 == unaff_r4[0x17]) {
      return 1;
    }
LAB_0c22c07a:
    uVar4 = unaff_r4[0xb];
  }
  if (*(uint *)(unaff_r9 + 0x6c0) < uVar5) {
    *(uint *)(unaff_r9 + 0x6c0) = uVar5;
  }
  uVar7 = unaff_r4[3] - (*(int *)(unaff_r9 + 0x6bc) + 0x2a >> 3);
  if (0xfffe < uVar7) {
    uVar7 = 0xffff;
  }
  if (uVar7 <= uVar4) {
    uVar4 = uVar7;
  }
  uVar5 = uVar5 - unaff_r4[0x17];
  uVar10 = uVar7;
  if (uVar5 < uVar4) {
    if (uVar5 == 0) {
      if ((*(int *)(unaff_r7 + 8) != 4) || (uVar10 = *(uint *)(*unaff_r4 + 4), uVar10 != 0)) {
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
      if (uVar7 < uVar5) {
        return 0;
      }
      if (uVar5 <= uVar7) {
        uVar10 = uVar5;
      }
      if (*(int *)(unaff_r7 + 8) != 4) goto LAB_0c22c0c0;
    }
    iVar9 = 2;
  }
  else {
    if (uVar5 <= uVar7) {
      uVar10 = uVar5;
    }
    if ((*(int *)(unaff_r7 + 8) == 4) && (*(int *)(*unaff_r4 + 4) == 0)) {
      iVar9 = (uint)(uVar5 <= uVar7) << 1;
      goto LAB_0c22c0c2;
    }
LAB_0c22c0c0:
    iVar9 = 0;
  }
LAB_0c22c0c2:
  FUN_0c233100();
  iVar11 = *unaff_r4;
  unaff_r4[0x17] = unaff_r4[0x17] + uVar10;
  iVar6 = *(int *)(iVar11 + 0x1c);
  FUN_0c233200(iVar6);
  uVar7 = *(uint *)(iVar6 + 0x14);
  if (*(uint *)(iVar11 + 0x10) <= *(uint *)(iVar6 + 0x14)) {
    uVar7 = *(uint *)(iVar11 + 0x10);
  }
  if (uVar7 != 0) {
    func_0x0c4c8db0(*(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar6 + 0x10),uVar7);
    *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + uVar7;
    *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
    *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) - uVar7;
    *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar7;
    iVar11 = *(int *)(iVar6 + 0x14) - uVar7;
    *(int *)(iVar6 + 0x14) = iVar11;
    if (iVar11 == 0) {
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 8);
    }
  }
  return iVar9;
}


