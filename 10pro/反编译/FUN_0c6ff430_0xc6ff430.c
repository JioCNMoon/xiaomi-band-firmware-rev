// FUN_0c6ff430 @ 0xc6ff430  (thumb)

void FUN_0c6ff430(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r8;
  undefined4 *puVar7;
  byte bStack_31;
  
  iVar1 = param_3;
  iVar5 = param_5;
  uVar4 = 0xe41ca4f2;
LAB_0c6ff452:
  while( true ) {
    while (iVar6 = iVar1, puVar7 = param_2, param_2 = puVar7, iVar1 = iVar6, uVar4 == 0xaa503062) {
      uVar2 = FUN_0c70421c(param_1 + 8,puVar7,iVar6,param_4[2]);
      uVar4 = 0x2875abcb;
      iVar5 = iVar5 + -1;
      if (iVar5 < 1) {
        uVar4 = 0xbc954e4a;
      }
      unaff_r8[2] = uVar2;
    }
    if (0xaa503062 < uVar4) break;
    if (uVar4 == 0x44a6115d) {
LAB_0c6ff53a:
      uVar4 = 0x8dd8c1d8;
    }
    else if (uVar4 < 0x44a6115e) {
      if (uVar4 == 0x2875abcb) {
        uVar2 = FUN_0c70421c(param_1 + 0xc,puVar7,iVar6,param_4[3]);
        uVar3 = 0xf8afb9ff;
        uVar4 = 0xfb5eeb29;
        unaff_r8[3] = uVar2;
LAB_0c6ff552:
        iVar5 = iVar5 + -1;
        if (iVar5 < 1) {
          uVar4 = uVar3;
        }
      }
      else if (uVar4 < 0x2875abcc) {
        if (uVar4 == 0x11d009aa) {
          uVar4 = 0x5432388e;
          if ((bStack_31 & 1) != 0) {
            uVar4 = 0xfa74cc0d;
          }
        }
        else {
          if (uVar4 == 0x2780db28) goto LAB_0c6ff510;
          if (uVar4 == 0xe3debfa) {
            uVar2 = FUN_0c70421c(param_1 + 4,puVar7,iVar6,param_4[1]);
            uVar4 = 0xded9ed21;
            if (0 < iVar5 + -1) {
              uVar4 = 0xaa503062;
            }
            unaff_r8[1] = uVar2;
            iVar5 = iVar5 + -1;
          }
        }
      }
      else if (uVar4 == 0x2ba81aea) {
        param_2 = param_4;
        param_4 = puVar7;
        iVar1 = iVar5;
        iVar5 = iVar6;
        uVar4 = 0x44a6115d;
      }
      else if (uVar4 == 0x370dae02) {
        return;
      }
    }
    else if (uVar4 == 0x65e756d7) {
      uVar4 = 0xcf5f738b;
    }
    else if (uVar4 < 0x65e756d8) {
      if (uVar4 == 0x4f64679e) {
        param_1 = param_1 + 0x10;
        param_4 = param_4 + 4;
        uVar2 = FUN_0c70421c(param_1,puVar7,iVar6,*param_4);
        unaff_r8 = unaff_r8 + 4;
        *unaff_r8 = uVar2;
LAB_0c6ff5a0:
        uVar4 = 0xf815ff42;
      }
      else if (uVar4 == 0x5432388e) {
        uVar2 = FUN_0c704e40(param_1,puVar7,iVar6,*param_4);
        *unaff_r8 = uVar2;
        uVar4 = 0x2780db28;
      }
    }
    else if (uVar4 == 0x8dd8c1d8) {
      bStack_31 = iVar5 < 1;
      unaff_r8 = (undefined4 *)(param_1 + iVar6 * 4);
      uVar4 = 0x11d009aa;
    }
    else if (uVar4 == 0x9c4c502c) {
LAB_0c6ff510:
      uVar4 = 0xe25afd56;
    }
  }
  if (uVar4 == 0xe41ca4f2) {
    uVar4 = 0x2ba81aea;
    if (param_5 <= param_3) {
      uVar4 = 0x44a6115d;
    }
    goto LAB_0c6ff452;
  }
  if (0xe41ca4f2 < uVar4) {
    if (uVar4 != 0xf8afb9ff) {
      if (uVar4 < 0xf8afba00) {
        if (uVar4 != 0xe70ebe30) {
          if (uVar4 == 0xf815ff42) {
            param_1 = param_1 + 0x10;
            param_4 = param_4 + 4;
            uVar2 = FUN_0c70421c(param_1,puVar7,iVar6,*param_4);
            unaff_r8 = unaff_r8 + 4;
            *unaff_r8 = uVar2;
            uVar4 = 0x9c4c502c;
          }
          goto LAB_0c6ff452;
        }
      }
      else {
        if (uVar4 != 0xfa74cc0d) {
          if (uVar4 == 0xfb5eeb29) goto LAB_0c6ff5a0;
          goto LAB_0c6ff452;
        }
        FUN_0c704e40(param_1,puVar7,iVar6,0);
      }
    }
LAB_0c6ff5e6:
    uVar4 = 0x370dae02;
    goto LAB_0c6ff452;
  }
  if (uVar4 != 0xdde075f8) {
    if (uVar4 < 0xdde075f9) {
      if ((uVar4 == 0xbc954e4a) || (uVar4 == 0xcf5f738b)) goto LAB_0c6ff5e6;
      if (uVar4 == 0xaba8cf71) {
        unaff_r8 = (undefined4 *)(param_1 + iVar6 * 4);
        goto LAB_0c6ff53a;
      }
      goto LAB_0c6ff452;
    }
    if (uVar4 != 0xded9ed21) {
      if (uVar4 == 0xe25afd56) {
        uVar3 = 0xe70ebe30;
        uVar4 = 0xe3debfa;
        goto LAB_0c6ff552;
      }
      goto LAB_0c6ff452;
    }
  }
  uVar4 = 0x65e756d7;
  goto LAB_0c6ff452;
}


