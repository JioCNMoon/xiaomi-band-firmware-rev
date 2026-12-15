// FUN_0c397090 @ 0xc397090  (thumb)

undefined4 * FUN_0c397090(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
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
  
  FUN_0c396908();
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *param_1 = 0x2cda452c;
  param_1[5] = param_2;
  param_1[0x90] = param_1 + 0x91;
  if (param_2 == 0) {
    param_1[5] = param_1 + 6;
    iVar2 = FUN_0c2795e8();
    if (iVar2 != 0) {
      FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x38,0x2cc0a25c);
      FUN_0c9b2588(acStack_d8,aiStack_b0);
      if (acStack_d8[0] == '\0') goto LAB_0c3978ae;
      iVar2 = *(int *)(aiStack_b0[0] + -0xc);
      piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
      uVar1 = 0x2cc0a0bc;
      if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
        iVar4 = 0;
        iVar6 = 0x2b;
        uVar1 = 0x2cc0a0e7;
      }
      else {
        iVar4 = 0x2b;
        iVar6 = 0;
      }
      if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
        piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
        uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
        FUN_0c9b60ec(&uStack_d0);
        *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
      }
      else {
        uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
      }
      if (piVar7 == (int *)0x0) {
LAB_0c39789c:
        FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                     *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
      }
      else {
        iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
        if (0x2b < iVar8) {
          if ((iVar6 == 0) ||
             (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a0bc,0x2b), iVar6 == 0x2b)) {
            iVar6 = iVar8 + -0x2b;
            if (iVar6 < 0xb) {
              uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
              iVar8 = (int)&uStack_d0 + 1;
            }
            else {
              uVar9 = iVar8 - 0x1bU & 0xfffffff0;
              iVar8 = FUN_0c9c1e5c(uVar9);
              uStack_d0 = uVar9 | 1;
              iStack_cc = iVar6;
              iStack_c8 = iVar8;
            }
            iVar8 = func_0x0c596e18(iVar8,uStack_e4);
            *(undefined1 *)(iVar8 + iVar6) = 0;
            iVar5 = uStack_d0 << 0x1f;
            iVar8 = iVar5;
            if (iVar5 < 0) {
              iVar8 = iStack_c8;
            }
            if (iVar5 >= 0) {
              iVar8 = (int)&uStack_d0 + 1;
            }
            iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
            if (iVar6 == iVar8) {
              if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                FUN_0c396a40(&uStack_d0);
              }
              goto LAB_0c397c26;
            }
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c396a40(&uStack_d0);
            }
          }
          goto LAB_0c39789c;
        }
        if ((iVar6 != 0) &&
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a0bc,0x2b), iVar6 != 0x2b))
        goto LAB_0c39789c;
LAB_0c397c26:
        if (iVar4 == 0) {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x2b);
          if (iVar4 != 0x2b) goto LAB_0c39789c;
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
        }
      }
LAB_0c3978ae:
      FUN_0c9b27e8(acStack_d8);
      FUN_0c39529c(auStack_c4);
    }
  }
  uVar1 = ps_record_2(1,0x44);
  param_1[0x8c] = uVar1;
  iVar2 = FUN_0c27e970(param_1[5],uVar1,&UNK_0c397e51);
  if (iVar2 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x3c,0x2cc0a25c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c39726e;
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
    uVar1 = 0x2cc0a0e8;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
      iVar4 = 0;
      iVar6 = 0x4d;
      uVar1 = 0x2cc0a135;
    }
    else {
      iVar4 = 0x4d;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar7 == (int *)0x0) {
LAB_0c39725c:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
      if (0x4d < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a0e8,0x4d), iVar6 == 0x4d)) {
          iVar6 = iVar8 + -0x4d;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x3dU & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar8 = iVar5;
          if (iVar5 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c3979dc;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c39725c;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a0e8,0x4d), iVar6 != 0x4d))
      goto LAB_0c39725c;
LAB_0c3979dc:
      if (iVar4 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x4d);
        if (iVar4 != 0x4d) goto LAB_0c39725c;
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
    }
LAB_0c39726e:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c27abf4(param_1[0x8c],param_1);
  uVar1 = ps_record_2(1,0x60);
  param_1[0x8d] = uVar1;
  iVar2 = FUN_0c2809d0(param_1[5]);
  if (iVar2 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x3f,0x2cc0a25c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c3977e6;
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
    uVar1 = 0x2cc0a138;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
      iVar4 = 0;
      iVar6 = 0x34;
      uVar1 = 0x2cc0a16c;
    }
    else {
      iVar4 = 0x34;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar7 == (int *)0x0) {
LAB_0c3977d4:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
      if (0x34 < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a138,0x34), iVar6 == 0x34)) {
          iVar6 = iVar8 + -0x34;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x24U & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar8 = iVar5;
          if (iVar5 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c39796c;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c3977d4;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a138,0x34), iVar6 != 0x34))
      goto LAB_0c3977d4;
LAB_0c39796c:
      if (iVar4 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x34);
        if (iVar4 != 0x34) goto LAB_0c3977d4;
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
    }
LAB_0c3977e6:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c27abf4(param_1[0x8d],param_1);
  uVar1 = ps_record_2(1,0x40);
  param_1[0x8e] = uVar1;
  iVar2 = FUN_0c27bbdc(param_1[5]);
  if (iVar2 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x42,0x2cc0a25c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c3976de;
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
    uVar1 = 0x2cc0a170;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
      iVar4 = 0;
      iVar6 = 0x38;
      uVar1 = 0x2cc0a1a8;
    }
    else {
      iVar4 = 0x38;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar7 == (int *)0x0) {
LAB_0c3976cc:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
      if (0x38 < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a170,0x38), iVar6 == 0x38)) {
          iVar6 = iVar8 + -0x38;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x28U & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar8 = iVar5;
          if (iVar5 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c3978fa;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c3976cc;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a170,0x38), iVar6 != 0x38))
      goto LAB_0c3976cc;
LAB_0c3978fa:
      if (iVar4 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x38);
        if (iVar4 != 0x38) goto LAB_0c3976cc;
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
    }
LAB_0c3976de:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c27abf4(param_1[0x8e],param_1);
  iVar2 = FUN_0c27bc0c(param_1[0x8e],0xc396a19);
  if (iVar2 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x44,0x2cc0a25c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c3975ba;
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
    uVar1 = 0x2cc0a1ac;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
      iVar4 = 0;
      iVar6 = 0x3d;
      uVar1 = 0x2cc0a1e9;
    }
    else {
      iVar4 = 0x3d;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar7 == (int *)0x0) {
LAB_0c3975a8:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
      if (0x3d < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a1ac,0x3d), iVar6 == 0x3d)) {
          iVar6 = iVar8 + -0x3d;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x2dU & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar8 = iVar5;
          if (iVar5 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c397a12;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c3975a8;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a1ac,0x3d), iVar6 != 0x3d))
      goto LAB_0c3975a8;
LAB_0c397a12:
      if (iVar4 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x3d);
        if (iVar4 != 0x3d) goto LAB_0c3975a8;
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
    }
LAB_0c3975ba:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  uVar1 = ps_record_2(1,0x40);
  param_1[0x8f] = uVar1;
  iVar2 = FUN_0c27bd40(param_1[5]);
  if (iVar2 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x46,0x2cc0a25c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c3974b2;
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
    uVar1 = 0x2cc0a1ec;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
      iVar4 = 0;
      iVar6 = 0x34;
      uVar1 = 0x2cc0a220;
    }
    else {
      iVar4 = 0x34;
      iVar6 = 0;
    }
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
    }
    else {
      uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar7 == (int *)0x0) {
LAB_0c3974a0:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
      if (0x34 < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a1ec,0x34), iVar6 == 0x34)) {
          iVar6 = iVar8 + -0x34;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x24U & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uStack_e4);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar8 = iVar5;
          if (iVar5 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c397934;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c3974a0;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a1ec,0x34), iVar6 != 0x34))
      goto LAB_0c3974a0;
LAB_0c397934:
      if (iVar4 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x34);
        if (iVar4 != 0x34) goto LAB_0c3974a0;
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
      }
    }
LAB_0c3974b2:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c27abf4(param_1[0x8f],param_1);
  iVar2 = FUN_0c27bd70(param_1[0x8f],0xc396a2d);
  if (iVar2 == 0) {
    return param_1;
  }
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x48,0x2cc0a25c);
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c397376;
  iVar2 = *(int *)(aiStack_b0[0] + -0xc);
  piVar7 = *(int **)((int)aiStack_b0 + iVar2 + 0x18);
  uVar1 = 0x2cc0a224;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4) & 0xb0) == 0x20) {
    iVar4 = 0;
    iVar6 = 0x37;
    uVar1 = 0x2cc0a25b;
  }
  else {
    iVar4 = 0x37;
    iVar6 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar2);
    piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uStack_e4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar2) = uStack_e4;
  }
  else {
    uStack_e4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar2 + 0xc);
    if (iVar8 < 0x38) {
      if ((iVar6 == 0) ||
         (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a224,0x37), iVar6 == 0x37)) {
LAB_0c3979a4:
        if (iVar4 == 0) {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
          goto LAB_0c397376;
        }
        iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar1,0x37);
        if (iVar4 == 0x37) {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xc) = 0;
          goto LAB_0c397376;
        }
      }
    }
    else if ((iVar6 == 0) ||
            (iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a224,0x37), iVar6 == 0x37)) {
      iVar6 = iVar8 + -0x37;
      if (iVar6 < 0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
        iVar8 = (int)&uStack_d0 + 1;
      }
      else {
        uVar9 = iVar8 - 0x27U & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uVar9);
        uStack_d0 = uVar9 | 1;
        iStack_cc = iVar6;
        iStack_c8 = iVar8;
      }
      iVar8 = func_0x0c596e18(iVar8,uStack_e4);
      *(undefined1 *)(iVar8 + iVar6) = 0;
      iVar5 = uStack_d0 << 0x1f;
      iVar8 = iVar5;
      if (iVar5 < 0) {
        iVar8 = iStack_c8;
      }
      if (iVar5 >= 0) {
        iVar8 = (int)&uStack_d0 + 1;
      }
      iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
      if (iVar6 == iVar8) {
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
        goto LAB_0c3979a4;
      }
      if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
      }
    }
  }
  FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
LAB_0c397376:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
  return param_1;
}


