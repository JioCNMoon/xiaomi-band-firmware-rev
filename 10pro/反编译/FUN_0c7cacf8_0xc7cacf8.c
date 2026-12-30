// FUN_0c7cacf8 @ 0xc7cacf8  (thumb)

void FUN_0c7cacf8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *in_stack_00000000;
  int iStack_48;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  charger_chg_proc();
  iVar4 = charger_abnormal_publish();
  if (iVar4 == 0) {
    FUN_0c124180(0x2cc93654,0x60,0);
LAB_0c7caee4:
    FUN_0c7c99ec(3,0x2cc93894,0x2cc9386c,0x202);
    uVar8 = 0x2cc93848;
  }
  else {
    iVar17 = *in_stack_00000000;
    iVar16 = *(int *)(iVar4 + 0x14);
    if (iVar17 == 0) goto LAB_0c7caee4;
    iVar5 = *(int *)(*(int *)(iVar4 + 8) + 4);
    iVar3 = *(int *)(iVar4 + 8);
    while (iVar2 = iVar5, iVar4 + 4 != iVar3) {
      iVar5 = func_0x0c4c9518(*(undefined4 *)(iVar3 + -0xc),iVar17);
      if (iVar5 == 0) {
        *(int *)(iVar3 + -0x28) = in_stack_00000000[1];
        *(int *)(iVar3 + -0x24) = in_stack_00000000[2];
        *(int *)(iVar3 + -0x20) = in_stack_00000000[3];
        return;
      }
      iVar5 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
    uVar6 = func_0x0c4c85b0(iVar17);
    if (uVar6 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
      iVar4 = (int)&uStack_34 + 1;
      if (uVar6 != 0) goto LAB_0c7caec6;
    }
    else {
      uVar15 = uVar6 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar15);
      uStack_34 = uVar15 | 1;
      uStack_30 = uVar6;
      iStack_2c = iVar4;
LAB_0c7caec6:
      iVar4 = func_0x0c4c7d80(iVar4,iVar17,uVar6);
    }
    uStack_3c = uStack_34;
    *(undefined1 *)(iVar4 + uVar6) = 0;
    iVar4 = iStack_2c;
    uVar6 = uStack_30;
    piVar1 = (int *)(iVar16 + 4);
    if ((int *)*piVar1 == (int *)0x0) {
LAB_0c7caf4e:
      uStack_3c = uStack_3c & 1;
      if (uStack_3c != 0) {
        iStack_48 = iStack_2c;
LAB_0c7caf86:
        FUN_0c688864(iStack_48,uStack_34 & 0xfffffffe);
      }
    }
    else {
      uVar11 = uStack_34 & 1;
      iVar16 = iStack_2c;
      uVar15 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        iVar16 = (int)&uStack_34 + 1;
        uVar15 = uStack_34 >> 1 & 0x7f;
      }
      iStack_48 = iStack_2c;
      piVar12 = (int *)*piVar1;
      piVar18 = piVar1;
      do {
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar14 = piVar12[5];
          iVar17 = piVar12[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar17 = (int)piVar12 + 0x11;
        }
        uVar9 = uVar15;
        if (uVar14 <= uVar15) {
          uVar9 = uVar14;
        }
        iVar17 = FUN_0c130b48(iVar17,iVar16,uVar9);
        if (iVar17 == 0) {
          if (uVar14 < uVar15) goto LAB_0c7caed6;
LAB_0c7cade4:
          piVar13 = (int *)*piVar12;
          piVar18 = piVar12;
        }
        else {
          if (-1 < iVar17) goto LAB_0c7cade4;
LAB_0c7caed6:
          piVar13 = (int *)piVar12[1];
        }
        piVar12 = piVar13;
      } while (piVar13 != (int *)0x0);
      if (piVar1 == piVar18) goto LAB_0c7caf4e;
      if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
        uVar14 = piVar18[5];
        iVar16 = piVar18[6];
      }
      else {
        iVar16 = (int)piVar18 + 0x11;
        uVar14 = (uint)(*(byte *)(piVar18 + 4) >> 1);
      }
      iVar17 = iVar4;
      if (uVar11 == 0) {
        iVar17 = (int)&uStack_34 + 1;
        uVar6 = uVar15;
      }
      uVar15 = uVar14;
      if (uVar6 <= uVar14) {
        uVar15 = uVar6;
      }
      iVar16 = FUN_0c130b48(iVar17,iVar16,uVar15);
      if (iVar16 == 0) {
        if (uVar14 <= uVar6) {
LAB_0c7cae32:
          if (uVar11 != 0) {
            FUN_0c688864(iVar4,uStack_34 & 0xfffffffe);
          }
          pcVar10 = (char *)piVar18[7];
          if (*pcVar10 == '\0') {
            iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[2],*(undefined4 *)(pcVar10 + 8),
                                 *(undefined4 *)(pcVar10 + 4));
            if (iVar4 == 0) {
              FUN_0c7c99ec(3,0x2cc8d594,0x2cc9386c,0x220);
            }
          }
          else {
            puVar7 = (undefined4 *)SDAP_ModifyStringAttrib();
            iVar4 = func_0x0c4c85b0(*(undefined4 *)(piVar18[7] + 8));
            uVar8 = charger_chg_proc_plot(iVar4 + 1,0x36);
            func_0x0c4c7f10(uVar8,*(undefined4 *)(piVar18[7] + 8));
            *puVar7 = uVar8;
            iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[1],puVar7);
            if (iVar4 == 0) {
              FUN_0c7c99ec(3,0x2cc8d518,0x2cc9386c,0x21d);
            }
            FUN_0c7a1cc4(puVar7);
          }
          iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[3]);
          if (iVar4 == 0) {
            FUN_0c7c99ec(3,0x2cc8d60c,0x2cc9386c,0x222);
          }
          goto LAB_0c7cae8c;
        }
      }
      else if (-1 < iVar16) goto LAB_0c7cae32;
      if (uVar11 != 0) goto LAB_0c7caf86;
    }
    uVar8 = 0x2cc9385c;
  }
  iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[2],uVar8,0x3e9);
  if (iVar4 == 0) {
    FUN_0c7c99ec(3,0x2cc8d594,0x2cc9386c,0x22d);
  }
  iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[3]);
  if (iVar4 == 0) {
    FUN_0c7c99ec(3,0x2cc8d60c,0x2cc9386c,0x22e);
  }
LAB_0c7cae8c:
  charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  return;
}


