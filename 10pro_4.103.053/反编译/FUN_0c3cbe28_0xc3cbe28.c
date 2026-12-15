// FUN_0c3cbe28 @ 0xc3cbe28  (thumb)

undefined4 FUN_0c3cbe28(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *in_stack_00000000;
  int iStack_48;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)*in_stack_00000000;
  FUN_0c3a0924();
  iVar3 = FUN_0c3a094c();
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2cc133a0,0x61,0);
LAB_0c3cdca2:
    FUN_0c3cbfe4(3,0x2cc137fc,0x2cc137d4,0x231);
    uVar6 = 0x2cc137b0;
  }
  else {
    iVar8 = *piVar7;
    iVar16 = *(int *)(iVar3 + 0x14);
    if (iVar8 == 0) goto LAB_0c3cdca2;
    iVar11 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar11 + 4);
    if (iVar3 + 4 != iVar11) {
      while( true ) {
        iVar8 = func_0x0c597140(*(undefined4 *)(iVar11 + -0xc),iVar8);
        if (iVar8 == 0) {
          *(int *)(iVar11 + -0x28) = piVar7[1];
          *(int *)(iVar11 + -0x24) = piVar7[2];
          *(int *)(iVar11 + -0x20) = piVar7[3];
          return 0;
        }
        if (iVar3 + 4 == iVar2) break;
        iVar8 = *piVar7;
        iVar11 = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar8 = *piVar7;
    }
    uVar4 = func_0x0c5975d8(iVar8);
    if (uVar4 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar4 != 0) goto LAB_0c3cdc86;
    }
    else {
      uVar17 = uVar4 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar4;
      iStack_2c = iVar3;
LAB_0c3cdc86:
      iVar3 = func_0x0c595c58(iVar3,iVar8,uVar4);
    }
    uStack_3c = uStack_34;
    *(undefined1 *)(iVar3 + uVar4) = 0;
    iVar3 = iStack_2c;
    uVar4 = uStack_30;
    piVar1 = (int *)(iVar16 + 4);
    if ((int *)*piVar1 == (int *)0x0) {
LAB_0c3cdd0c:
      uStack_3c = uStack_3c & 1;
      if (uStack_3c != 0) {
        iStack_48 = iStack_2c;
LAB_0c3cdd44:
        FUN_0c9c1eac(iStack_48,uStack_34 & 0xfffffffe);
      }
    }
    else {
      uVar12 = uStack_34 & 1;
      iVar8 = iStack_2c;
      uVar17 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        iVar8 = (int)&uStack_34 + 1;
        uVar17 = uStack_34 >> 1 & 0x7f;
      }
      iStack_48 = iStack_2c;
      piVar13 = (int *)*piVar1;
      piVar18 = piVar1;
      do {
        if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
          uVar15 = piVar13[5];
          iVar16 = piVar13[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
          iVar16 = (int)piVar13 + 0x11;
        }
        uVar9 = uVar17;
        if (uVar15 <= uVar17) {
          uVar9 = uVar15;
        }
        iVar16 = FUN_0ca4ed90(iVar16,iVar8,uVar9);
        if (iVar16 == 0) {
          if (uVar17 <= uVar15) goto LAB_0c3cdba0;
LAB_0c3cdc94:
          piVar14 = (int *)piVar13[1];
        }
        else {
          if (iVar16 < 0) goto LAB_0c3cdc94;
LAB_0c3cdba0:
          piVar14 = (int *)*piVar13;
          piVar18 = piVar13;
        }
        piVar13 = piVar14;
      } while (piVar14 != (int *)0x0);
      if (piVar1 == piVar18) goto LAB_0c3cdd0c;
      if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
        uVar15 = piVar18[5];
        iVar8 = piVar18[6];
      }
      else {
        iVar8 = (int)piVar18 + 0x11;
        uVar15 = (uint)(*(byte *)(piVar18 + 4) >> 1);
      }
      iVar16 = iVar3;
      if (uVar12 == 0) {
        iVar16 = (int)&uStack_34 + 1;
        uVar4 = uVar17;
      }
      uVar17 = uVar15;
      if (uVar4 <= uVar15) {
        uVar17 = uVar4;
      }
      iVar8 = FUN_0ca4ed90(iVar16,iVar8,uVar17);
      if (iVar8 == 0) {
        if (uVar15 <= uVar4) {
LAB_0c3cdbee:
          if (uVar12 != 0) {
            FUN_0c9c1eac(iVar3,uStack_34 & 0xfffffffe);
          }
          pcVar10 = (char *)piVar18[7];
          if (*pcVar10 == '\0') {
            iVar3 = FUN_0c3a0bd0(param_1,piVar7[2],*(undefined4 *)(pcVar10 + 8),
                                 *(undefined4 *)(pcVar10 + 4));
            if (iVar3 == 0) {
              FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x24f);
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_0c3cbeb4();
            iVar3 = func_0x0c5975d8(*(undefined4 *)(piVar18[7] + 8));
            uVar6 = FUN_0c3a05f8(iVar3 + 1,0x36);
            func_0x0c596378(uVar6,*(undefined4 *)(piVar18[7] + 8));
            *puVar5 = uVar6;
            iVar3 = FUN_0c3a0bd0(param_1,piVar7[1],puVar5);
            if (iVar3 == 0) {
              FUN_0c3cbfe4(3,0x2cc11118,0x2cc137d4,0x24c);
            }
            FUN_0c3a067c(puVar5);
          }
          iVar3 = FUN_0c3a0bd0(param_1,piVar7[3]);
          if (iVar3 == 0) {
            FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x251);
          }
          goto code_r0x0c3a0c34;
        }
      }
      else if (-1 < iVar8) goto LAB_0c3cdbee;
      if (uVar12 != 0) goto LAB_0c3cdd44;
    }
    uVar6 = 0x2cc137c4;
  }
  iVar3 = FUN_0c3a0bd0(param_1,piVar7[2],uVar6,0x3e9);
  if (iVar3 == 0) {
    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x25c);
  }
  iVar3 = FUN_0c3a0bd0(param_1,piVar7[3]);
  if (iVar3 == 0) {
    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x25d);
  }
code_r0x0c3a0c34:
  FUN_0c3a0c34(param_1,piVar7[1]);
  FUN_0c3a0c34(param_1,piVar7[2]);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(*param_1 + 8))(param_1,piVar7[3]);
      return uVar6;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


