// FUN_0c3cdaac @ 0xc3cdaac  (thumb)

undefined4 FUN_0c3cdaac(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *in_stack_00000000;
  int iStack_48;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c3a0924();
  iVar3 = FUN_0c3a094c();
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2cc133a0,0x61,0);
LAB_0c3cdca2:
    FUN_0c3cbfe4(3,0x2cc137fc,0x2cc137d4,0x231);
    uVar6 = 0x2cc137b0;
  }
  else {
    iVar7 = *in_stack_00000000;
    iVar15 = *(int *)(iVar3 + 0x14);
    if (iVar7 == 0) goto LAB_0c3cdca2;
    iVar10 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar10 + 4);
    if (iVar3 + 4 != iVar10) {
      while( true ) {
        iVar7 = func_0x0c597140(*(undefined4 *)(iVar10 + -0xc),iVar7);
        if (iVar7 == 0) {
          *(int *)(iVar10 + -0x28) = in_stack_00000000[1];
          *(int *)(iVar10 + -0x24) = in_stack_00000000[2];
          *(int *)(iVar10 + -0x20) = in_stack_00000000[3];
          return 0;
        }
        if (iVar3 + 4 == iVar2) break;
        iVar7 = *in_stack_00000000;
        iVar10 = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar7 = *in_stack_00000000;
    }
    uVar4 = func_0x0c5975d8(iVar7);
    if (uVar4 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar4 != 0) goto LAB_0c3cdc86;
    }
    else {
      uVar16 = uVar4 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar16);
      uStack_34 = uVar16 | 1;
      uStack_30 = uVar4;
      iStack_2c = iVar3;
LAB_0c3cdc86:
      iVar3 = func_0x0c595c58(iVar3,iVar7,uVar4);
    }
    uStack_3c = uStack_34;
    *(undefined1 *)(iVar3 + uVar4) = 0;
    iVar3 = iStack_2c;
    uVar4 = uStack_30;
    piVar1 = (int *)(iVar15 + 4);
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
      uVar11 = uStack_34 & 1;
      iVar7 = iStack_2c;
      uVar16 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        iVar7 = (int)&uStack_34 + 1;
        uVar16 = uStack_34 >> 1 & 0x7f;
      }
      iStack_48 = iStack_2c;
      piVar12 = (int *)*piVar1;
      piVar17 = piVar1;
      do {
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar14 = piVar12[5];
          iVar15 = piVar12[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar15 = (int)piVar12 + 0x11;
        }
        uVar8 = uVar16;
        if (uVar14 <= uVar16) {
          uVar8 = uVar14;
        }
        iVar15 = FUN_0ca4ed90(iVar15,iVar7,uVar8);
        if (iVar15 == 0) {
          if (uVar16 <= uVar14) goto LAB_0c3cdba0;
LAB_0c3cdc94:
          piVar13 = (int *)piVar12[1];
        }
        else {
          if (iVar15 < 0) goto LAB_0c3cdc94;
LAB_0c3cdba0:
          piVar13 = (int *)*piVar12;
          piVar17 = piVar12;
        }
        piVar12 = piVar13;
      } while (piVar13 != (int *)0x0);
      if (piVar1 == piVar17) goto LAB_0c3cdd0c;
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar14 = piVar17[5];
        iVar7 = piVar17[6];
      }
      else {
        iVar7 = (int)piVar17 + 0x11;
        uVar14 = (uint)(*(byte *)(piVar17 + 4) >> 1);
      }
      iVar15 = iVar3;
      if (uVar11 == 0) {
        iVar15 = (int)&uStack_34 + 1;
        uVar4 = uVar16;
      }
      uVar16 = uVar14;
      if (uVar4 <= uVar14) {
        uVar16 = uVar4;
      }
      iVar7 = FUN_0ca4ed90(iVar15,iVar7,uVar16);
      if (iVar7 == 0) {
        if (uVar14 <= uVar4) {
LAB_0c3cdbee:
          if (uVar11 != 0) {
            FUN_0c9c1eac(iVar3,uStack_34 & 0xfffffffe);
          }
          pcVar9 = (char *)piVar17[7];
          if (*pcVar9 == '\0') {
            iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[2],*(undefined4 *)(pcVar9 + 8),
                                 *(undefined4 *)(pcVar9 + 4));
            if (iVar3 == 0) {
              FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x24f);
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_0c3cbeb4();
            iVar3 = func_0x0c5975d8(*(undefined4 *)(piVar17[7] + 8));
            uVar6 = FUN_0c3a05f8(iVar3 + 1,0x36);
            func_0x0c596378(uVar6,*(undefined4 *)(piVar17[7] + 8));
            *puVar5 = uVar6;
            iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[1],puVar5);
            if (iVar3 == 0) {
              FUN_0c3cbfe4(3,0x2cc11118,0x2cc137d4,0x24c);
            }
            FUN_0c3a067c(puVar5);
          }
          iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[3]);
          if (iVar3 == 0) {
            FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x251);
          }
          goto code_r0x0c3a0c34;
        }
      }
      else if (-1 < iVar7) goto LAB_0c3cdbee;
      if (uVar11 != 0) goto LAB_0c3cdd44;
    }
    uVar6 = 0x2cc137c4;
  }
  iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[2],uVar6,0x3e9);
  if (iVar3 == 0) {
    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x25c);
  }
  iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[3]);
  if (iVar3 == 0) {
    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x25d);
  }
code_r0x0c3a0c34:
  FUN_0c3a0c34(param_1,in_stack_00000000[1]);
  FUN_0c3a0c34(param_1,in_stack_00000000[2]);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(*param_1 + 8))(param_1,in_stack_00000000[3]);
      return uVar6;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


