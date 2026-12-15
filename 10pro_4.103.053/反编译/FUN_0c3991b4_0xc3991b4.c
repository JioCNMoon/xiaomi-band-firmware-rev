// FUN_0c3991b4 @ 0xc3991b4  (thumb)

undefined4 *
FUN_0c3991b4(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_108;
  int aiStack_f8 [4];
  int *piStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int *piStack_d0;
  int aiStack_c8 [4];
  int *piStack_b8;
  int iStack_b4;
  uint auStack_b0 [18];
  uint auStack_68 [17];
  
  param_1[6] = 0;
  param_1[1] = param_2;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  uVar1 = ps_record_2(1,0x60);
  *param_1 = uVar1;
  iVar2 = FUN_0c279398(param_6,uVar1,param_2);
  if (iVar2 != 0) {
    FUN_0c395238(aiStack_c8,0x2cbbff20,5,0x2cc0a03c,0xac,0x2cc0a40c);
    FUN_0c9b2588(aiStack_f8,&iStack_b4);
    if ((char)aiStack_f8[0] == '\0') goto LAB_0c3993aa;
    iVar2 = *(int *)(iStack_b4 + -0xc);
    bVar10 = (*(uint *)((int)auStack_b0 + iVar2) & 0xb0) != 0x20;
    uVar1 = 0x2cc0a3d4;
    if (bVar10) {
      iVar4 = 0x35;
    }
    else {
      iVar4 = 0;
      uVar1 = 0x2cc0a409;
    }
    piVar5 = *(int **)((int)auStack_b0 + iVar2 + 0x14);
    if (bVar10) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0x35;
    }
    if (*(uint *)((int)auStack_68 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_e0,(int)auStack_b0 + iVar2 + -4);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_e0,0x20120084);
      uStack_108 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_e0);
      *(uint *)((int)auStack_68 + iVar2) = uStack_108;
    }
    else {
      uStack_108 = *(uint *)((int)auStack_68 + iVar2) & 0xff;
    }
    if (piVar5 == (int *)0x0) {
LAB_0c399342:
      FUN_0c9b213c((int)auStack_b0 + *(int *)(iStack_b4 + -0xc) + -4,
                   *(uint *)((int)auStack_b0 + *(int *)(iStack_b4 + -0xc) + 0xc) | 5);
    }
    else {
      iVar7 = *(int *)((int)auStack_b0 + iVar2 + 8);
      if (0x35 < iVar7) {
        if ((iVar8 == 0) ||
           (iVar8 = (**(code **)(*piVar5 + 0x30))(piVar5,0x2cc0a3d4,0x35), iVar8 == 0x35)) {
          iVar8 = iVar7 + -0x35;
          if (iVar8 < 0xb) {
            uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)iVar8 * '\x02');
            iVar7 = (int)&uStack_e0 + 1;
          }
          else {
            uVar9 = iVar7 - 0x25U & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar9);
            uStack_e0 = uVar9 | 1;
            iStack_dc = iVar8;
            iStack_d8 = iVar7;
          }
          iVar7 = func_0x0c596e18(iVar7,uStack_108);
          *(undefined1 *)(iVar7 + iVar8) = 0;
          iVar6 = uStack_e0 << 0x1f;
          iVar7 = iVar6;
          if (iVar6 < 0) {
            iVar7 = iStack_d8;
          }
          if (iVar6 >= 0) {
            iVar7 = (int)&uStack_e0 + 1;
          }
          iVar7 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar7);
          if (iVar8 == iVar7) {
            if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
            }
            goto LAB_0c3993c8;
          }
          if ((int)((uStack_e0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
          }
        }
        goto LAB_0c399342;
      }
      if ((iVar8 != 0) &&
         (iVar8 = (**(code **)(*piVar5 + 0x30))(piVar5,0x2cc0a3d4,0x35), iVar8 != 0x35))
      goto LAB_0c399342;
LAB_0c3993c8:
      if (iVar4 == 0) {
        *(undefined4 *)((int)auStack_b0 + iVar2 + 8) = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar5 + 0x30))(piVar5,uVar1,0x35);
        if (iVar4 != 0x35) goto LAB_0c399342;
        *(undefined4 *)((int)auStack_b0 + iVar2 + 8) = 0;
      }
    }
LAB_0c3993aa:
    FUN_0c9b27e8(aiStack_f8);
    FUN_0c39529c(aiStack_c8);
  }
  FUN_0c27abf4(*param_1,param_1);
  piStack_e8 = (int *)param_3[4];
  if (piStack_e8 != (int *)0x0) {
    if (piStack_e8 == param_3) {
      piStack_e8 = aiStack_f8;
      (**(code **)(*param_3 + 0xc))(param_3,aiStack_f8);
      piStack_d0 = (int *)param_4[4];
      goto joined_r0x0c399220;
    }
    param_3[4] = 0;
  }
  piStack_d0 = (int *)param_4[4];
joined_r0x0c399220:
  if (piStack_d0 == (int *)0x0) {
    piStack_b8 = (int *)param_5[4];
  }
  else {
    if (piStack_d0 == param_4) {
      piStack_d0 = &uStack_e0;
      (**(code **)(*param_4 + 0xc))(param_4,&uStack_e0);
    }
    else {
      param_4[4] = 0;
    }
    piStack_b8 = (int *)param_5[4];
  }
  if (piStack_b8 != (int *)0x0) {
    if (piStack_b8 == param_5) {
      piStack_b8 = aiStack_c8;
      (**(code **)(*param_5 + 0xc))(param_5,aiStack_c8);
    }
    else {
      param_5[4] = 0;
    }
  }
  FUN_0c398ed4(param_1,aiStack_f8,&uStack_e0,aiStack_c8);
  if (piStack_b8 == aiStack_c8) {
    (**(code **)(aiStack_c8[0] + 0x10))(aiStack_c8);
  }
  else if (piStack_b8 != (int *)0x0) {
    (**(code **)(*piStack_b8 + 0x14))();
  }
  if (piStack_d0 == &uStack_e0) {
    (**(code **)(uStack_e0 + 0x10))(&uStack_e0);
  }
  else if (piStack_d0 != (int *)0x0) {
    (**(code **)(*piStack_d0 + 0x14))();
  }
  if (piStack_e8 != aiStack_f8) {
    if (piStack_e8 != (int *)0x0) {
      (**(code **)(*piStack_e8 + 0x14))();
    }
    return param_1;
  }
  (**(code **)(aiStack_f8[0] + 0x10))(aiStack_f8);
  return param_1;
}


