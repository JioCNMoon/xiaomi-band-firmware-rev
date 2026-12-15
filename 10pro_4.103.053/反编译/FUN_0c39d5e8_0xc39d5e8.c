// FUN_0c39d5e8 @ 0xc39d5e8  (thumb)

int * FUN_0c39d5e8(int *param_1,int param_2,undefined4 *param_3,int param_4)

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
  uint uVar9;
  int *piVar10;
  bool bVar11;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_dc [4];
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int aiStack_b0 [19];
  uint auStack_64 [16];
  
  FUN_0c39a338(auStack_dc,0x2cc0a718);
  iVar1 = FUN_0c394bfc(param_2 + 0xc,extraout_r1,*param_3,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c9c1e90(param_3[1] + param_4);
    iVar4 = FUN_0c394bb4(param_2 + 0xc,iVar1,param_3[1],0);
    if (iVar4 != 0) {
      *param_1 = iVar1;
      goto LAB_0c39d658;
    }
    FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a72c,0xdc,0x2cc0a58c);
    FUN_0c9b2588(acStack_d8,aiStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c39d868;
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    bVar11 = (*(uint *)((int)aiStack_b0 + iVar4 + 4) & 0xb0) != 0x20;
    uVar3 = 0x2cc0a6f8;
    if (bVar11) {
      iVar7 = 0x1d;
    }
    else {
      iVar7 = 0;
      uVar3 = 0x2cc0a715;
    }
    piVar10 = *(int **)((int)aiStack_b0 + iVar4 + 0x18);
    if (bVar11) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0x1d;
    }
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar4);
      piVar2 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uStack_f0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar4) = uStack_f0;
    }
    else {
      uStack_f0 = *(uint *)((int)auStack_64 + iVar4) & 0xff;
    }
    if (piVar10 == (int *)0x0) {
LAB_0c39d856:
      FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
    }
    else {
      iVar6 = *(int *)((int)aiStack_b0 + iVar4 + 0xc);
      if (0x1d < iVar6) {
        if ((iVar8 == 0) ||
           (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc0a6f8,0x1d), iVar8 == 0x1d)) {
          iVar8 = iVar6 + -0x1d;
          if (iVar8 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar8 * '\x02');
            iVar6 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar6 - 0xdU & 0xfffffff0;
            iVar6 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar8;
            iStack_c8 = iVar6;
          }
          iVar6 = func_0x0c596e18(iVar6,uStack_f0);
          *(undefined1 *)(iVar6 + iVar8) = 0;
          iVar5 = uStack_d0 << 0x1f;
          iVar6 = iVar5;
          if (iVar5 < 0) {
            iVar6 = iStack_c8;
          }
          if (iVar5 >= 0) {
            iVar6 = (int)&uStack_d0 + 1;
          }
          iVar6 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar6);
          if (iVar8 == iVar6) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c39d938;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c39d856;
      }
      if ((iVar8 != 0) &&
         (iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc0a6f8,0x1d), iVar8 != 0x1d))
      goto LAB_0c39d856;
LAB_0c39d938:
      if (iVar7 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xc) = 0;
      }
      else {
        iVar7 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,0x1d);
        if (iVar7 != 0x1d) goto LAB_0c39d856;
        *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xc) = 0;
      }
    }
LAB_0c39d868:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
    *param_1 = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eb8(iVar1);
    }
    goto LAB_0c39d658;
  }
  FUN_0c395238(auStack_c4,0x2cc09ef4,4,0x2cc0a72c,0xd6,0x2cc0a58c);
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c39d648;
  iVar1 = *(int *)(aiStack_b0[0] + -0xc);
  piVar10 = *(int **)((int)aiStack_b0 + iVar1 + 0x18);
  uVar3 = 0x2cc0a6dc;
  if ((*(uint *)((int)aiStack_b0 + iVar1 + 4) & 0xb0) == 0x20) {
    iVar4 = 0;
    iVar7 = 0x1b;
    uVar3 = 0x2cc0a6f7;
  }
  else {
    iVar4 = 0x1b;
    iVar7 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)aiStack_b0 + iVar1);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uStack_ec = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar1) = uStack_ec;
  }
  else {
    uStack_ec = *(uint *)((int)auStack_64 + iVar1) & 0xff;
  }
  if (piVar10 == (int *)0x0) {
LAB_0c39d6ce:
    FUN_0c9b213c(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar1 + 0xc);
    if (0x1b < iVar8) {
      if ((iVar7 == 0) ||
         (iVar7 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc0a6dc,0x1b), iVar7 == 0x1b)) {
        iVar7 = iVar8 + -0x1b;
        if (iVar7 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar7 * '\x02');
          iVar8 = (int)&uStack_d0 + 1;
        }
        else {
          uVar9 = iVar8 - 0xbU & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar9);
          uStack_d0 = uVar9 | 1;
          iStack_cc = iVar7;
          iStack_c8 = iVar8;
        }
        iVar8 = func_0x0c596e18(iVar8,uStack_ec);
        *(undefined1 *)(iVar8 + iVar7) = 0;
        iVar6 = uStack_d0 << 0x1f;
        iVar8 = iVar6;
        if (iVar6 < 0) {
          iVar8 = iStack_c8;
        }
        if (iVar6 >= 0) {
          iVar8 = (int)&uStack_d0 + 1;
        }
        iVar8 = (**(code **)(*piVar10 + 0x30))(piVar10,iVar8);
        if (iVar7 == iVar8) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
          goto LAB_0c39d746;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
      }
      goto LAB_0c39d6ce;
    }
    if ((iVar7 != 0) &&
       (iVar7 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc0a6dc,0x1b), iVar7 != 0x1b))
    goto LAB_0c39d6ce;
LAB_0c39d746:
    if (iVar4 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3,0x1b);
      if (iVar4 != 0x1b) goto LAB_0c39d6ce;
      *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xc) = 0;
    }
  }
LAB_0c39d648:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
  *param_1 = 0;
LAB_0c39d658:
  FUN_0c39a348(auStack_dc);
  return param_1;
}


