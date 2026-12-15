// FUN_0c3986a8 @ 0xc3986a8  (thumb)

undefined4 * FUN_0c3986a8(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uStack_e4;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int aiStack_b0 [19];
  uint auStack_64 [16];
  
  piVar6 = (int *)param_1[0x91];
  *param_1 = 0x2cda452c;
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_0c398368();
    }
    if (piVar6[1] != 0) {
      FUN_0c398368();
    }
    iVar7 = piVar6[5];
    piVar6[5] = 0;
    if (iVar7 != 0) {
      FUN_0c397e78(iVar7);
      FUN_0c9c1eac(iVar7,0x50);
    }
    FUN_0c9c1eac(piVar6,0x18);
  }
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x90] = param_1 + 0x91;
  iVar7 = FUN_0c280a18(param_1[0x8d]);
  if (iVar7 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x4e,0x2cc0a368);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c398a74;
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    piVar6 = *(int **)((int)aiStack_b0 + iVar7 + 0x18);
    uVar2 = 0x2cc0a2a4;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4) & 0xb0) == 0x20) {
      iVar3 = 0;
      iVar5 = 0x2d;
      uVar2 = 0x2cc0a2d1;
    }
    else {
      iVar3 = 0x2d;
      iVar5 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar7);
      piVar1 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar7) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar6 == (int *)0x0) {
LAB_0c398a62:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xc);
      if (0x2d < iVar8) {
        if ((iVar5 == 0) ||
           (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a2a4,0x2d), iVar5 == 0x2d)) {
          iVar5 = iVar8 + -0x2d;
          if (iVar5 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x1dU & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar5;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar5) = 0;
          iVar4 = uStack_d0 << 0x1f;
          iVar8 = iVar4;
          if (iVar4 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar4 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar8);
          if (iVar5 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c398a92;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c398a62;
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a2a4,0x2d), iVar5 != 0x2d))
      goto LAB_0c398a62;
LAB_0c398a92:
      if (iVar3 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
      else {
        iVar3 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,0x2d);
        if (iVar3 != 0x2d) goto LAB_0c398a62;
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
    }
LAB_0c398a74:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c278508(param_1[0x8d],0xc3969f5);
  FUN_0c278508(param_1[0x8c],0xc396a69);
  iVar7 = FUN_0c27bc64(param_1[0x8e]);
  if (iVar7 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x52,0x2cc0a368);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c3989c2;
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    piVar6 = *(int **)((int)aiStack_b0 + iVar7 + 0x18);
    uVar2 = 0x2cc0a2d4;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4) & 0xb0) == 0x20) {
      iVar3 = 0;
      iVar5 = 0x31;
      uVar2 = 0x2cc0a305;
    }
    else {
      iVar3 = 0x31;
      iVar5 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar7);
      piVar1 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar7) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar6 == (int *)0x0) {
LAB_0c3989b0:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xc);
      if (0x31 < iVar8) {
        if ((iVar5 == 0) ||
           (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a2d4,0x31), iVar5 == 0x31)) {
          iVar5 = iVar8 + -0x31;
          if (iVar5 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x21U & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar5;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar5) = 0;
          iVar4 = uStack_d0 << 0x1f;
          iVar8 = iVar4;
          if (iVar4 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar4 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar8);
          if (iVar5 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c398bb2;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c3989b0;
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a2d4,0x31), iVar5 != 0x31))
      goto LAB_0c3989b0;
LAB_0c398bb2:
      if (iVar3 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
      else {
        iVar3 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,0x31);
        if (iVar3 != 0x31) goto LAB_0c3989b0;
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
    }
LAB_0c3989c2:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c278508(param_1[0x8e],0xc396a79);
  iVar7 = FUN_0c27bdc8(param_1[0x8f]);
  if (iVar7 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x55,0x2cc0a368);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c398890;
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    piVar6 = *(int **)((int)aiStack_b0 + iVar7 + 0x18);
    uVar2 = 0x2cc0a308;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4) & 0xb0) == 0x20) {
      iVar3 = 0;
      iVar5 = 0x2d;
      uVar2 = 0x2cc0a335;
    }
    else {
      iVar3 = 0x2d;
      iVar5 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar7);
      piVar1 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar7) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar6 == (int *)0x0) {
LAB_0c39887e:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xc);
      if (0x2d < iVar8) {
        if ((iVar5 == 0) ||
           (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a308,0x2d), iVar5 == 0x2d)) {
          iVar5 = iVar8 + -0x2d;
          if (iVar5 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x1dU & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar5;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar5) = 0;
          iVar4 = uStack_d0 << 0x1f;
          iVar8 = iVar4;
          if (iVar4 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar4 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar8);
          if (iVar5 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c398bea;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c39887e;
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a308,0x2d), iVar5 != 0x2d))
      goto LAB_0c39887e;
LAB_0c398bea:
      if (iVar3 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
      else {
        iVar3 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,0x2d);
        if (iVar3 != 0x2d) goto LAB_0c39887e;
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
      }
    }
LAB_0c398890:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c278508(param_1[0x8f],0xc396a89);
  if (((undefined4 *)param_1[5] != param_1 + 6) || (iVar7 = FUN_0c27b90c(), iVar7 == 0))
  goto LAB_0c398752;
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x59,0x2cc0a368);
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c398b68;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  piVar6 = *(int **)((int)aiStack_b0 + iVar7 + 0x18);
  uVar2 = 0x2cc0a338;
  if ((*(uint *)((int)aiStack_b0 + iVar7 + 4) & 0xb0) == 0x20) {
    iVar3 = 0;
    iVar5 = 0x2c;
    uVar2 = 0x2cc0a364;
  }
  else {
    iVar3 = 0x2c;
    iVar5 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar7);
    piVar1 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uStack_e4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar7) = uStack_e4;
  }
  else {
    uStack_e4 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar6 == (int *)0x0) {
LAB_0c398b56:
    FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xc);
    if (0x2c < iVar8) {
      if ((iVar5 == 0) ||
         (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a338,0x2c), iVar5 == 0x2c)) {
        iVar5 = iVar8 + -0x2c;
        if (iVar5 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
          iVar8 = (int)&uStack_d0 + 1;
        }
        else {
          uVar9 = iVar8 - 0x1cU & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar9);
          uStack_d0 = uVar9 | 1;
          iStack_cc = iVar5;
          iStack_c8 = iVar8;
        }
        iVar8 = func_0x0c596e18(iVar8,uStack_e4);
        *(undefined1 *)(iVar8 + iVar5) = 0;
        iVar4 = uStack_d0 << 0x1f;
        iVar8 = iVar4;
        if (iVar4 < 0) {
          iVar8 = iStack_c8;
        }
        if (iVar4 >= 0) {
          iVar8 = (int)&uStack_d0 + 1;
        }
        iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar8);
        if (iVar5 == iVar8) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c396a40(&uStack_d0);
          }
          goto LAB_0c398d40;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c396a40(&uStack_d0);
        }
      }
      goto LAB_0c398b56;
    }
    if ((iVar5 != 0) &&
       (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc0a338,0x2c), iVar5 != 0x2c))
    goto LAB_0c398b56;
LAB_0c398d40:
    if (iVar3 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar2,0x2c);
      if (iVar3 != 0x2c) goto LAB_0c398b56;
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xc) = 0;
    }
  }
LAB_0c398b68:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
LAB_0c398752:
  piVar6 = (int *)param_1[0x91];
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_0c398368();
    }
    if (piVar6[1] != 0) {
      FUN_0c398368();
    }
    iVar7 = piVar6[5];
    piVar6[5] = 0;
    if (iVar7 != 0) {
      FUN_0c397e78(iVar7);
      FUN_0c9c1eac(iVar7,0x50);
    }
    FUN_0c9c1eac(piVar6,0x18);
  }
  FUN_0c396924(param_1);
  return param_1;
}


