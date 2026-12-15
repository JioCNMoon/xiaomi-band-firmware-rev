// FUN_0c523ea0 @ 0xc523ea0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c523ea0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int unaff_r9;
  bool bVar13;
  uint uStack_f8;
  uint uStack_f0;
  undefined4 *puStack_ec;
  char acStack_e4 [8];
  undefined4 uStack_dc;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c52216c(&uStack_dc,param_1);
  iStack_c0 = iStack_d4;
  if (-1 < (int)(uStack_dc << 0x1f)) {
    iStack_c0 = (int)&uStack_dc + 1;
  }
  uStack_c4 = 0;
  iVar1 = FUN_0c1ceb20(2,&uStack_c4);
  if (iVar1 == 0) {
    uVar12 = 1;
    goto LAB_0c523ed8;
  }
  aiStack_b0[0xe] = 0x2cda4364;
  aiStack_b0[0] = 0x2cda4350;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  FUN_0c9b2530(aiStack_b0 + 1);
  iVar10 = iStack_c0;
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  iVar2 = func_0x0c5975d8(iStack_c0);
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] != '\0') {
    iVar6 = *(int *)(aiStack_b0[0] + -0xc);
    unaff_r9 = (int)aiStack_b0 + iVar6;
    iVar4 = iVar10 + iVar2;
    if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) != 0x20) {
      iVar4 = iVar10;
    }
    piVar8 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar6) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,unaff_r9);
      piVar5 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_f8 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar6) = uStack_f8;
    }
    else {
      uStack_f8 = *(uint *)((int)auStack_64 + iVar6) & 0xff;
    }
    puStack_ec = &uStack_d0;
    if (piVar8 != (int *)0x0) {
      iVar9 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
      iVar7 = iVar4 - iVar10;
      if (iVar2 < iVar9) {
        if ((iVar7 < 1) || (iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar10), iVar3 == iVar7)) {
          iVar9 = iVar9 - iVar2;
          if (iVar9 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar9 * '\x02');
            iVar7 = (int)&uStack_d0 + 1;
          }
          else {
            uVar11 = iVar9 + 0x10U & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar11);
            uStack_d0 = uVar11 | 1;
            iStack_cc = iVar9;
            iStack_c8 = iVar7;
          }
          iVar7 = func_0x0c596e18(iVar7,uStack_f8,iVar9);
          *(undefined1 *)(iVar7 + iVar9) = 0;
          iVar3 = uStack_d0 << 0x1f;
          iVar7 = iVar3;
          if (iVar3 < 0) {
            iVar7 = iStack_c8;
          }
          if (iVar3 >= 0) {
            iVar7 = (int)&uStack_d0 + 1;
          }
          iVar7 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar7,iVar9);
          if (iVar7 == iVar9) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c52113c(puStack_ec);
            }
            goto LAB_0c52422a;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c52113c(puStack_ec);
          }
        }
      }
      else if ((iVar7 < 1) || (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar10), iVar9 == iVar7)
              ) {
LAB_0c52422a:
        iVar10 = (iVar10 + iVar2) - iVar4;
        if ((iVar10 < 1) ||
           (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar4,iVar10), iVar10 == iVar2)) {
          *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
          goto LAB_0c524054;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c524054:
  puStack_ec = &uStack_d0;
  FUN_0c9b27e8(acStack_e4);
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] != '\0') {
    iVar10 = *(int *)(aiStack_b0[0] + -0xc);
    bVar13 = (*(uint *)((int)aiStack_b0 + iVar10 + 4U) & 0xb0) == 0x20;
    uVar12 = 0x2cc760fd;
    if (bVar13) {
      unaff_r9 = 0;
    }
    bVar13 = !bVar13;
    if (bVar13) {
      unaff_r9 = 1;
      uVar12 = 0x2cc760fc;
    }
    piVar8 = *(int **)((int)aiStack_b0 + iVar10 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
      FUN_0c9b212c(puStack_ec,(int)aiStack_b0 + iVar10);
      piVar5 = (int *)FUN_0c9b67e0(puStack_ec,0x20120084);
      uStack_f0 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(puStack_ec);
      *(uint *)((int)auStack_64 + iVar10) = uStack_f0;
    }
    else {
      uStack_f0 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
    }
    if (piVar8 != (int *)0x0) {
      iVar2 = *(int *)((int)aiStack_b0 + iVar10 + 0xcU);
      if (iVar2 < 2) {
        if ((bVar13) || (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc760fc), iVar2 == 1)) {
LAB_0c5241f2:
          if ((unaff_r9 == 0) ||
             (iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar12,unaff_r9), iVar2 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar10 + 0xcU) = 0;
            goto LAB_0c524144;
          }
        }
      }
      else if ((bVar13) || (iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc760fc), iVar4 == 1)) {
        iVar4 = iVar2 + -1;
        if (iVar4 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar4 * '\x02');
          iVar2 = (int)&uStack_d0 + 1;
        }
        else {
          uVar11 = iVar2 + 0xfU & 0xfffffff0;
          iVar2 = FUN_0c9c1e5c(uVar11);
          uStack_d0 = uVar11 | 1;
          iStack_cc = iVar4;
          iStack_c8 = iVar2;
        }
        iVar2 = func_0x0c596e18(iVar2,uStack_f0);
        *(undefined1 *)(iVar2 + iVar4) = 0;
        iVar6 = uStack_d0 << 0x1f;
        iVar2 = iVar6;
        if (iVar6 < 0) {
          iVar2 = iStack_c8;
        }
        if (iVar6 >= 0) {
          iVar2 = (int)&uStack_d0 + 1;
        }
        iVar2 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar2);
        if (iVar4 == iVar2) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c52113c(puStack_ec);
          }
          goto LAB_0c5241f2;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c52113c(puStack_ec);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c524144:
  FUN_0c9b27e8(acStack_e4);
  FUN_0c3b0f18(puStack_ec,aiStack_b0 + 1);
  iVar10 = iStack_c8;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    iVar10 = (int)&uStack_d0 + 1;
  }
  FUN_0c5215b8(param_1,0x2cc28c34,iVar1,iVar10);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b2570(aiStack_b0,0x2cda4370);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  uVar12 = 0;
LAB_0c523ed8:
  if (-1 < (int)(uStack_dc << 0x1f)) {
    return uVar12;
  }
  FUN_0c9c1eac(iStack_d4,uStack_dc & 0xfffffffe);
  return uVar12;
}


