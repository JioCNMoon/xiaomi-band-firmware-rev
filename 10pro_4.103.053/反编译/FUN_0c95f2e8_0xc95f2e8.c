// FUN_0c95f2e8 @ 0xc95f2e8  (thumb)

void FUN_0c95f2e8(int param_1)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uVar15;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceabf4,0x2ce0e134,0x2cbd75b8);
    return;
  }
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  bVar13 = uRam200ebc68 == 0x7fffffff;
  iVar4 = param_1;
  if (bVar13) {
    bVar2 = (bool)hasExclusiveAccess(0x200ebc68);
    iVar4 = 1;
    if (bVar2) {
      iVar4 = 0;
      uRam200ebc68 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar13) {
    bVar13 = iVar4 == 0;
  }
  while (((!bVar13 && (iVar4 = FUN_0ca67ca8(0x200ebc68), iVar4 < 0)) &&
         ((iVar4 == -4 || (iVar4 == -0x7d))))) {
    bVar13 = uRam200ebc68 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(0x200ebc68), bVar13)) {
      uRam200ebc68 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar4 = FUN_0c957214(0x2cbd7968,0x2cbd777c,&iStack_34,4);
  if (iVar4 == -0xb) {
    FUN_0ca4ef40(3,0,0x2ccec9fc,0x2ce0e134,0x2cbd75b8,0xfffffff5);
    iVar4 = *(int *)(param_1 + 0xc4);
    if (iVar4 == -1) {
      iVar4 = FUN_0c95ed0c(param_1);
      if (-1 < iVar4) {
        uVar7 = *(undefined4 *)(param_1 + 0x60);
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 0xc4);
      }
      if (-1 < iVar4) {
        *(undefined4 *)(param_1 + 0xc4) = uVar7;
      }
      FUN_0ca4ef40(3,0,0x2cceca20,0x2ce0e134,0x2cbd75b8,uVar7);
      goto LAB_0c95f35a;
    }
    uVar7 = 0x2cceca3c;
    goto LAB_0c95f356;
  }
  if (iVar4 == -0x16) {
    if (*(int *)(param_1 + 0xc4) == -1) {
      FUN_0c95ed0c(param_1);
      FUN_0ca4ef40(3,0,0x2cceca7c,0x2ce0e134,0x2cbd75b8,*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar4 = FUN_0c95ed0c(param_1);
      if (iVar4 < 0) {
        iVar10 = *(int *)(param_1 + 0x60);
      }
      else {
        iVar10 = *(int *)(param_1 + 0x60);
        if (*(int *)(param_1 + 0xc4) < 2) {
          iVar8 = *(int *)(param_1 + 0xc4);
          if (1 < iVar10) goto LAB_0c95f4b4;
        }
        else if (iVar10 < 2) {
          iVar8 = 2;
LAB_0c95f4b4:
          iVar10 = iVar8;
          *(int *)(param_1 + 0x60) = iVar10;
        }
      }
      FUN_0ca4ef40(3,0,0x2cceca58,0x2ce0e134,0x2cbd75b8,iVar10,iVar4);
    }
    *(undefined1 *)(param_1 + 0x9b) = 0;
    goto LAB_0c95f35a;
  }
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x9b) == '\0') {
      iVar4 = *(int *)(param_1 + 0x60);
      uVar7 = 0x2ccecaa4;
    }
    else {
      FUN_0c95ec60(&iStack_3c);
      iVar4 = iStack_3c;
      iVar8 = *(int *)(param_1 + 0xb8);
      iVar10 = 0;
      do {
        iVar5 = FUN_0c95eae4(param_1,param_1 + 0x58);
        iVar10 = iVar10 + 1;
        if (iVar5 == 0) goto LAB_0c95f3fe;
        iVar6 = iVar10;
        FUN_0ca4ef40(3,0,0x2ccecac0,0x2ce0e0a4,0x2cbd75b8,iVar5,iVar10);
        FUN_0ca6a218(100000);
      } while (iVar10 != 5);
      if (iVar5 < 0) {
        FUN_0ca4ef40(3,0,0x2ccecaec,0x2ce0e0a4,0x2cbd75b8,*(undefined4 *)(param_1 + 0x58),iVar6);
      }
LAB_0c95f3fe:
      if ((iVar8 == 1) && (iVar4 = iVar4 + -50000, iVar4 < 0)) {
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x5c) = iVar4;
      FUN_0c95e804(param_1,iVar4,&iStack_38);
      iVar4 = iStack_38;
      iVar10 = iStack_38;
      FUN_0ca4ef40(6,0,0x2ccecb1c,0x2ce0e0a4,0x2cbd75b8,iStack_38);
      if ((100 < iStack_34) || (iStack_34 == 0)) goto LAB_0c95f47c;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        if ((-1 < *(int *)(param_1 + 0xc4)) && (1 < *(int *)(param_1 + 0xc4))) {
LAB_0c95f442:
          iVar10 = 2;
LAB_0c95f444:
          *(int *)(param_1 + 0x60) = iVar10;
          iVar4 = iVar10;
        }
      }
      else {
        uVar14 = FUN_0ca4fa14(0);
        uStack_30 = 0;
        iVar8 = FUN_0c957214(0x2cbd7968,0x2cbd76f4,&uStack_30,8);
        if (iVar8 < 0) {
LAB_0c95f660:
          FUN_0ca4ef40(3,0,0x2ccecb3c,0x2ce0e080,0x2cbd75b8,iVar8);
          uVar7 = *(undefined4 *)(param_1 + 0x88);
          uVar9 = *(undefined4 *)(param_1 + 0x8c);
        }
        else {
          if (uStack_30 < 0) goto LAB_0c95f660;
          *(undefined4 *)(param_1 + 0x88) = (undefined4)uStack_30;
          *(undefined4 *)(param_1 + 0x8c) = uStack_30._4_4_;
          uVar7 = (undefined4)uStack_30;
          uVar9 = uStack_30._4_4_;
          iVar8 = iVar10;
        }
        FUN_0ca4ef40(6,0,0x2ccecb6c,0x2ce0e080,0x2cbd75b8,iVar8,uVar14,uVar7,uVar9);
        iVar10 = iStack_34;
        uVar12 = (int)((ulonglong)uVar14 >> 0x20) - *(int *)(param_1 + 0x8c);
        uVar15 = (uint)((uint)uVar14 < *(uint *)(param_1 + 0x88));
        uVar11 = *(uint *)(param_1 + 0xb8);
        if (uVar12 == uVar15 &&
            (uint)(0x3b < (uint)uVar14 - *(uint *)(param_1 + 0x88)) <= uVar12 - uVar15) {
          uVar12 = 0x19;
        }
        else if (uVar11 == 1) {
          uVar12 = 0x19;
        }
        else {
          uVar12 = 0xf;
        }
        iVar8 = iVar4;
        iVar5 = iStack_34;
        uVar15 = uVar12;
        FUN_0ca4ef40(6,0,0x2ccecb9c,0x2ce0e06c,0x2cbd75b8,iVar4,iStack_34,uVar12,uVar7,uVar9);
        if (iVar10 < iVar4) {
          uVar11 = uVar11 & 0xff;
          if (uVar12 < (uint)(iVar4 - iVar10)) {
            uVar14 = FUN_0ca4fa14(0);
            uVar3 = (ulonglong)uVar14 >> 0x20;
            uVar12 = (uint)uVar14;
            uStack_30 = 0;
            iVar6 = FUN_0c957214(0x2cbd7968,0x2cbd76f4,&uStack_30,8);
            if (iVar6 < 0) {
LAB_0c95f71a:
              FUN_0ca4ef40(3,0,0x2ccecb3c,0x2ce0e080,0x2cbd75b8,iVar6,iVar5,uVar15,uVar7,uVar9);
              uVar7 = *(undefined4 *)(param_1 + 0x88);
              uVar9 = *(undefined4 *)(param_1 + 0x8c);
            }
            else {
              if (uStack_30 < 0) goto LAB_0c95f71a;
              *(undefined4 *)(param_1 + 0x88) = (undefined4)uStack_30;
              *(undefined4 *)(param_1 + 0x8c) = uStack_30._4_4_;
              uVar7 = (undefined4)uStack_30;
              uVar9 = uStack_30._4_4_;
              iVar6 = iVar8;
            }
            FUN_0ca4ef40(6,0,0x2ccecb6c,0x2ce0e080,0x2cbd75b8,iVar6,uVar14,uVar7,uVar9);
            uVar15 = (int)uVar3 - *(int *)(param_1 + 0x8c);
            uVar1 = (uint)(uVar12 < *(uint *)(param_1 + 0x88));
            if ((uVar15 == uVar1 &&
                 (uint)(0x3b < uVar12 - *(uint *)(param_1 + 0x88)) <= uVar15 - uVar1) &&
               (uVar11 == 0)) {
              FUN_0ca4ef40(6,0,0x2ccecbd0,0x2ce0e06c,0x2cbd75b8,iVar6,uVar14,uVar7,uVar9);
              iVar4 = iVar10;
            }
          }
          else {
            if ((uVar11 != 1) || (iVar4 - iVar10 < 6)) goto LAB_0c95f622;
            iVar4 = iVar10 + 1;
          }
        }
        else if ((uint)(iVar10 - iVar4) <= uVar12) {
LAB_0c95f622:
          iVar4 = iVar10;
        }
LAB_0c95f47c:
        iVar10 = *(int *)(param_1 + 0xc4);
        *(int *)(param_1 + 0x60) = iVar4;
        if (-1 < iVar10) {
          if (iVar10 < 2) {
            if (1 < iVar4) goto LAB_0c95f444;
          }
          else if (iVar4 < 2) goto LAB_0c95f442;
        }
      }
      uVar7 = 0x2ccecc08;
      *(undefined1 *)(param_1 + 0x9b) = 0;
    }
  }
  else {
    uVar7 = 0x2ccecc20;
  }
LAB_0c95f356:
  FUN_0ca4ef40(3,0,uVar7,0x2ce0e134,0x2cbd75b8,iVar4);
LAB_0c95f35a:
  ExclusiveAccess(0x200ebc68);
  if (uRam200ebc68 == (uRam200ebc68 & 0x7fffffff)) {
    uRam200ebc68 = 0x7fffffff;
  }
  else {
    FUN_0ca67ffc(0x200ebc68);
  }
  return;
}


