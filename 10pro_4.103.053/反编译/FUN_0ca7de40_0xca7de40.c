// FUN_0ca7de40 @ 0xca7de40  (thumb)

int FUN_0ca7de40(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_108;
  int iStack_104;
  uint uStack_f8;
  int iStack_ec;
  undefined1 auStack_e0 [12];
  int aiStack_d4 [3];
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [24];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  
  if ((param_5 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    return -0x4f80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar5 = FUN_0ca719ec(param_3);
    if ((iVar5 != 0) || (iVar5 = FUN_0ca719ec(param_3,1), iVar5 != 0)) {
      return -0x4c80;
    }
    iVar5 = FUN_0ca71b00(param_3);
    if (iVar5 + -1 != *(int *)(param_1 + 0x5c)) {
      return -0x4c80;
    }
    if ((iVar5 + -1 == 0xfe) && (iVar5 = FUN_0ca719ec(param_3,2), iVar5 != 0)) {
      return -0x4c80;
    }
  }
  else {
    iVar5 = FUN_0ca71f14(param_3,1);
    if (iVar5 < 0) {
      return -0x4c80;
    }
    iVar5 = FUN_0ca71e74(param_3,param_1 + 0x4c);
    if (-1 < iVar5) {
      return -0x4c80;
    }
  }
  iVar5 = FUN_0ca7dcb0(param_1,param_4);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4f80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_0ca71764(aiStack_d4);
    FUN_0ca71764(auStack_c8);
    FUN_0ca71764(auStack_bc);
    FUN_0ca71764(auStack_e0);
    piVar8 = &iStack_a4;
    do {
      piVar4 = piVar8 + 3;
      FUN_0ca71764(piVar8);
      piVar8 = piVar4;
    } while (piVar4 != &iStack_74);
    if (param_5 == 0) {
      return -0x4f80;
    }
    iVar5 = FUN_0ca718a4(auStack_e0,param_4);
    if ((((iVar5 == 0) && (iVar5 = FUN_0ca718a4(aiStack_d4,param_4), iVar5 == 0)) &&
        (iVar5 = FUN_0ca718a4(auStack_c8,param_4 + 0xc), iVar5 == 0)) &&
       ((iVar5 = FUN_0ca718a4(auStack_bc,param_4 + 0x18), iVar5 == 0 &&
        (iVar5 = FUN_0ca71988(param_2,1), iVar5 == 0)))) {
      iVar12 = param_2 + 0x18;
      iVar5 = FUN_0ca71988(iVar12,0);
      if (iVar5 == 0) {
        FUN_0ca7177c(param_2 + 0xc);
        iVar7 = param_1 + 4;
        do {
          iVar5 = FUN_0ca71e74(aiStack_d4,iVar7);
          if (iVar5 < 0) {
            iVar5 = FUN_0ca7bcec(param_1,aiStack_d4,param_5,param_6);
            if (iVar5 == 0) {
              iVar3 = *(int *)(param_1 + 0x5c);
              goto LAB_0ca7d102;
            }
            break;
          }
          iVar5 = FUN_0ca720a4(aiStack_d4,aiStack_d4,iVar7);
        } while (iVar5 == 0);
      }
    }
LAB_0ca7d004:
    FUN_0ca7177c(aiStack_d4);
    FUN_0ca7177c(auStack_c8);
    FUN_0ca7177c(auStack_bc);
    FUN_0ca7177c(auStack_e0);
    piVar8 = &iStack_a4;
    do {
      piVar4 = piVar8 + 3;
      FUN_0ca7177c(piVar8);
      piVar8 = piVar4;
    } while (piVar4 != &iStack_74);
    if (iVar5 != 0) {
      return iVar5;
    }
    if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x3c) != 0)) goto LAB_0ca7cc28;
LAB_0ca7cd26:
    iVar12 = 0;
  }
  else {
LAB_0ca7cc28:
    uVar6 = *(uint *)(param_1 + 0x5c);
    if (uVar6 < 0x180) {
      if (uVar6 < 5) {
        iStack_ec = 1;
        uVar2 = 2;
        uStack_108 = 2;
        iStack_104 = 2;
        uStack_f8 = 2;
        uVar13 = uVar2;
      }
      else {
        iStack_ec = 3;
        uVar2 = 8;
        uStack_108 = 4;
        iStack_104 = 8;
        uStack_f8 = 8;
        uVar13 = 4;
      }
    }
    else {
      iStack_ec = 4;
      uVar13 = 5;
      uVar2 = 0x10;
      uStack_108 = 5;
      iStack_104 = 0x10;
      uStack_f8 = 0x10;
    }
    uVar13 = ((uVar6 - 1) + uVar13) / uVar13;
    iVar5 = ps_record_2(uVar2,0x24);
    if (iVar5 == 0) {
      iVar12 = -0x4d80;
    }
    else {
      iVar7 = iVar5 + uStack_f8 * 0x24;
      iVar12 = iVar5;
      do {
        FUN_0ca71764(iVar12);
        FUN_0ca71764(iVar12 + 0xc);
        iVar3 = iVar12 + 0x18;
        iVar12 = iVar12 + 0x24;
        FUN_0ca71764(iVar3);
      } while (iVar12 != iVar7);
      func_0x0cbbb510(&iStack_a4,0,0x7c);
      piVar8 = aiStack_d4;
      piVar4 = piVar8;
      do {
        piVar9 = piVar4 + 3;
        FUN_0ca71764(piVar4);
        piVar4 = piVar9;
      } while (piVar9 != &iStack_a4);
      iVar12 = FUN_0ca718a4(iVar5,param_4);
      if ((iVar12 == 0) && (iVar12 = FUN_0ca718a4(iVar5 + 0xc,param_4 + 0xc), iVar12 == 0)) {
        iVar3 = iVar5 + 0x18;
        iVar12 = FUN_0ca718a4(iVar3,param_4 + 0x18);
        if (iVar12 == 0) {
          if (uVar13 * iStack_ec != 0) {
            uVar6 = 0;
            do {
              uVar2 = 1 << (uVar6 / uVar13 & 0xff) & 0xff;
              iVar11 = iVar5 + (uVar2 >> 1) * 0x24;
              iVar10 = iVar5 + uVar2 * 0x24;
              if (uVar6 == uVar13 * (uVar6 / uVar13)) {
                iVar12 = FUN_0ca718a4(iVar10,iVar11);
                if (iVar12 != 0) goto LAB_0ca7cce0;
                iVar12 = FUN_0ca718a4(iVar10 + 0xc,iVar11 + 0xc);
                if ((iVar12 != 0) ||
                   (iVar12 = FUN_0ca718a4(iVar10 + 0x18,iVar11 + 0x18), iVar12 != 0))
                goto LAB_0ca7cce0;
              }
              iVar12 = FUN_0ca7c23c(param_1,iVar10,iVar10,piVar8);
              uVar6 = uVar6 + 1;
              if (iVar12 != 0) goto LAB_0ca7cce0;
            } while (uVar13 * iStack_ec != uVar6);
          }
          iVar12 = 0;
          piVar4 = &iStack_a4;
          uVar6 = 1;
          do {
            uVar2 = (uVar6 & 0x7f) << 1;
            iVar12 = iVar12 + 1;
            *piVar4 = iVar5 + uVar6 * 0x24;
            piVar4 = piVar4 + 1;
            uVar6 = uVar2;
          } while (uVar2 < uStack_f8);
          iVar12 = FUN_0ca7bf34(param_1,&iStack_a4,iVar12);
          if (iVar12 == 0) {
            uVar6 = 1;
            do {
              iVar10 = iVar5 + (short)uVar6 * 0x48 + -0x24;
              uVar2 = uVar6;
              while( true ) {
                uVar2 = uVar2 - 1;
                if (uVar2 == 0xffffffff) break;
                iVar12 = FUN_0ca7c5c0(param_1,iVar10,iVar10 + uVar6 * -0x24,iVar5 + uVar6 * 0x24,
                                      piVar8);
                iVar10 = iVar10 + -0x24;
                if (iVar12 != 0) goto LAB_0ca7cce0;
              }
              uVar6 = (uVar6 & 0x7f) << 1;
            } while (uVar6 < uStack_f8);
            iStack_a4 = iVar5 + 0x24;
            if (iStack_104 != 2) {
              iStack_a0 = iVar5 + 0x48;
              iStack_9c = iVar5 + 0x6c;
              iStack_98 = iVar5 + 0x90;
              iStack_94 = iVar5 + 0xb4;
              iStack_90 = iVar5 + 0xd8;
              iStack_8c = iVar5 + 0xfc;
              if (iStack_104 != 8) {
                iStack_88 = iVar5 + 0x120;
                iStack_84 = iVar5 + 0x144;
                iStack_80 = iVar5 + 0x168;
                iStack_7c = iVar5 + 0x18c;
                iStack_78 = iVar5 + 0x1b0;
                iStack_74 = iVar5 + 0x1d4;
                iStack_70 = iVar5 + 0x1f8;
                iStack_6c = iVar5 + 0x21c;
              }
            }
            iVar12 = FUN_0ca7bf34(param_1,&iStack_a4,iStack_104 + -1);
            if (iVar12 == 0) {
              iVar10 = iVar3;
              do {
                iVar11 = iVar10 + 0x24;
                FUN_0ca7177c(iVar10);
                iVar10 = iVar11;
              } while (uStack_f8 * 0x24 + iVar3 != iVar11);
            }
          }
        }
      }
LAB_0ca7cce0:
      do {
        piVar4 = piVar8 + 3;
        FUN_0ca7177c(piVar8);
        piVar8 = piVar4;
      } while (piVar4 != &iStack_a4);
      if (iVar12 == 0) {
        iVar12 = FUN_0ca7c8b0(param_1,param_2,param_3,iVar5,uStack_f8,uStack_108,uVar13,param_5,
                              param_6);
        iVar3 = iVar5;
        if (*(int *)(param_1 + 0x74) != iVar5) goto LAB_0ca7ccfe;
      }
      else {
        iVar3 = iVar5;
        if (iVar5 == *(int *)(param_1 + 0x74)) goto LAB_0ca7cd46;
LAB_0ca7ccfe:
        do {
          FUN_0ca7177c(iVar3);
          FUN_0ca7177c(iVar3 + 0xc);
          iVar10 = iVar3 + 0x24;
          FUN_0ca7177c(iVar3 + 0x18);
          iVar3 = iVar10;
        } while (iVar10 != iVar7);
        FUN_0ca57f88(iVar5);
      }
      if (iVar12 == 0) goto LAB_0ca7cd26;
    }
LAB_0ca7cd46:
    if (param_2 != 0) {
      FUN_0ca7177c(param_2);
      FUN_0ca7177c(param_2 + 0xc);
      FUN_0ca7177c(param_2 + 0x18);
      return iVar12;
    }
  }
  return iVar12;
LAB_0ca7d102:
  if (iVar3 == -1) {
    iVar5 = FUN_0ca7bcec(param_1,param_2,param_5,param_6);
    if (((iVar5 == 0) && (iVar5 = FUN_0ca74014(iVar12,iVar12,iVar7), iVar5 == 0)) &&
       (iVar5 = FUN_0ca7bb3c(param_1,param_2,param_2,iVar12), iVar5 == 0)) {
      iVar5 = FUN_0ca71988(iVar12,1);
    }
    goto LAB_0ca7d004;
  }
  uVar1 = FUN_0ca719ec(param_3,iVar3);
  iVar5 = FUN_0ca791dc(param_2,aiStack_d4,uVar1);
  if ((iVar5 != 0) || (iVar5 = FUN_0ca791dc(iVar12,auStack_bc,uVar1), iVar5 != 0))
  goto LAB_0ca7d004;
  iVar5 = FUN_0ca7235c(&iStack_a4,param_2,iVar12);
  while( true ) {
    if (iVar5 != 0) goto LAB_0ca7d004;
    iVar5 = FUN_0ca71e74(&iStack_a4,iVar7);
    if (iVar5 < 0) break;
    iVar5 = FUN_0ca720a4(&iStack_a4,&iStack_a4,iVar7);
  }
  iVar5 = FUN_0ca723cc(&iStack_98,param_2,iVar12);
  while( true ) {
    if (iVar5 != 0) goto LAB_0ca7d004;
    if ((-1 < iStack_98) || (iVar5 = FUN_0ca71f14(&iStack_98,0), iVar5 == 0)) break;
    iVar5 = FUN_0ca7235c(&iStack_98,&iStack_98,iVar7);
  }
  iVar5 = FUN_0ca7235c(&iStack_8c,aiStack_d4,auStack_bc);
  while( true ) {
    if (iVar5 != 0) goto LAB_0ca7d004;
    iVar5 = FUN_0ca71e74(&iStack_8c,iVar7);
    if (iVar5 < 0) break;
    iVar5 = FUN_0ca720a4(&iStack_8c,&iStack_8c,iVar7);
  }
  iVar5 = FUN_0ca723cc(&iStack_80,aiStack_d4,auStack_bc);
  while( true ) {
    if (iVar5 != 0) goto LAB_0ca7d004;
    if ((-1 < iStack_80) || (iVar5 = FUN_0ca71f14(&iStack_80,0), iVar5 == 0)) break;
    iVar5 = FUN_0ca7235c(&iStack_80,&iStack_80,iVar7);
  }
  iVar5 = FUN_0ca72794(&iStack_80,&iStack_80,&iStack_a4);
  if (((((iVar5 != 0) ||
        (((iVar5 = FUN_0ca7baa0(&iStack_80,param_1), iVar5 != 0 ||
          (iVar5 = FUN_0ca72794(&iStack_8c,&iStack_8c,&iStack_98), iVar5 != 0)) ||
         (iVar5 = FUN_0ca7baa0(&iStack_8c,param_1), iVar5 != 0)))) ||
       (((iVar5 = FUN_0ca72794(&iStack_a4,&iStack_a4,&iStack_a4), iVar5 != 0 ||
         (iVar5 = FUN_0ca7baa0(&iStack_a4,param_1), iVar5 != 0)) ||
        (iVar5 = FUN_0ca72794(&iStack_98,&iStack_98), iVar5 != 0)))) ||
      ((iVar5 = FUN_0ca7baa0(&iStack_98,param_1), iVar5 != 0 ||
       (iVar5 = FUN_0ca7bb3c(param_1,param_2,&iStack_a4,&iStack_98), iVar5 != 0)))) ||
     (((iVar5 = FUN_0ca7bb60(param_1,&iStack_a4,&iStack_a4,&iStack_98), iVar5 != 0 ||
       (((iVar5 = FUN_0ca7bb3c(param_1,iVar12,param_1 + 0x10,&iStack_a4), iVar5 != 0 ||
         (iVar5 = FUN_0ca7bbdc(param_1,iVar12,&iStack_98,iVar12), iVar5 != 0)) ||
        (iVar5 = FUN_0ca7bbdc(param_1,aiStack_d4,&iStack_80,&iStack_8c), iVar5 != 0)))) ||
      (((iVar5 = FUN_0ca7bb3c(param_1,aiStack_d4,aiStack_d4,aiStack_d4), iVar5 != 0 ||
        (iVar5 = FUN_0ca7bb60(param_1,auStack_bc,&iStack_80,&iStack_8c), iVar5 != 0)) ||
       ((iVar5 = FUN_0ca7bb3c(param_1,auStack_bc,auStack_bc), iVar5 != 0 ||
        (((iVar5 = FUN_0ca7bb3c(param_1,auStack_bc,auStack_e0), iVar5 != 0 ||
          (iVar5 = FUN_0ca7bb3c(param_1,iVar12,&iStack_a4,iVar12), iVar5 != 0)) ||
         (iVar5 = FUN_0ca791dc(param_2,aiStack_d4,uVar1), iVar5 != 0)))))))))) goto LAB_0ca7d004;
  iVar5 = FUN_0ca791dc(iVar12,auStack_bc,uVar1);
  iVar3 = iVar3 + -1;
  if (iVar5 != 0) goto LAB_0ca7d004;
  goto LAB_0ca7d102;
}


