// FUN_0c3ea1d0 @ 0xc3ea1d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3ea1d0(int param_1,uint param_2,uint *param_3)

{
  undefined3 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (uRam20103e58 != 0) {
    uVar6 = uRam20103e58 - 1;
    if ((uRam20103e58 & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam20103e58 <= param_2) {
        uVar5 = param_2 - uRam20103e58 * (param_2 / uRam20103e58);
      }
    }
    piVar10 = *(int **)(iRam20103e54 + uVar5 * 4);
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      if ((uRam20103e58 & uVar6) == 0) {
        do {
          if (param_2 == piVar10[1]) {
            if (piVar10[2] == param_2) {
LAB_0c4a9aa4:
              (*(code *)piVar10[4])(param_1,param_3);
              return 0;
            }
          }
          else if ((uVar6 & piVar10[1]) != uVar5) break;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar6 = piVar10[1];
        if (param_2 == uVar6) goto LAB_0c4a9a9a;
        while( true ) {
          if (uRam20103e58 <= uVar6) {
            uVar6 = uVar6 - uRam20103e58 * (uVar6 / uRam20103e58);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c4a9abc;
            uVar6 = piVar10[1];
            if (param_2 != uVar6) break;
LAB_0c4a9a9a:
            if (param_2 == piVar10[2]) goto LAB_0c4a9aa4;
          }
        }
      }
    }
  }
LAB_0c4a9abc:
  iVar2 = (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(*(int **)(param_1 + 0xb8),param_2,param_3)
  ;
  if (iVar2 == 0) {
    if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
      uVar6 = param_3[1];
    }
    else {
      uVar6 = (uint)(byte)((byte)*param_3 >> 1);
    }
    if (uVar6 != 0) {
      return 0;
    }
  }
  if (param_2 != 0x25) {
    if (uRam201037f0 != 0) {
      uVar6 = uRam201037f0 - 1;
      if ((uRam201037f0 & uVar6) == 0) {
        uVar5 = param_2 & uVar6;
      }
      else {
        uVar5 = param_2;
        if (uRam201037f0 <= param_2) {
          uVar5 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
        }
      }
      piVar10 = *(int **)(iRam201037ec + uVar5 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if ((uRam201037f0 & uVar6) == 0) {
          do {
            if (param_2 == piVar10[1]) {
              if (piVar10[2] == param_2) {
LAB_0c434fd6:
                (*(code *)piVar10[4])(param_1,param_3);
                return 0;
              }
            }
            else if ((uVar6 & piVar10[1]) != uVar5) {
              return 1;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          uVar6 = piVar10[1];
          if (param_2 == uVar6) goto LAB_0c434fcc;
          while( true ) {
            if (uRam201037f0 <= uVar6) {
              uVar6 = uVar6 - uRam201037f0 * (uVar6 / uRam201037f0);
            }
            if (uVar5 != uVar6) break;
            while( true ) {
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return 1;
              }
              uVar6 = piVar10[1];
              if (param_2 != uVar6) break;
LAB_0c434fcc:
              if (piVar10[2] == param_2) goto LAB_0c434fd6;
            }
          }
        }
      }
    }
    return 1;
  }
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x58);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar1 = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x59);
  uStack_dc = CONCAT13((char)uStack_b8,uVar1);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uStack_b8 = 0x2cda9d40;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    iStack_e4 = iStack_c8;
    uStack_e8 = uStack_cc;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iStack_e4 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c4a9bd8;
  iVar8 = *(int *)(aiStack_b0[0] + -0xc);
  iVar2 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar8 + 4U) & 0xb0) != 0x20) {
    iVar2 = iStack_e4;
  }
  piVar10 = *(int **)((int)aiStack_b0 + iVar8 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar8) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar8);
    piVar3 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar8) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar8) & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar11 = *(int *)((int)aiStack_b0 + iVar8 + 0xcU);
    iVar9 = iVar2 - iStack_e4;
    if ((int)uStack_e8 < iVar11) {
      if ((iVar9 < 1) || (iVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,iStack_e4), iVar4 == iVar9)
         ) {
        uVar6 = iVar11 - uStack_e8;
        if ((int)uVar6 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar6 * '\x02');
          uVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar7 = uVar6 + 0x10 & 0xfffffff0;
          uVar5 = FUN_0c9c1e5c(uVar7);
          uStack_c4 = uVar7 | 1;
          uStack_c0 = uVar6;
          uStack_bc = uVar5;
        }
        iVar9 = func_0x0c596e18(uVar5,uStack_f4);
        *(undefined1 *)(iVar9 + uVar6) = 0;
        uVar7 = uStack_c4 << 0x1f;
        uVar5 = uVar7;
        if ((int)uVar7 < 0) {
          uVar5 = uStack_bc;
        }
        if ((int)uVar7 >= 0) {
          uVar5 = (int)&uStack_c4 + 1;
        }
        uVar5 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar5);
        if (uVar6 == uVar5) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c4a9db6;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar9 < 1) ||
            (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iStack_e4), iVar11 == iVar9)) {
LAB_0c4a9db6:
      iVar2 = (iStack_e4 + uStack_e8) - iVar2;
      if ((iVar2 < 1) || (iVar9 = (**(code **)(*piVar10 + 0x30))(), iVar2 == iVar9)) {
        *(undefined4 *)((int)aiStack_b0 + iVar8 + 0xcU) = 0;
        goto LAB_0c4a9bd8;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c4a9bd8:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe);
  }
  *param_3 = uStack_c4;
  param_3[1] = uStack_c0;
  param_3[2] = uStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  return 0;
}


