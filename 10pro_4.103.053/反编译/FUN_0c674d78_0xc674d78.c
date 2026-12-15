// FUN_0c674d78 @ 0xc674d78  (thumb)

void FUN_0c674d78(undefined4 param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  
  FUN_0ca4ef40(6,0,0x2cc5cfe8,0x2cc5eb3c,0x2cdccd38);
  if ((puRam20107acc == (undefined4 *)0x0) &&
     (puRam20107acc = (undefined4 *)func_0x0c596910(0x18), puRam20107acc == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdccd38);
    return;
  }
  iVar3 = FUN_0c67bca4();
  if (iVar3 == 0) {
    if (puRam20107acc != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20107acc = (undefined4 *)0x0;
    return;
  }
  func_0x0c595e00(puRam20107acc,0,0x18);
  puVar2 = puRam20107acc;
  if (puRam20107acc == (undefined4 *)0x0) {
    return;
  }
  iVar3 = FUN_0c67bca4();
  if (iVar3 == 0) {
    return;
  }
  uVar4 = func_0x0c5965a8(param_1);
  *puVar2 = uVar4;
  func_0x0c5963e8(uVar4,0x2cc5d01c);
  func_0x0c597290(*puVar2,9,0);
  iVar3 = FUN_0c67bc44();
  if (iVar3 == 0) {
    return;
  }
  uVar9 = *(uint *)(iVar3 + 4);
  if (uVar9 != 0) {
    uVar17 = 0;
    do {
      iVar15 = *(int *)(*(int *)(iVar3 + 8) + uVar17 * 4);
      if (iVar15 != 0) {
        iVar5 = FUN_0c9164e0(iVar15);
        if ((iVar5 != 0) && (uVar9 = (uint)*(ushort *)(iVar15 + 0x1e), uVar9 != 0)) {
          uVar13 = 0;
          do {
            switch(*(undefined4 *)(iVar15 + uVar13 * 0xc + 0x160)) {
            case 0:
              uVar6 = 0x3b;
              uVar7 = 0x76;
              uVar8 = 0xff;
              break;
            case 1:
              uVar6 = 0xe2;
              uVar7 = 0x6a;
              uVar8 = 0xe;
              break;
            case 2:
              uVar6 = 0xcd;
              uVar7 = 0x44;
              uVar8 = 0x17;
              break;
            case 3:
              uVar6 = 0xff;
              uVar7 = 0xb9;
              uVar8 = 5;
              break;
            default:
              goto LAB_0c674f38;
            }
            uStack_50 = CONCAT31(CONCAT12(uStack_50._3_1_,CONCAT11(uVar8,uVar7)),uVar6);
            uVar10 = *(char *)(iVar15 + 0x13) * 900;
            uVar9 = *(uint *)(iVar15 + uVar13 * 0xc + 0x164);
            iStack_48 = uVar10 + uVar9;
            iStack_44 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
            iVar5 = FUN_0ca52fa8(&iStack_48);
            fVar19 = 0.0;
            if (iVar5 != 0) {
              fVar19 = (float)(longlong)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 0x3c) / 1440.0;
            }
            uVar10 = *(char *)(iVar15 + 0x13) * 900;
            uVar9 = *(uint *)(iVar15 + uVar13 * 0xc + 0x168);
            iStack_48 = uVar10 + uVar9;
            iStack_44 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
            iVar5 = FUN_0ca52fa8(&iStack_48);
            fVar18 = 0.0;
            if (iVar5 != 0) {
              fVar18 = (float)(longlong)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 0x3c) / 1440.0;
            }
            FUN_0c6744f4(fVar19,fVar18,param_1,uStack_50,(uVar13 & 0xffff) == 0,
                         *(ushort *)(iVar15 + 0x1e) - 1 == uVar13);
            if ((uVar13 & 0xffff) == 0) {
              FUN_0c674008(fVar19 + 0.0033297974,&uStack_4c,&iStack_48);
              uVar4 = func_0x0c5965a8(param_1);
              func_0x0c5963e8(uVar4,0x2cc5d068);
              func_0x0c597290(uVar4,9,uStack_4c,iStack_48);
              uVar1 = *(ushort *)(iVar15 + 0x1e);
            }
            else {
              uVar1 = *(ushort *)(iVar15 + 0x1e);
            }
            uVar9 = (uint)uVar1;
            if (uVar13 == uVar9 - 1) {
              FUN_0c674008(fVar18 - 0.0033297974,&uStack_4c,&iStack_48);
              uVar4 = func_0x0c5965a8(param_1);
              func_0x0c5963e8(uVar4,0x2cc5d098);
              func_0x0c597290(uVar4,9,uStack_4c,iStack_48);
              uVar9 = (uint)*(ushort *)(iVar15 + 0x1e);
            }
LAB_0c674f38:
            uVar13 = uVar13 + 1;
          } while ((uVar13 & 0xffff) < uVar9);
        }
        uVar9 = *(uint *)(iVar3 + 4);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar9);
    if (uVar9 != 0) {
      uVar17 = 0;
      do {
        iVar15 = *(int *)(*(int *)(iVar3 + 8) + uVar17 * 4);
        if (iVar15 != 0) {
          iVar5 = FUN_0c9164e0(iVar15);
          if (iVar5 == 0) {
            uVar9 = *(char *)(iVar15 + 0x13) * 900;
            iStack_48 = uVar9 + *(uint *)(iVar15 + 8);
            iStack_44 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(iVar15 + 8));
            iVar5 = FUN_0ca52fa8(&iStack_48);
            if (iVar5 == 0) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = (float)(longlong)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 0x3c) / 1440.0;
            }
            uVar9 = *(char *)(iVar15 + 0x13) * 900;
            iStack_48 = uVar9 + *(uint *)(iVar15 + 0xc);
            iStack_44 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(iVar15 + 0xc));
            iVar15 = FUN_0ca52fa8(&iStack_48);
            if (iVar15 == 0) {
              fVar18 = 0.0;
            }
            else {
              fVar18 = (float)(longlong)(*(int *)(iVar15 + 4) + *(int *)(iVar15 + 8) * 0x3c) /
                       1440.0;
            }
            FUN_0c6744f4(fVar19,fVar18,param_1,0xe6ae2,1);
            FUN_0c674008(fVar19 + 0.0033297974,&uStack_4c,&iStack_48);
            uVar4 = func_0x0c5965a8(param_1);
            func_0x0c5963e8(uVar4,0x2cc5d0c8);
            func_0x0c597290(uVar4,9,uStack_4c,iStack_48);
          }
          uVar9 = *(uint *)(iVar3 + 4);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar9);
    }
  }
  func_0x0c5973a8(*puVar2,0);
  uVar4 = func_0x0c597170(param_1);
  puVar2[1] = uVar4;
  func_0x0c596288(uVar4,0xf4,0);
  uVar14 = puVar2[1];
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar14,uVar4,0);
  uStack_4c = CONCAT13(uStack_4c._3_1_,0x990000);
  uStack_4c = CONCAT22(uStack_4c._2_2_,0x9999);
  func_0x0c5966a0(puVar2[1],uStack_4c,0);
  func_0x0c595b38(puVar2[1],2,0);
  func_0x0c596ca0(puVar2[1],3);
  uVar14 = puVar2[1];
  uVar4 = FUN_0ca41974(0x2cc5d04c);
  func_0x0c595c20(uVar14,uVar4);
  func_0x0c597290(puVar2[1],2,0,0xa7);
  iStack_48 = 0;
  iStack_44 = 0;
  FUN_0ca4fa14(&iStack_48);
  uVar9 = *(uint *)(iVar3 + 4);
  if (uVar9 != 0) {
    uVar17 = 0;
    piVar11 = (int *)(*(int *)(iVar3 + 8) + -4);
    do {
      piVar11 = piVar11 + 1;
      if (*piVar11 != 0) {
        uVar17 = uVar17 + *(int *)(*piVar11 + 4);
      }
    } while ((int *)(*(int *)(iVar3 + 8) + uVar9 * 4 + -4) != piVar11);
    uVar9 = uVar17 / 0x3c;
  }
  uVar4 = FUN_0c909348(0x2011a124);
  uVar14 = FUN_0c909348(0x20119f50);
  uVar4 = FUN_0c673a48(param_1,1,uVar9,uVar4,uVar14);
  puVar2[5] = uVar4;
  func_0x0c596288(uVar4,0xf4,0);
  func_0x0c597290(puVar2[5],2,0,0xcc);
  uVar4 = FUN_0c5f6560(param_1);
  puVar2[3] = uVar4;
  func_0x0c596288(uVar4,0xf4,0);
  FUN_0c5f6610(puVar2[3],4);
  FUN_0c5f675c(puVar2[3],2);
  func_0x0c597290(puVar2[3],2,0,0x114);
  uVar16 = puVar2[3];
  uVar4 = FUN_0c909348(0x20119f5c);
  uVar14 = FUN_0ca41974(0x2cc5d0f8);
  FUN_0c5f657c(uVar16,uVar4,0x999999,0x2cbe8de4,uVar14);
  if (*(int *)(iVar3 + 4) == 0) {
    FUN_0ca4ef40(6,0,0x2cc5d10c,0x2cc5eb3c,0x2cdccd24,0);
  }
  else {
    cVar12 = '\0';
    piVar11 = (int *)(*(int *)(iVar3 + 8) + -4);
    do {
      piVar11 = piVar11 + 1;
      iVar15 = *piVar11;
      if (((iVar15 != 0) && (*(char *)(iVar15 + 0x155) != '\0')) && (0x2a2f < *(uint *)(iVar15 + 4))
         ) {
        cVar12 = *(char *)(iVar15 + 0x155);
      }
    } while ((int *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 4) * 4 + -4) != piVar11);
    FUN_0ca4ef40(6,0,0x2cc5d10c,0x2cc5eb3c,0x2cdccd24,cVar12);
    if (cVar12 != '\0') {
      uVar14 = puVar2[3];
      uVar4 = FUN_0c909348(0x20119f5c);
      FUN_0c5f657c(uVar14,uVar4,0xffffff,0x2cc8e008,cVar12);
      goto LAB_0c6752aa;
    }
  }
  uVar14 = puVar2[3];
  uVar4 = FUN_0c909348(0x20119f5c);
  FUN_0c5f657c(uVar14,uVar4,0xffffff,0x2cbd9654);
LAB_0c6752aa:
  uVar16 = puVar2[3];
  uVar4 = FUN_0c909348(0x20119f5c);
  uVar14 = FUN_0ca41974(0x2cc5d128);
  FUN_0c5f657c(uVar16,uVar4,0x999999,0x2cbe8de4,uVar14);
  return;
}


