// item_para @ 0xc1a4e80  (thumb)

void item_para(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char acStack_40 [4];
  uint *puStack_3c;
  char acStack_38 [4];
  uint *puStack_34;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if ((iVar3 == 0) || (param_4 == (uint *)0x0)) {
    func_0x0c06b0e8(3,0x2c677eca,0x2c6768cd);
    uVar13 = CONCAT44(uRam200be648._4_4_,(undefined4)uRam200be648);
    uVar14 = CONCAT44(uRam200be688._4_4_,(undefined4)uRam200be688);
    uVar15 = CONCAT44(uRam200be698._4_4_,(undefined4)uRam200be698);
    uVar16 = CONCAT44(uRam200be6a0._4_4_,(undefined4)uRam200be6a0);
    uVar17 = CONCAT44(uRam200be6a8._4_4_,(undefined4)uRam200be6a8);
  }
  else {
    if (param_2 != 0x2c63c568) {
      if (param_2 == 0x2c5eba9c) {
        fVar11 = ABS((float)param_4[2]);
        uVar13 = *(undefined8 *)(param_4 + 2);
        fVar12 = (float)((ulonglong)uVar13 >> 0x20);
        if (((fVar11 != 200.0 && fVar11 < 200.0 == NAN(fVar11)) ||
            (fVar11 = ABS(fVar12), fVar11 != 200.0 && fVar11 < 200.0 == NAN(fVar11))) ||
           (fVar11 = ABS((float)param_4[4]), fVar11 != 200.0 && fVar11 < 200.0 == NAN(fVar11))) {
          func_0x0c486028(param_4[4]);
          func_0x0c486028(fVar12);
          func_0x0c486028((int)uVar13);
          func_0x0c486a24(*param_4,param_4[1],1000,0);
          func_0x0c06b0e8(3,0x2c677dd6,0x2c6768cd);
          uVar17 = CONCAT44(uRam200be6a8._4_4_,(undefined4)uRam200be6a8);
          uVar16 = CONCAT44(uRam200be6a0._4_4_,(undefined4)uRam200be6a0);
          uVar15 = CONCAT44(uRam200be698._4_4_,(undefined4)uRam200be698);
          uVar14 = CONCAT44(uRam200be688._4_4_,(undefined4)uRam200be688);
          uVar13 = CONCAT44(uRam200be648._4_4_,(undefined4)uRam200be648);
          goto LAB_0c1a4ea0;
        }
        func_0x0c19034c(iVar3,param_4);
      }
      else if (param_2 == 0x2c5ebaec) {
        func_0x0c19034c(iVar3 + 0x10,param_4);
      }
      else if (param_2 == 0x2c674c80) {
        cRam200be680 = *(char *)((int)param_4 + 0x3d);
        uRam200be688 = draw_today_report_point();
        uRam200be690 = (undefined4)((ulonglong)*param_4 * 1000);
        iRam200be694 = param_4[1] * 1000 + (int)((ulonglong)*param_4 * 1000 >> 0x20);
        uRam200be698 = func_0x0c486028(param_4[2]);
        uRam200be6a0 = func_0x0c486028(param_4[3]);
        uRam200be6a8 = func_0x0c486028(param_4[4]);
        uRam200be6b0 = param_4[8];
        uRam200be6b4 = param_4[9];
        uRam200be6b8 = param_4[0xb];
        uRam200be6bc = 0;
        func_0x0c440304(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
      }
      else if ((param_2 == 0x2c674c70) && ((char)*param_4 == '\x01')) {
        *(uint *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + param_4[1];
      }
LAB_0c1a4f8c:
      do {
        iVar3 = func_0x0c1903a4(*(undefined4 *)(param_1 + 0x20));
        uVar13 = uRam200be648;
        uVar14 = uRam200be688;
        uVar15 = uRam200be698;
        uVar16 = uRam200be6a0;
        uVar17 = uRam200be6a8;
        if (iVar3 != 0) goto LAB_0c1a4ea0;
        iVar3 = func_0x0c1903a4(*(int *)(param_1 + 0x20) + 0x10);
        uVar13 = uRam200be648;
        uVar14 = uRam200be688;
        uVar15 = uRam200be698;
        uVar16 = uRam200be6a0;
        uVar17 = uRam200be6a8;
        if (iVar3 != 0) goto LAB_0c1a4ea0;
        func_0x0c1903b4(acStack_40,*(undefined4 *)(param_1 + 0x20));
        puVar1 = puStack_3c;
        func_0x0c1903b4(acStack_38,*(int *)(param_1 + 0x20) + 0x10);
        puVar2 = puStack_34;
        if ((acStack_40[0] != '\0') && (acStack_38[0] != '\0')) {
          uVar7 = *puVar1;
          uVar9 = puVar1[1];
          uVar8 = *puStack_34;
          uVar5 = puStack_34[1];
          if (uVar9 < uVar5 || uVar5 - uVar9 < (uint)(uVar7 <= uVar8)) {
            if (uVar9 <= uVar5 && (uint)(uVar8 <= uVar7) <= uVar9 - uVar5) {
              uVar9 = (uVar5 - uVar9) - (uint)(uVar8 < uVar7);
              bVar10 = 20000 < uVar8 - uVar7;
              uVar5 = uVar9 - !bVar10;
              if (uVar9 != 0 || uVar9 < bVar10) {
                func_0x0c1903e8(*(undefined4 *)(param_1 + 0x20));
                goto LAB_0c1a4f8c;
              }
            }
          }
          else if (uVar9 - uVar5 != (uint)(uVar7 < uVar8) ||
                   (uVar9 - uVar5) - (uint)(uVar7 < uVar8) < (uint)(20000 < uVar7 - uVar8)) {
            func_0x0c1903e8(*(int *)(param_1 + 0x20) + 0x10);
            goto LAB_0c1a4f8c;
          }
          uRam200be658 = puVar1[2];
          uRam200be65c = puVar1[3];
          uRam200be660 = puVar1[4];
          uRam200be664 = puStack_34[2];
          uRam200be668 = puStack_34[3];
          uRam200be66c = puStack_34[4];
          uVar13 = func_0x0c18b546(uVar5);
          uRam200be650 = (undefined4)((ulonglong)*puVar1 * 1000);
          iRam200be654 = puVar1[1] * 1000 + (int)((ulonglong)*puVar1 * 1000 >> 0x20);
          uRam200be678 = 0;
          uRam200be670 = 0;
          uRam200be674 = 0;
          uRam200be648 = uVar13;
          func_0x0c447a78(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
          func_0x0c1903e8(*(int *)(param_1 + 0x20) + 0x10);
          func_0x0c1903e8(*(undefined4 *)(param_1 + 0x20));
          uVar13 = func_0x0c18c7c4();
          func_0x0c486028(uRam200be6bc);
          func_0x0c486028(uRam200be6b8);
          func_0x0c486028(uRam200be6b4);
          func_0x0c486028(uRam200be6b0);
          func_0x0c486028(puVar2[4]);
          func_0x0c486028(puVar2[3]);
          uVar14 = func_0x0c486028(puVar2[2]);
          uVar15 = func_0x0c486028(puVar1[4]);
          uVar16 = func_0x0c486028(puVar1[3]);
          uVar17 = func_0x0c486028(puVar1[2]);
          uVar18 = func_0x0c486a24(*puVar1,puVar1[1],1000,0);
          func_0x0c19a874(param_1,0,0x2c677f1c,(int)((ulonglong)uVar13 >> 0x20),uVar13,uVar18,uVar17
                          ,uVar16,uVar15,uVar14);
          goto LAB_0c1a4f8c;
        }
        uVar6 = func_0x0c190382(*(undefined4 *)(param_1 + 0x20));
        uVar4 = func_0x0c190382(*(int *)(param_1 + 0x20) + 0x10);
        func_0x0c06b0e8(7,0x2c677f6a,0x2c6768cd,uVar6,uVar4);
      } while( true );
    }
    *(uint *)(iVar3 + 0x78) = param_4[6];
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x14) == '\0') {
      if ((iRam200a1ab4 != 2) || (*(char *)(param_1 + 0x15) != '\0')) {
        fVar11 = (*(float *)(iVar3 + 0x78) - *(float *)(param_1 + 0x10)) +
                 *(float *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(float *)(param_1 + 0x18) = fVar11;
        func_0x0c486028(fVar11);
        func_0x0c486028(*(undefined4 *)(iVar3 + 0x78));
        func_0x0c06b0e8(6,0x2c677efd,0x2c6768cd);
        uVar13 = CONCAT44(uRam200be648._4_4_,(undefined4)uRam200be648);
        uVar14 = CONCAT44(uRam200be688._4_4_,(undefined4)uRam200be688);
        uVar15 = CONCAT44(uRam200be698._4_4_,(undefined4)uRam200be698);
        uVar16 = CONCAT44(uRam200be6a0._4_4_,(undefined4)uRam200be6a0);
        uVar17 = CONCAT44(uRam200be6a8._4_4_,(undefined4)uRam200be6a8);
        goto LAB_0c1a4ea0;
      }
      *(undefined1 *)(param_1 + 0x15) = 1;
      func_0x0c486028(*(undefined4 *)(iVar3 + 0x78));
      uVar6 = 0x2c677eec;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x78);
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      func_0x0c486028(*(undefined4 *)(iVar3 + 0x78));
      uVar6 = 0x2c677ed9;
    }
    func_0x0c06b0e8(6,uVar6,0x2c6768cd);
    uVar13 = CONCAT44(uRam200be648._4_4_,(undefined4)uRam200be648);
    uVar14 = CONCAT44(uRam200be688._4_4_,(undefined4)uRam200be688);
    uVar15 = CONCAT44(uRam200be698._4_4_,(undefined4)uRam200be698);
    uVar16 = CONCAT44(uRam200be6a0._4_4_,(undefined4)uRam200be6a0);
    uVar17 = CONCAT44(uRam200be6a8._4_4_,(undefined4)uRam200be6a8);
  }
LAB_0c1a4ea0:
  uRam200be6a8._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uRam200be6a8._0_4_ = (undefined4)uVar17;
  uRam200be6a0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uRam200be6a0._0_4_ = (undefined4)uVar16;
  uRam200be698._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  uRam200be698._0_4_ = (undefined4)uVar15;
  uRam200be688._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
  uRam200be688._0_4_ = (undefined4)uVar14;
  uRam200be648._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
  uRam200be648._0_4_ = (undefined4)uVar13;
  return;
}


