// FUN_0c71c9ec @ 0xc71c9ec  (thumb)

undefined4 FUN_0c71c9ec(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  undefined1 auStack_108 [56];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char cStack_30;
  
  puVar2 = (uint *)FUN_0ca46f2c(0x2cc7ee50,0x2cc4e930);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  iVar3 = FUN_0ca47358(puVar2,0,2);
  if (iVar3 != 0) {
    uVar7 = 0x2cc7ee6c;
LAB_0c71cbe2:
    FUN_0ca4ef40(3,0,uVar7,0x2cc7e328,0x2cdd7160);
    if (puVar2 == (uint *)0x0) {
      uVar7 = 0x16;
    }
    else {
      iVar3 = FUN_0ca479c0();
      puVar8 = (undefined4 *)FUN_0ca40254();
      uVar7 = *puVar8;
      puVar9 = (uint *)FUN_0ca47eb0(0);
      if (((puVar2 != puVar9) && (puVar9 = (uint *)FUN_0ca47eb0(1), puVar2 != puVar9)) &&
         (puVar9 = (uint *)FUN_0ca47eb0(2), puVar2 != puVar9)) {
        puVar9 = (uint *)FUN_0ca47e90();
        uVar12 = *(uint *)(iRam200b8060 + 0x34);
        uVar5 = *puVar9;
        while( true ) {
          bVar21 = uVar5 == 0x7fffffff;
          if ((bVar21) && (bVar21 = (bool)hasExclusiveAccess(puVar9), bVar21)) {
            *puVar9 = uVar12;
          }
          if (((bVar21) || (uVar5 = FUN_0ca67ca8(puVar9), -1 < (int)uVar5)) ||
             ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
          uVar12 = *(uint *)(iRam200b8060 + 0x34);
          uVar5 = *puVar9;
        }
        puVar15 = (uint *)puVar9[0x67];
        if (puVar15 != (uint *)0x0) {
          if (puVar15 != puVar2) {
            uVar5 = 0;
            puVar16 = (uint *)*puVar15;
            do {
              if (puVar16 == puVar2) {
                if (puVar9[0x67] != 0) {
                  if (puVar2 == (uint *)puVar9[0x68]) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = *puVar2;
                  }
                  if (puVar2 == (uint *)puVar9[0x68]) {
                    puVar9[0x68] = (uint)puVar15;
                  }
                  *puVar15 = uVar12;
                  *puVar2 = 0;
                  puVar16 = (uint *)*puVar15;
                  goto joined_r0x0ca47084;
                }
              }
              else {
joined_r0x0ca47084:
                if (puVar16 == (uint *)0x0) goto LAB_0ca470ca;
              }
              puVar15 = puVar16;
              puVar16 = (uint *)*puVar16;
            } while( true );
          }
          puVar9[0x67] = *puVar2;
          if ((uint *)puVar9[0x68] == puVar2) {
            puVar9[0x68] = 0;
          }
          else {
            *puVar2 = 0;
          }
        }
LAB_0ca470ca:
        puVar9[0x69] = puVar9[0x69] - 1;
        ExclusiveAccess(puVar9);
        bVar21 = *puVar9 != (*puVar9 & 0x7fffffff);
        if (!bVar21) {
          *puVar9 = 0x7fffffff;
          uVar5 = 0;
        }
        if (bVar21 || uVar5 != 0) {
          FUN_0ca67ffc(puVar9);
        }
        if ((code *)puVar2[9] == (code *)0x0) {
          iVar6 = FUN_0ca2661c(puVar2[10]);
        }
        else {
          iVar6 = (*(code *)puVar2[9])();
        }
        if (iVar3 == 0) {
          puVar8 = (undefined4 *)FUN_0ca40254();
          uVar7 = *puVar8;
          iVar3 = iVar6;
        }
        FUN_0ca4284c(puVar2 + 1);
        if ((puVar2[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x7e) << 0x1c))) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(puVar2);
      }
      if (iVar3 == 0) {
        return 0;
      }
    }
    puVar8 = (undefined4 *)FUN_0ca40254();
    *puVar8 = uVar7;
    return 0xffffffff;
  }
  iVar3 = FUN_0ca473f0(puVar2);
  FUN_0ca47c30(puVar2);
  if (iVar3 < 1) {
    FUN_0ca47014(puVar2);
    iVar3 = FUN_0ca46c70(0x2cc7ee50);
    if (iVar3 == 0) {
      return 0;
    }
    uVar7 = FUN_0ca4ef40(3,0,0x2cc7ee8c,0x2cc7e328,0x2cdd7160);
    return uVar7;
  }
  iVar6 = iVar3 / 0x60;
  if (iVar3 % 0x60 == 0) {
    iVar18 = iVar6;
    FUN_0ca4ef40(6,0,0x2cc7ef08,0x2cc7e328,0x2cdd7160,iVar6);
    iVar4 = func_0x0c596660(iVar6 * 0xac);
    if (iVar4 == 0) {
      uVar7 = 0x2cc4eee0;
      goto LAB_0c71cbe2;
    }
    func_0x0c595e00(iVar4,0,iVar6 * 0xac);
    bVar21 = 0x5f < iVar3;
    iVar20 = 0;
    iVar3 = iVar18;
    if (bVar21) {
      iVar18 = 0;
      do {
        iVar3 = FUN_0ca47178(&uStack_88,0x60,1,puVar2);
        if (iVar3 != 1) {
          FUN_0ca4ef40(3,0,0x2cc7ef30,0x2cc7e328,0x2cdd7160,iVar18);
          iVar3 = iVar18;
          break;
        }
        func_0x0c596e18(&uStack_cc,0,0x41);
        uStack_cc = uStack_84;
        uStack_c8 = uStack_80;
        uStack_c4 = uStack_7c;
        uStack_c0 = uStack_78;
        uStack_bc = uStack_74;
        uStack_b8 = uStack_70;
        uStack_b4 = uStack_6c;
        uStack_b0 = uStack_68;
        uStack_ac = uStack_64;
        uStack_a8 = uStack_60;
        uStack_a4 = uStack_5c;
        uStack_a0 = uStack_58;
        uStack_9c = uStack_54;
        uStack_98 = uStack_50;
        uStack_94 = uStack_4c;
        uStack_90 = uStack_48;
        iVar3 = FUN_0ca4eed4(&uStack_cc,0x2f);
        cVar1 = cStack_30;
        uVar7 = uStack_88;
        if (iVar3 == 0) {
          pcVar10 = (char *)&uStack_cc;
        }
        else {
          pcVar10 = (char *)(iVar3 + 1);
        }
        iVar3 = iVar18;
        if (*pcVar10 == '\0') {
          FUN_0ca4ef40(4,0,0x2cc7ef54,0x2cc7e328,0x2cdd7160,iVar18);
        }
        else {
          iVar17 = iVar20 * 0xac + iVar4;
          iVar19 = iVar17 + 0x36;
          uVar5 = FUN_0ca4ecfc(iVar19);
          if (0x35 < uVar5) {
            FUN_0ca4ef40(4,0,0x2cc7ef80,0x2cc7e328,0x2cdd7160,iVar18,iVar19);
          }
          pcVar10 = (char *)(iVar17 + 0x6c);
          if (uStack_44 < 0x418938) {
            iVar14 = uStack_44 * 1000;
          }
          else {
            iVar14 = 0;
          }
          *(int *)(iVar17 + 0xa8) = iVar14;
          *(undefined4 *)(iVar17 + 0xa4) = uVar7;
          FUN_0ca4ecfc(pcVar10,iVar19,0x36);
          uVar5 = FUN_0ca4ed4c(pcVar10,0x36);
          if (4 < uVar5) {
            iVar14 = func_0x0c597140(pcVar10 + (uVar5 - 4),0x2cc7de30);
            if (iVar14 == 0) {
              pcVar10[uVar5 - 4] = '\0';
            }
          }
          cVar13 = *pcVar10;
          pcVar11 = pcVar10;
          while (cVar13 != '\0') {
            while (cVar13 == '_') {
              *pcVar11 = ' ';
              pcVar11 = pcVar11 + 1;
              cVar13 = *pcVar11;
              if (cVar13 == '\0') goto LAB_0c71cb44;
            }
            pcVar11 = pcVar11 + 1;
            cVar13 = *pcVar11;
          }
LAB_0c71cb44:
          FUN_0ca4ecfc(iVar17,pcVar10,0x36);
          iVar20 = iVar20 + 1;
          if ((cVar1 != '\0') && (iVar17 = FUN_0c71c054(iVar19), iVar17 != 2)) {
            func_0x0c596e18(auStack_108,0,0x3c);
            FUN_0ca4ecfc(auStack_108,iVar19,0x36);
            uStack_d0 = 2;
            FUN_0c71c000(auStack_108);
          }
          FUN_0ca4ef40(6,0,0x2cc7efc4,0x2cc7e328,0x2cdd7160,iVar18,iVar19,uVar7,cVar1,uStack_44,
                       uStack_38,uStack_34);
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar6);
    }
    FUN_0ca47014(puVar2);
    iVar18 = FUN_0c71adac(iVar4,iVar20,0xc71c979);
    func_0x0c596b38(iVar4);
    if ((iVar20 < iVar6) || (iVar18 < 0)) {
      uVar7 = FUN_0ca4ef40(3,0,0x2cc7f00c,0x2cc7e328,0x2cdd7160,iVar20,iVar6,iVar18);
      return uVar7;
    }
    iVar6 = FUN_0ca46c70(0x2cc7ee50);
    if (iVar6 == 0) {
      uVar7 = FUN_0ca4ef40(6,0,0x2cc7f060,0x2cc7e328,0x2cdd7160,iVar20,iVar18);
      return uVar7;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc7eeb0,0x2cc7e328,0x2cdd7160,iVar3,0x60);
    FUN_0ca47014(puVar2);
    iVar6 = FUN_0ca46c70(0x2cc7ee50);
    if (iVar6 == 0) {
      return 0;
    }
  }
  uVar7 = FUN_0ca4ef40(3,0,0x2cc7eeec,0x2cc7e328,0x2cdd7160,iVar3);
  return uVar7;
}


