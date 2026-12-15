// FUN_0c39ad88 @ 0xc39ad88  (thumb)

int * FUN_0c39ad88(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  char acStack_dc [8];
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_bc;
  undefined4 uStack_b8;
  int aiStack_b4 [19];
  uint auStack_68 [17];
  
  FUN_0c39a338(auStack_e0,0x2cc0a578);
  iVar1 = FUN_0c394bfc(param_2 + 0xc,extraout_r1,*param_3,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c9c1e90(param_3[3] + param_4);
    iVar4 = FUN_0c394bb4(param_2 + 0xc,iVar1,param_3[3],0);
    if (iVar4 == 0) {
      FUN_0c395238(&iStack_c8,0x2cc09ef4,4,0x2cc0a4e8,0xe5,0x2cc0a58c);
      FUN_0c9b2588(acStack_dc,aiStack_b4);
      if (acStack_dc[0] == '\0') goto LAB_0c39afbc;
      iVar4 = *(int *)(aiStack_b4[0] + -0xc);
      iVar7 = (int)aiStack_b4 + iVar4;
      piVar11 = *(int **)((int)aiStack_b4 + iVar4 + 0x18);
      uVar3 = 0x2cbe9414;
      if ((*(uint *)((int)aiStack_b4 + iVar4 + 4) & 0xb0) == 0x20) {
        iStack_e4 = 0;
        iVar9 = 0x13;
        uVar3 = 0x2cbe9427;
      }
      else {
        iStack_e4 = 0x13;
        iVar9 = 0;
      }
      if (*(uint *)((int)auStack_68 + iVar4) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d4,iVar7);
        piVar2 = (int *)FUN_0c9b67e0(&uStack_d4,0x20120084);
        uStack_e8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
        FUN_0c9b60ec(&uStack_d4);
        *(uint *)((int)auStack_68 + iVar4) = uStack_e8;
      }
      else {
        uStack_e8 = *(uint *)((int)auStack_68 + iVar4) & 0xff;
      }
      if (piVar11 == (int *)0x0) {
LAB_0c39afaa:
        FUN_0c9b213c((int)aiStack_b4 + *(int *)(aiStack_b4[0] + -0xc),
                     *(uint *)((int)aiStack_b4 + *(int *)(aiStack_b4[0] + -0xc) + 0x10) | 5);
      }
      else {
        iVar4 = *(int *)((int)aiStack_b4 + iVar4 + 0xc);
        if (0x13 < iVar4) {
          if ((iVar9 == 0) ||
             (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cbe9414,0x13), iVar9 == 0x13)) {
            iVar9 = iVar4 + -0x13;
            if (iVar9 < 0xb) {
              uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)iVar9 * '\x02');
              iVar4 = (int)&uStack_d4 + 1;
            }
            else {
              uVar10 = iVar4 - 3U & 0xfffffff0;
              iVar4 = FUN_0c9c1e5c(uVar10);
              uStack_d4 = uVar10 | 1;
              iStack_d0 = iVar9;
              iStack_cc = iVar4;
            }
            iVar4 = func_0x0c596e18(iVar4,uStack_e8);
            *(undefined1 *)(iVar4 + iVar9) = 0;
            bVar12 = (int)(uStack_d4 << 0x1f) < 0;
            iVar4 = 0;
            if (bVar12) {
              iVar4 = iStack_cc;
            }
            if (!bVar12) {
              iVar4 = (int)&uStack_d4 + 1;
            }
            iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar4);
            uVar10 = uStack_d4 & 0xff;
            if (iVar9 == iVar4) {
              if ((int)(uVar10 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
              }
              goto LAB_0c39b316;
            }
LAB_0c39af9a:
            if ((int)(uVar10 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
            }
          }
          goto LAB_0c39afaa;
        }
        if ((iVar9 != 0) &&
           (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cbe9414,0x13), iVar4 != 0x13))
        goto LAB_0c39afaa;
LAB_0c39b316:
        if (iStack_e4 == 0) {
LAB_0c39b3d0:
          *(int *)(iVar7 + 0xc) = iStack_e4;
        }
        else {
          iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar3,0x13);
          if (iVar4 != 0x13) goto LAB_0c39afaa;
LAB_0c39b330:
          *(undefined4 *)(iVar7 + 0xc) = 0;
        }
      }
LAB_0c39afbc:
      FUN_0c9b27e8(acStack_dc);
      FUN_0c39529c(&iStack_c8);
      *param_1 = 0;
    }
    else {
      if (param_3[1] == 0) {
        *param_1 = iVar1;
        goto LAB_0c39adf8;
      }
      if (param_3[1] != 8) {
        FUN_0c395238(&iStack_c8,0x2cc09ef4,4,0x2cc0a4e8,0xee,0x2cc0a58c);
        FUN_0c9b2588(acStack_dc,aiStack_b4);
        if (acStack_dc[0] == '\0') goto LAB_0c39afbc;
        iVar4 = *(int *)(aiStack_b4[0] + -0xc);
        iVar7 = (int)aiStack_b4 + iVar4;
        piVar11 = *(int **)((int)aiStack_b4 + iVar4 + 0x18);
        uVar3 = 0x2cc0a53c;
        if ((*(uint *)((int)aiStack_b4 + iVar4 + 4) & 0xb0) == 0x20) {
          iStack_e4 = 0;
          iVar9 = 0x1e;
          uVar3 = 0x2cc0a55a;
        }
        else {
          iStack_e4 = 0x1e;
          iVar9 = 0;
        }
        if (*(uint *)((int)auStack_68 + iVar4) == 0xffffffff) {
          FUN_0c9b212c(&uStack_d4,iVar7);
          piVar2 = (int *)FUN_0c9b67e0(&uStack_d4,0x20120084);
          uStack_e8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c9b60ec(&uStack_d4);
          *(uint *)((int)auStack_68 + iVar4) = uStack_e8;
        }
        else {
          uStack_e8 = *(uint *)((int)auStack_68 + iVar4) & 0xff;
        }
        if (piVar11 != (int *)0x0) {
          iVar4 = *(int *)((int)aiStack_b4 + iVar4 + 0xc);
          if (iVar4 < 0x1f) {
            if ((iVar9 == 0) ||
               (iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a53c,0x1e), iVar4 == 0x1e))
            goto LAB_0c39b3b6;
          }
          else if ((iVar9 == 0) ||
                  (iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a53c,0x1e), iVar9 == 0x1e))
          {
            iVar9 = iVar4 + -0x1e;
            if (iVar9 < 0xb) {
              uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)iVar9 * '\x02');
              iVar4 = (int)&uStack_d4 + 1;
            }
            else {
              uVar10 = iVar4 - 0xeU & 0xfffffff0;
              iVar4 = FUN_0c9c1e5c(uVar10);
              uStack_d4 = uVar10 | 1;
              iStack_d0 = iVar9;
              iStack_cc = iVar4;
            }
            iVar4 = func_0x0c596e18(iVar4,uStack_e8);
            *(undefined1 *)(iVar4 + iVar9) = 0;
            bVar12 = (int)(uStack_d4 << 0x1f) < 0;
            iVar4 = 0;
            if (bVar12) {
              iVar4 = iStack_cc;
            }
            if (!bVar12) {
              iVar4 = (int)&uStack_d4 + 1;
            }
            iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar4);
            uVar10 = uStack_d4 & 0xff;
            if (iVar9 != iVar4) goto LAB_0c39af9a;
            if ((int)(uVar10 << 0x1f) < 0) {
              FUN_0c39a4d8(&uStack_d4);
            }
LAB_0c39b3b6:
            if (iStack_e4 == 0) goto LAB_0c39b3d0;
            iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar3,0x1e);
            if (iVar4 == 0x1e) goto LAB_0c39b330;
          }
        }
        goto LAB_0c39afaa;
      }
      iVar7 = FUN_0c9c1e90(param_3[2] + param_4);
      uStack_c4 = param_3[3];
      aiStack_b4[5] = 0;
      aiStack_b4[3] = 0;
      aiStack_b4[4] = 0;
      uVar3 = param_3[2];
      iStack_c8 = iVar1;
      iVar9 = FUN_0c28d238(&iStack_c8,0xfffffff1,0x2cbe76e4,0x38);
      iVar4 = iVar7;
      if (iVar9 == 0) {
        do {
          uStack_b8 = uVar3;
          iStack_bc = iVar4;
          iVar9 = FUN_0c28d420(&iStack_c8,0);
          iVar4 = iStack_bc;
          uVar3 = uStack_b8;
        } while (iVar9 == 0);
        FUN_0c28eba4(&iStack_c8);
        if (iVar9 == 1) goto LAB_0c39b338;
        FUN_0c395238(&iStack_c8,0x2cc09ef4,4,0x2cc0a4e8,0xf6,0x2cc0a58c);
        FUN_0c9b2588(acStack_dc,aiStack_b4);
        if (acStack_dc[0] == '\0') goto LAB_0c39b2dc;
        iVar9 = *(int *)(aiStack_b4[0] + -0xc);
        bVar12 = (*(uint *)((int)aiStack_b4 + iVar9 + 4) & 0xb0) != 0x20;
        iVar4 = 0;
        if (bVar12) {
          iVar4 = 0x19;
        }
        uVar3 = 0x2cc0a575;
        if (bVar12) {
          uVar3 = 0x2cc0a55c;
        }
        piVar11 = *(int **)((int)aiStack_b4 + iVar9 + 0x18);
        if (bVar12) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0x19;
        }
        if (*(uint *)((int)auStack_68 + iVar9) == 0xffffffff) {
          FUN_0c9b212c(&uStack_d4,(int)aiStack_b4 + iVar9);
          piVar2 = (int *)FUN_0c9b67e0(&uStack_d4,0x20120084);
          uStack_f0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
          FUN_0c9b60ec(&uStack_d4);
          *(uint *)((int)auStack_68 + iVar9) = uStack_f0;
        }
        else {
          uStack_f0 = *(uint *)((int)auStack_68 + iVar9) & 0xff;
        }
        if (piVar11 == (int *)0x0) {
LAB_0c39b2ca:
          FUN_0c9b213c(*(int *)(aiStack_b4[0] + -0xc) + (int)aiStack_b4,
                       *(uint *)((int)aiStack_b4 + *(int *)(aiStack_b4[0] + -0xc) + 0x10) | 5);
        }
        else {
          iVar8 = *(int *)((int)aiStack_b4 + iVar9 + 0xc);
          if (0x19 < iVar8) {
            if ((iVar6 == 0) ||
               (iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a55c,0x19), iVar6 == 0x19)) {
              iVar6 = iVar8 + -0x19;
              if (iVar6 < 0xb) {
                uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)iVar6 * '\x02');
                iVar8 = (int)&uStack_d4 + 1;
              }
              else {
                uVar10 = iVar8 - 9U & 0xfffffff0;
                iVar8 = FUN_0c9c1e5c(uVar10);
                uStack_d4 = uVar10 | 1;
                iStack_d0 = iVar6;
                iStack_cc = iVar8;
              }
              iVar8 = func_0x0c596e18(iVar8,uStack_f0);
              *(undefined1 *)(iVar8 + iVar6) = 0;
              iVar5 = uStack_d4 << 0x1f;
              iVar8 = iVar5;
              if (iVar5 < 0) {
                iVar8 = iStack_cc;
              }
              if (iVar5 >= 0) {
                iVar8 = (int)&uStack_d4 + 1;
              }
              iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar8);
              if (iVar6 == iVar8) {
                if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
                  FUN_0c39a4d8(&uStack_d4);
                }
                goto LAB_0c39b468;
              }
              if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
                FUN_0c39a4d8(&uStack_d4);
              }
            }
            goto LAB_0c39b2ca;
          }
          if ((iVar6 != 0) &&
             (iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a55c,0x19), iVar6 != 0x19))
          goto LAB_0c39b2ca;
LAB_0c39b468:
          if (iVar4 == 0) {
            *(undefined4 *)((int)aiStack_b4 + iVar9 + 0xc) = 0;
          }
          else {
            iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar3,0x19);
            if (iVar4 != 0x19) goto LAB_0c39b2ca;
            *(undefined4 *)((int)aiStack_b4 + iVar9 + 0xc) = 0;
          }
        }
LAB_0c39b2dc:
        FUN_0c9b27e8(acStack_dc);
        FUN_0c39529c(&iStack_c8);
        *param_1 = 0;
        if (iVar7 != 0) {
          FUN_0c9c1eb8(iVar7);
        }
      }
      else {
LAB_0c39b338:
        *param_1 = iVar7;
      }
    }
    if (iVar1 != 0) {
      FUN_0c9c1eb8(iVar1);
    }
    goto LAB_0c39adf8;
  }
  FUN_0c395238(&iStack_c8,0x2cc09ef4,4,0x2cc0a4e8,0xde,0x2cc0a58c);
  FUN_0c9b2588(acStack_dc,aiStack_b4);
  if (acStack_dc[0] == '\0') goto LAB_0c39ade8;
  iVar1 = *(int *)(aiStack_b4[0] + -0xc);
  piVar11 = *(int **)((int)aiStack_b4 + iVar1 + 0x18);
  uVar3 = 0x2cc0a524;
  if ((*(uint *)((int)aiStack_b4 + iVar1 + 4) & 0xb0) == 0x20) {
    iVar4 = 0;
    iVar7 = 0x17;
    uVar3 = 0x2cc0a53b;
  }
  else {
    iVar4 = 0x17;
    iVar7 = 0;
  }
  if (*(uint *)((int)auStack_68 + iVar1) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d4,iVar1 + (int)aiStack_b4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d4,0x20120084);
    uStack_ec = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d4);
    *(uint *)((int)auStack_68 + iVar1) = uStack_ec;
  }
  else {
    uStack_ec = *(uint *)((int)auStack_68 + iVar1) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c39ae6e:
    FUN_0c9b213c(*(int *)(aiStack_b4[0] + -0xc) + (int)aiStack_b4,
                 *(uint *)((int)aiStack_b4 + *(int *)(aiStack_b4[0] + -0xc) + 0x10) | 5);
  }
  else {
    iVar9 = *(int *)((int)aiStack_b4 + iVar1 + 0xc);
    if (0x17 < iVar9) {
      if ((iVar7 == 0) ||
         (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a524,0x17), iVar7 == 0x17)) {
        iVar7 = iVar9 + -0x17;
        if (iVar7 < 0xb) {
          uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)iVar7 * '\x02');
          iVar9 = (int)&uStack_d4 + 1;
        }
        else {
          uVar10 = iVar9 - 7U & 0xfffffff0;
          iVar9 = FUN_0c9c1e5c(uVar10);
          uStack_d4 = uVar10 | 1;
          iStack_d0 = iVar7;
          iStack_cc = iVar9;
        }
        iVar9 = func_0x0c596e18(iVar9,uStack_ec);
        *(undefined1 *)(iVar9 + iVar7) = 0;
        bVar12 = (int)(uStack_d4 << 0x1f) < 0;
        iVar9 = 0;
        if (bVar12) {
          iVar9 = iStack_cc;
        }
        if (!bVar12) {
          iVar9 = (int)&uStack_d4 + 1;
        }
        iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar9);
        if (iVar7 == iVar9) {
          if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
          }
          goto LAB_0c39b022;
        }
        if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
        }
      }
      goto LAB_0c39ae6e;
    }
    if ((iVar7 != 0) &&
       (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc0a524,0x17), iVar7 != 0x17))
    goto LAB_0c39ae6e;
LAB_0c39b022:
    if (iVar4 == 0) {
      *(undefined4 *)((int)aiStack_b4 + iVar1 + 0xc) = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar3,0x17);
      if (iVar4 != 0x17) goto LAB_0c39ae6e;
      *(undefined4 *)((int)aiStack_b4 + iVar1 + 0xc) = 0;
    }
  }
LAB_0c39ade8:
  FUN_0c9b27e8(acStack_dc);
  FUN_0c39529c(&iStack_c8);
  *param_1 = 0;
LAB_0c39adf8:
  FUN_0c39a348(auStack_e0);
  return param_1;
}


