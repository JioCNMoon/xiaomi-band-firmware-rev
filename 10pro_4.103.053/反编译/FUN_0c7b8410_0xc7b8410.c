// FUN_0c7b8410 @ 0xc7b8410  (thumb)

void FUN_0c7b8410(float param_1)

{
  code *pcVar1;
  undefined3 uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  
  iVar3 = FUN_0c7b0cb0();
  if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 4), iVar3 != 0)) &&
     (iVar4 = FUN_0c7b0cb0(), iVar4 != 0)) {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) {
LAB_0c7b86fe:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b8700);
      (*pcVar1)();
    }
    if (*(int *)(iVar4 + 0xac) != 0) {
      (**(code **)(iVar3 + 0xdc))(iVar3);
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) goto LAB_0c7b86fe;
      pfVar5 = (float *)func_0x0c595db0(**(undefined4 **)(iVar3 + 0xac));
      if ((pfVar5 != (float *)0x0) && (iVar3 = FUN_0c7b0cb0(), iVar3 != 0)) {
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b871a);
          (*pcVar1)();
        }
        iVar4 = *(int *)(iVar3 + 0x54);
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b8716);
          (*pcVar1)();
        }
        iVar8 = *(int *)(iVar3 + 0x70);
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b8710);
          (*pcVar1)();
        }
        iVar9 = *(int *)(iVar3 + 0x74);
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 != 0) {
          iVar12 = *(int *)(iVar3 + 0x78);
          iVar3 = FUN_0c7b0cb0();
          if (iVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc7b8708);
            (*pcVar1)();
          }
          iVar11 = *(int *)(iVar3 + 100);
          iVar3 = FUN_0c7b0cb0();
          if (iVar3 != 0) {
            iVar3 = *(int *)(iVar3 + 0x68);
            if (iVar4 != 0) {
              uStack_58 = CONCAT22(CONCAT11(uStack_58._3_1_,*(undefined1 *)((int)pfVar5 + 0x1a)),
                                   *(undefined2 *)(pfVar5 + 6));
              uStack_54 = CONCAT22(CONCAT11(uStack_54._3_1_,*(undefined1 *)((int)pfVar5 + 0x1e)),
                                   *(undefined2 *)(pfVar5 + 7));
              uVar2 = FUN_0c7b834c(param_1,uStack_58,uStack_54);
              uStack_34 = CONCAT13(uStack_34._3_1_,uVar2);
              func_0x0c5964d0(iVar4,uStack_34,0);
            }
            if ((iVar9 != 0) && (iVar12 != 0)) {
              uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,*(undefined1 *)((int)pfVar5 + 0x22)),
                                   *(undefined2 *)(pfVar5 + 8));
              uStack_4c = CONCAT22(CONCAT11(uStack_4c._3_1_,*(undefined1 *)((int)pfVar5 + 0x26)),
                                   *(undefined2 *)(pfVar5 + 9));
              uStack_3c = FUN_0c7b834c(param_1,uStack_50,uStack_4c);
              uStack_38 = uStack_3c & 0xffffff;
              uVar6 = func_0x0c596100(iVar9,0,0x58);
              uVar10 = (uStack_3c & 0xffff) + (uStack_3c >> 0x10 & 0xff) * 0x10000;
              if ((uVar6 & 0xffffff) != uVar10) {
                func_0x0c5966a0(iVar9,uStack_38,0);
              }
              uStack_3c = uStack_3c & 0xffffff;
              uStack_34 = func_0x0c596100(iVar12,0,0x58);
              if ((uStack_34 & 0xffffff) != uVar10) {
                func_0x0c5966a0(iVar12,uStack_3c,0);
              }
            }
            if (iVar8 != 0) {
              if ((int)((uint)(param_1 < 500.0) << 0x1f) < 0) {
                fVar14 = 255.0;
                fVar13 = -179.0;
                fVar15 = param_1;
              }
              else {
                fVar15 = param_1 - 500.0;
                fVar14 = 76.0;
                fVar13 = 179.0;
              }
              func_0x0c596790(iVar8,(int)(fVar14 + (fVar15 / 500.0) * fVar13) & 0xff,0);
            }
            if (iVar3 == 0) {
              return;
            }
            if (iVar11 == 0) {
              return;
            }
            uVar2 = FUN_0c7b834c(param_1,*(undefined3 *)(pfVar5 + 2),*(undefined3 *)(pfVar5 + 3));
            uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)((int)pfVar5 + 0x12)),
                                 *(undefined2 *)(pfVar5 + 4));
            uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,*(undefined1 *)((int)pfVar5 + 0x16)),
                                 *(undefined2 *)(pfVar5 + 5));
            uVar7 = FUN_0c7b834c(param_1,uStack_40,uStack_34);
            uStack_5c = CONCAT22(CONCAT11(uStack_5c._3_1_,(char)((uint)uVar7 >> 0x10)),(short)uVar7)
            ;
            func_0x0c597000(iVar11,uVar2,0);
            func_0x0c597000(iVar3,uStack_5c,0);
            fVar15 = *pfVar5 + (pfVar5[1] - *pfVar5) * (param_1 / 1000.0);
            if (fVar15 == 336.0 || fVar15 < 336.0 != NAN(fVar15)) {
              if ((int)((uint)(fVar15 < 160.0) << 0x1f) < 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = (int)((fVar15 - 160.0) * 10.0);
              }
            }
            else {
              iVar3 = 0x6e0;
            }
            (*(code *)0x2c55f5)(iVar11,iVar3,0);
            return;
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b8704);
          (*pcVar1)();
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b870c);
        (*pcVar1)();
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc9bda8,0x2cc93848,0x2cde52c0,0x14a);
  return;
}


