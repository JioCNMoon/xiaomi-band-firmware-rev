// update_todolist_info @ 0xc1b6f7c  (thumb)

void update_todolist_info(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char acStack_48 [4];
  uint *puStack_44;
  undefined8 uStack_40;
  undefined1 uStack_37;
  
  if (param_2 == 0x2c6418a8) {
    uVar9 = (uint)*(byte *)(param_4 + 2);
    func_0x0c06b0e8(6,0x2c67bb18,0x2c67b09f,*(undefined1 *)(param_1 + 0x18),uVar9);
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x18) = cVar1;
    if (cVar1 == '\0') {
      uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
      if (*(char *)(param_1 + 0x19) == '\0') goto LAB_0c1b70da;
      func_0x0c06b0e8(6,0x2c67be20,0x2c67b09f,*(char *)(param_1 + 0x19),uVar9);
      FUN_0c1b2f3c(param_1);
    }
  }
  uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
  if (*(char *)(param_1 + 0x19) == '\0') goto LAB_0c1b70da;
  if (param_2 == 0x2c5eba9c) {
    fVar15 = ABS((float)param_4[2]);
    uVar17 = *(undefined8 *)(param_4 + 2);
    fVar14 = (float)param_4[4];
    uVar4 = (undefined4)uVar17;
    fVar16 = (float)((ulonglong)uVar17 >> 0x20);
    if (((fVar15 != 200.0 && fVar15 < 200.0 == NAN(fVar15)) ||
        (fVar15 = ABS(fVar16), fVar15 != 200.0 && fVar15 < 200.0 == NAN(fVar15))) ||
       (fVar15 = ABS(fVar14), fVar15 != 200.0 && fVar15 < 200.0 == NAN(fVar15))) {
      func_0x0c486028(fVar14);
      func_0x0c486028(fVar16);
      func_0x0c486028(uVar4);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c67b09f);
      uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
      goto LAB_0c1b70da;
    }
    iVar11 = *(int *)(param_1 + 0x14);
    iRam200bedbc = iRam200bedbc + 1;
    if ((iVar11 == 0) || (cRam200bee01 != '\0')) {
LAB_0c1b7024:
      if (cRam200bedb1 == '\0') goto LAB_0c1b702e;
    }
    else if (cRam200bedb1 == '\0') {
      uVar17 = func_0x0c486a24(*param_4,param_4[1],1000,0);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar11 = func_0x0c412764(uVar4,fVar16,fVar14,iVar11,uVar5,(int)uVar17,uVar5);
      if (iVar11 != 1) {
        if (iVar11 == 0) {
          cRam200bee01 = '\x01';
          cRam200bedb1 = '\0';
          func_0x0c06b0e8(3,0x2c67be47,0x2c67b09f);
          uRam200bef60 = 0x900;
          uRam200bef58 = func_0x0c18c804();
          func_0x0c44ce30(0x200bef58);
          iRam200bef6c = iRam200bef6c + 1;
          uVar17 = uRam200bef58;
          goto LAB_0c1b70da;
        }
        if (iVar11 != 2) {
          func_0x0c06b0e8(3,0x2c67be5e,0x2c67b09f,iVar11);
        }
        goto LAB_0c1b7024;
      }
      func_0x0c06b0e8(4,0x2c67be35,0x2c67b09f);
      cRam200bedb1 = '\x01';
      iRam200bef7c = iRam200bef7c + 1;
    }
    func_0x0c19034c(param_1 + 0x1c,param_4);
LAB_0c1b71d8:
    if (((param_2 == 0x2c5ebb84) && (cRam200bee01 == '\0')) && (param_3 == 0)) {
      func_0x0c19034c(param_1 + 0x2c,param_4);
      iRam200bef2c = iRam200bef2c + 1;
    }
  }
  else {
    uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    if (param_2 == 0x2c67c6e8) {
      func_0x0c06b0e8(6,0x2c67bb37,0x2c67b09f,*(undefined1 *)(param_4 + 2));
      if (*(char *)(param_4 + 2) == '\x02') {
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        if (*(char *)(param_1 + 0x19) != '\0') {
          func_0x0c4349c0(&uStack_40,0,0x10);
          uStack_37 = 0xb;
LAB_0c1b71ba:
          uStack_40 = func_0x0c18c804();
          func_0x0c44ce30(&uStack_40);
        }
      }
      else {
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        if ((*(char *)(param_4 + 2) == '\x03') &&
           (uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
           *(char *)(param_1 + 0x19) != '\0')) {
          func_0x0c4349c0(&uStack_40,0,0x10);
          uStack_37 = 0xc;
          goto LAB_0c1b71ba;
        }
      }
    }
    if (cRam200bedb1 != '\0') goto LAB_0c1b71d8;
  }
LAB_0c1b702e:
  uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
     (uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58),
     **(int **)(param_1 + 0x10) != 0)) {
LAB_0c1b703e:
    do {
      iVar12 = param_1 + 0x1c;
      iVar11 = func_0x0c1903a4(iVar12);
      uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
      if (iVar11 != 0) break;
      iVar13 = param_1 + 0x2c;
      iVar11 = func_0x0c1903a4(iVar13);
      uVar17 = CONCAT44(uRam200bef58._4_4_,(undefined4)uRam200bef58);
      if (iVar11 != 0) break;
      func_0x0c1903b4(acStack_48,iVar12);
      puVar2 = puStack_44;
      func_0x0c1903b4(&uStack_40,iVar13);
      puVar3 = uStack_40._4_4_;
      if ((acStack_48[0] != '\0') && ((uStack_40 & 0xff) != 0)) {
        uVar7 = *puVar2;
        uVar10 = puVar2[1];
        uVar9 = *uStack_40._4_4_;
        uVar6 = uStack_40._4_4_[1];
        if (uVar10 < uVar6 || uVar6 - uVar10 < (uint)(uVar7 <= uVar9)) {
          if (uVar10 <= uVar6 && (uint)(uVar9 <= uVar7) <= uVar10 - uVar6) {
            uVar8 = uVar9 - uVar7;
            uVar7 = (uVar6 - uVar10) - (uint)(uVar9 < uVar7);
            if (uVar7 != 0 || uVar7 < (20000 < uVar8)) {
              func_0x0c1903e8(iVar12,uVar6,uVar8,uVar7 - (20000 >= uVar8));
              goto LAB_0c1b703e;
            }
          }
LAB_0c1b72c2:
          uVar17 = func_0x0c486a24(uVar9,uVar6,1000,0);
          iVar11 = func_0x0c414394((float)puVar3[2],puVar2[2],puVar2[3],puVar2[4],
                                   **(undefined4 **)(param_1 + 0x10),
                                   *(undefined4 **)(param_1 + 0x10),(int)uVar17,
                                   (int)((ulonglong)uVar17 >> 0x20));
          if (iVar11 != 2) {
            func_0x0c06b0e8(3,0x2c67be72,0x2c67b09f);
          }
          uVar18 = func_0x0c18c7c4();
          func_0x0c486028(puVar2[4]);
          func_0x0c486028(puVar2[3]);
          func_0x0c486028(puVar2[2]);
          func_0x0c19a874(param_1,0,0x2c67be86,(int)((ulonglong)uVar18 >> 0x20),uVar18,uVar17,
                          puVar3[2]);
          func_0x0c1903e8(iVar12);
        }
        else if (uVar10 - uVar6 == (uint)(uVar7 < uVar9) &&
                 (uint)(20000 < uVar7 - uVar9) <= (uVar10 - uVar6) - (uint)(uVar7 < uVar9))
        goto LAB_0c1b72c2;
        func_0x0c1903e8(iVar13);
        goto LAB_0c1b703e;
      }
      uVar4 = func_0x0c190382(iVar12);
      uVar5 = func_0x0c190382(iVar13);
      func_0x0c06b0e8(4,0x2c67bea3,0x2c67b09f,uVar4,uVar5);
    } while( true );
  }
LAB_0c1b70da:
  uRam200bef58._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uRam200bef58._0_4_ = (undefined4)uVar17;
  return;
}


