// FUN_0c396cf0 @ 0xc396cf0  (thumb)

void FUN_0c396cf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uStack_e4;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int aiStack_b0 [19];
  uint auStack_64 [16];
  
  iVar1 = param_1 + 0x18;
  if (*(int *)(param_1 + 0x14) != iVar1) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,100,0x2cc0a0b8);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c396d2e;
    iVar1 = *(int *)(aiStack_b0[0] + -0xc);
    piVar8 = *(int **)((int)aiStack_b0 + iVar1 + 0x18);
    uVar2 = 0x2cc0a014;
    if ((*(uint *)((int)aiStack_b0 + iVar1 + 4) & 0xb0) == 0x20) {
      iVar5 = 0;
      iVar6 = 0x26;
      uVar2 = 0x2cc0a03a;
    }
    else {
      iVar5 = 0x26;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar1);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar1) = uStack_e4;
      if (piVar8 != (int *)0x0) goto LAB_0c396d92;
LAB_0c396db8:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
      if (piVar8 == (int *)0x0) goto LAB_0c396db8;
LAB_0c396d92:
      iVar9 = *(int *)((int)aiStack_b0 + iVar1 + 0xc);
      if (0x26 < iVar9) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc0a014,0x26), iVar6 == 0x26)) {
          iVar6 = iVar9 + -0x26;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar9 = (int)&uStack_d0 + 1;
          }
          else {
            uVar7 = iVar9 - 0x16U & 0xfffffff0;
            iVar9 = FUN_0c9c1e5c(uVar7);
            uStack_d0 = uVar7 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar9;
          }
          iVar9 = func_0x0c596e18(iVar9,uStack_e4);
          *(undefined1 *)(iVar9 + iVar6) = 0;
          iVar4 = uStack_d0 << 0x1f;
          iVar9 = iVar4;
          if (iVar4 < 0) {
            iVar9 = iStack_c8;
          }
          if (iVar4 >= 0) {
            iVar9 = (int)&uStack_d0 + 1;
          }
          iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9);
          if (iVar6 == iVar9) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c396ee4;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c396db8;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc0a014,0x26), iVar6 != 0x26))
      goto LAB_0c396db8;
LAB_0c396ee4:
      if (iVar5 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
      }
      else {
        iVar5 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar2,0x26);
        if (iVar5 != 0x26) goto LAB_0c396db8;
        *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
      }
    }
LAB_0c396d2e:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  iVar1 = FUN_0c278684(iVar1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x65,0x2cc0a0b8);
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c396ec0;
  iVar1 = *(int *)(aiStack_b0[0] + -0xc);
  uVar2 = 0x2cc0a080;
  if ((*(uint *)((int)aiStack_b0 + iVar1 + 4) & 0xb0) == 0x20) {
    iVar5 = 0;
    iVar6 = 0x35;
    uVar2 = 0x2cc0a0b5;
  }
  else {
    iVar5 = 0x35;
    iVar6 = 0;
  }
  piVar8 = *(int **)((int)aiStack_b0 + iVar1 + 0x18);
  if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,iVar1 + (int)aiStack_b0);
    piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uVar7 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar1) = uVar7;
  }
  else {
    uVar7 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar9 = *(int *)((int)aiStack_b0 + iVar1 + 0xc);
    if (iVar9 < 0x36) {
      if ((iVar6 == 0) ||
         (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc0a080,0x35), iVar6 == 0x35)) {
LAB_0c396f88:
        if (iVar5 == 0) {
          *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
          goto LAB_0c396ec0;
        }
        iVar5 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar2,0x35);
        if (iVar5 == 0x35) {
          *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
          goto LAB_0c396ec0;
        }
      }
    }
    else if ((iVar6 == 0) ||
            (iVar6 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cc0a080,0x35), iVar6 == 0x35)) {
      iVar6 = iVar9 + -0x35;
      if (iVar6 < 0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
        iVar9 = (int)&uStack_d0 + 1;
      }
      else {
        uVar10 = iVar9 - 0x25U & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uVar10);
        uStack_d0 = uVar10 | 1;
        iStack_cc = iVar6;
        iStack_c8 = iVar9;
      }
      iVar9 = func_0x0c596e18(iVar9,uVar7);
      *(undefined1 *)(iVar9 + iVar6) = 0;
      iVar4 = uStack_d0 << 0x1f;
      iVar9 = iVar4;
      if (iVar4 < 0) {
        iVar9 = iStack_c8;
      }
      if (iVar4 >= 0) {
        iVar9 = (int)&uStack_d0 + 1;
      }
      iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar9);
      if (iVar6 == iVar9) {
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
        goto LAB_0c396f88;
      }
      if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
      }
    }
  }
  FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
LAB_0c396ec0:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
  return;
}


