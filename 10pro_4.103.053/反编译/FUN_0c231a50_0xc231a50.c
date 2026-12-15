// FUN_0c231a50 @ 0xc231a50  (thumb)

void FUN_0c231a50(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  int iStack_1bc;
  uint uStack_1b8;
  uint uStack_1ac;
  char acStack_1a8 [127];
  char acStack_129 [129];
  char acStack_a8 [67];
  char acStack_65 [65];
  
  iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 != 0)) {
    iVar1 = FUN_0ca9d940(param_1,param_2,param_1,param_2);
    if (iVar1 != 0) {
      func_0x0c596378(acStack_1a8,0x2cbe26ec);
      goto LAB_0c231b58;
    }
    iVar1 = FUN_0ca9d8f0(param_1,param_2,0,0);
    if (iVar1 != 0) goto LAB_0c231e1a;
    pcVar7 = acStack_1a8;
LAB_0c231b52:
    func_0x0c596378(pcVar7,0x2cbe2544);
    goto LAB_0c231b58;
  }
  if (param_6 == 0) {
    lVar12 = FUN_0ca9de14(param_1,param_2);
    iVar4 = (int)((ulonglong)lVar12 >> 0x20);
    iVar1 = (int)lVar12;
    uVar13 = FUN_0ca9d3b0();
    iVar2 = FUN_0ca9d8dc(param_1,param_2,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    if ((iVar2 != 0) &&
       (uVar6 = iVar4 + (uint)(iVar1 != 0) + 0x1fffff,
       uVar6 < 0x3fffff || 0x3fffff - uVar6 < (uint)(iVar1 != 0))) {
      bVar11 = lVar12 < 0;
      if (bVar11) {
        lVar12 = CONCAT44(-iVar4 - (uint)(iVar1 != 0),-iVar1);
      }
      acStack_65[2] = 0;
      pcVar7 = acStack_65 + 2;
      do {
        pcVar8 = pcVar7;
        iVar1 = param_4;
        lVar12 = FUN_0ca9dd58((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),param_4,param_4 >> 0x1f);
        iVar2 = iVar1;
        if (iVar1 < 10) {
          iVar2 = iVar1 + 0x30;
        }
        cVar5 = (char)iVar2;
        if (9 < iVar1) {
          cVar5 = cVar5 + 'W';
        }
        pcVar8[-1] = cVar5;
        pcVar7 = pcVar8 + -1;
      } while (lVar12 != 0);
      if (bVar11) {
        pcVar8[-2] = '-';
        pcVar7 = pcVar8 + -2;
      }
      func_0x0c596378(acStack_1a8,pcVar7);
      goto LAB_0c231b58;
    }
LAB_0c231bfa:
    uVar6 = 1;
    uStack_1ac = 0x11;
    do {
      while( true ) {
        uVar9 = uStack_1ac + uVar6 >> 1;
        FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,uVar9 - 1,param_1,param_2);
        acStack_a8[0] = acStack_1a8[1];
        if (uVar9 < 2) break;
        func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,uVar9 - 1);
        acStack_a8[uVar9] = '\0';
        FUN_0ca4803c(acStack_1a8 + uVar9 + 3);
        uVar13 = FUN_0ca495e4(acStack_1a8,0);
        pcVar7 = acStack_a8 + uVar9;
        iVar1 = FUN_0ca9d8dc(param_1,param_2,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        if (iVar1 == 0) goto LAB_0c231c44;
        do {
          pcVar7 = pcVar7 + -1;
          if (*pcVar7 != '0') break;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 1);
LAB_0c231ca4:
        uStack_1ac = uVar9;
        if (uVar9 <= uVar6) goto LAB_0c231ca8;
      }
      acStack_a8[uVar9] = '\0';
      FUN_0ca4803c(acStack_1a8 + uVar9 + 2);
      uVar13 = FUN_0ca495e4(acStack_1a8,0);
      iVar1 = FUN_0ca9d8dc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),param_1,param_2);
      if (iVar1 != 0) goto LAB_0c231ca4;
LAB_0c231c44:
      uVar6 = uVar9 + 1;
    } while (uVar6 < uStack_1ac);
LAB_0c231ca8:
    uStack_1b8 = 0x15;
    goto LAB_0c231cb0;
  }
  iVar1 = FUN_0ca9d8dc(param_1,param_2,0,0);
  if (iVar1 != 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if (param_6 == 2) {
    iVar2 = param_5 + 1;
    iVar1 = FUN_0ca46938(acStack_129 + 1,0x80,0x2cbe26f0,iVar2,param_1,param_2);
    if (iVar1 < 0x80) {
      if (acStack_129[iVar1] == '5') {
        FUN_0caa4ec8(0x800000);
        iVar1 = FUN_0ca46938(acStack_129 + 1,0x80,0x2cbe26f0,iVar2,param_1,param_2);
        FUN_0caa4ec8(0);
        if (iVar1 < 0x80) {
          FUN_0caa4ec8(0x400000);
          iVar2 = FUN_0ca46938(acStack_a8,0x80,0x2cbe26f0,iVar2,param_1,param_2);
          FUN_0caa4ec8(0);
          if (iVar2 < 0x80) {
            if ((iVar2 != iVar1) ||
               (iVar1 = FUN_0ca4ed90(acStack_129 + 1,acStack_a8,iVar2), iVar1 != 0))
            goto LAB_0c231df2;
            if (acStack_129[1] == '-') {
              uVar3 = 0x800000;
            }
            else {
              uVar3 = 0x400000;
            }
            FUN_0caa4ec8(uVar3);
            iVar1 = FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f0,param_5,param_1,param_2);
            FUN_0caa4ec8(0);
            goto LAB_0c231e08;
          }
        }
      }
      else {
LAB_0c231df2:
        iVar1 = FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f0,param_5,param_1,param_2);
LAB_0c231e08:
        if (iVar1 < 0x80) goto LAB_0c231b58;
      }
    }
    FUN_0ca3dfe4(0x2cbe1774,0x2d3e,0);
LAB_0c231e1a:
    pcVar7 = acStack_1a8 + 1;
    acStack_1a8[0] = '-';
    goto LAB_0c231b52;
  }
  if ((param_6 & 3) != 1) goto LAB_0c231bfa;
  FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,param_5,param_1,param_2);
  iVar1 = param_5 + 1;
  pcVar7 = acStack_129 + 1;
  acStack_129[1] = acStack_1a8[1];
  if (1 < iVar1) {
    func_0x0c595e30(acStack_129 + 2,acStack_1a8 + 3,param_5);
  }
  iVar2 = param_5 + 3;
  if (1 < iVar1) {
    iVar2 = param_5 + 4;
  }
  pcVar8 = acStack_1a8 + iVar2;
  pcVar7[iVar1] = '\0';
  FUN_0ca4803c(pcVar8);
  uStack_1b8 = param_5;
  uStack_1ac = param_5;
  if (pcVar7[param_5] == '5') {
    FUN_0caa4ec8(0x800000);
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,param_5,param_1,param_2);
    FUN_0caa4ec8(0);
    cVar5 = acStack_1a8[0];
    acStack_129[1] = acStack_1a8[1];
    if (iVar1 < 2) {
      pcVar7[iVar1] = '\0';
      iStack_1bc = FUN_0ca4803c(pcVar8);
      FUN_0caa4ec8(0x400000);
      FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,param_5,param_1,param_2);
      FUN_0caa4ec8(0);
      acStack_a8[0] = acStack_1a8[1];
    }
    else {
      func_0x0c595e30(acStack_129 + 2,acStack_1a8 + 3,param_5);
      pcVar7[iVar1] = '\0';
      iStack_1bc = FUN_0ca4803c(pcVar8);
      FUN_0caa4ec8(0x400000);
      FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,param_5,param_1,param_2);
      FUN_0caa4ec8(0);
      acStack_a8[0] = acStack_1a8[1];
      func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,param_5);
    }
    acStack_a8[param_5 + 1] = '\0';
    iVar2 = FUN_0ca4803c(pcVar8);
    iVar1 = FUN_0ca4ed90(pcVar7,acStack_a8,iVar1);
    if ((iVar1 != 0) || (iVar2 != iStack_1bc)) goto LAB_0c231cb0;
    if (cVar5 == '-') {
      uVar3 = 0x800000;
    }
    else {
      uVar3 = 0x400000;
    }
    FUN_0caa4ec8(uVar3);
    iVar1 = param_5 - 1;
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar1,param_1,param_2);
    FUN_0caa4ec8(0);
  }
  else {
LAB_0c231cb0:
    iVar1 = uStack_1ac - 1;
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar1,param_1,param_2);
  }
  cVar5 = acStack_1a8[0];
  pcVar7 = acStack_1a8;
  acStack_a8[0] = acStack_1a8[1];
  if (1 < (int)uStack_1ac) {
    func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,iVar1);
  }
  iVar2 = uStack_1ac + 2;
  if (1 < (int)uStack_1ac) {
    iVar2 = uStack_1ac + 3;
  }
  acStack_a8[uStack_1ac] = '\0';
  uVar6 = FUN_0ca4803c(pcVar7 + iVar2);
  if (cVar5 == '-') {
    pcVar7 = acStack_1a8 + 1;
    acStack_1a8[0] = cVar5;
  }
  if ((param_6 & 4) == 0) {
    iVar2 = uVar6 + 1;
    if (0 < iVar2) {
      if (iVar2 <= (int)uStack_1b8) {
        if (iVar2 < (int)uStack_1ac) {
          func_0x0c595e30(pcVar7,acStack_a8,iVar2);
          pcVar7[iVar2] = '.';
          func_0x0c595e30(pcVar7 + uVar6 + 2,acStack_a8 + uVar6 + 1,uStack_1ac - iVar2);
          (pcVar7 + uVar6 + 2)[uStack_1ac - iVar2] = '\0';
        }
        else {
          func_0x0c595e30(pcVar7,acStack_a8,uStack_1ac);
          iVar2 = iVar2 - uStack_1ac;
          pcVar7 = pcVar7 + uStack_1ac;
          if (iVar2 != 0) {
            func_0x0c596e18(pcVar7,0x30,iVar2);
            pcVar7 = pcVar7 + iVar2;
          }
          *pcVar7 = '\0';
        }
        goto LAB_0c231b58;
      }
      *pcVar7 = acStack_a8[0];
      if (1 < (int)uStack_1ac) goto LAB_0c231e3a;
      pcVar8 = pcVar7 + 1;
      pcVar7[1] = 'e';
      goto LAB_0c231e58;
    }
    pcVar10 = pcVar7 + 2;
    if (0xfffffff9 < uVar6) {
      pcVar7[0] = '0';
      pcVar7[1] = '.';
      if (uVar6 != 0xffffffff) {
        func_0x0c596e18(pcVar10,0x30,~uVar6);
        pcVar10 = pcVar10 + ~uVar6;
      }
      func_0x0c595e30(pcVar10,acStack_a8,uStack_1ac);
      pcVar10[uStack_1ac] = '\0';
      goto LAB_0c231b58;
    }
    *pcVar7 = acStack_a8[0];
    if (1 < (int)uStack_1ac) goto LAB_0c231e3a;
    pcVar7[1] = 'e';
  }
  else {
    *pcVar7 = acStack_a8[0];
    if ((int)uStack_1ac < 2) {
      pcVar8 = pcVar7 + 1;
    }
    else {
LAB_0c231e3a:
      pcVar7[1] = '.';
      iVar2 = func_0x0c595e30(pcVar7 + 2,acStack_a8 + 1,iVar1);
      pcVar8 = (char *)(iVar2 + iVar1);
    }
    *pcVar8 = 'e';
    if ((int)uVar6 < 0) {
      pcVar10 = pcVar8 + 1;
    }
    else {
LAB_0c231e58:
      pcVar10 = pcVar8 + 2;
      pcVar8[1] = '+';
    }
  }
  FUN_0ca468b8(pcVar10,0x2cc8e008,uVar6);
LAB_0c231b58:
  uVar3 = func_0x0c5975d8(acStack_1a8);
  FUN_0c2310e4(param_3,acStack_1a8,uVar3);
  return;
}


