// FUN_0c6ea040 @ 0xc6ea040  (thumb)

undefined4 FUN_0c6ea040(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  int iVar13;
  int in_r12;
  int *piVar14;
  undefined8 uVar15;
  undefined1 auStack_60 [64];
  undefined1 *puStack_20;
  undefined1 uStack_19;
  undefined8 uStack_18;
  uint uStack_c;
  
  uStack_18 = 0;
  puStack_20 = (undefined1 *)0x0;
  piVar14 = (int *)0xc6ea05d;
  piVar2 = (int *)FUN_0c6ea034();
  uStack_19 = SUB41(piVar2,0);
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar9 = 0;
  }
  else {
    uStack_c = 0;
    while( true ) {
      if (((0x3e < uStack_c) || (param_2 == (int *)0x0)) ||
         ((uint)param_2[1] <= param_2[2] + uStack_c)) goto LAB_0c6ea168;
      piVar5 = (int *)param_2[2];
      uVar10 = (uint)*(byte *)((int)piVar5 + *param_2 + uStack_c);
      if (uVar10 < 0x46) break;
      if (uVar10 != 0x65) goto LAB_0c6ea168;
      auStack_60[uStack_c] = *(undefined1 *)(uStack_c + param_2[2] + *param_2);
      uStack_c = uStack_c + 1;
    }
    if (0x2a < uVar10) {
      piVar11 = (int *)(uVar10 - 0x2b);
      piVar6 = (int *)&UNK_0c6ea0a4;
      piVar7 = piVar6;
      switch(piVar11) {
      case (int *)0x0:
      case (int *)0x2:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
      case (int *)0xb:
      case (int *)0xc:
      case (int *)0xd:
      case (int *)0xe:
      case (int *)0x1a:
        *(short *)piVar5 = (short)unaff_r4;
        piVar2 = piVar11;
        goto code_r0x0c7aa116;
      case (int *)0x1:
      case (int *)0x4:
      case (int *)0xf:
      case (int *)0x10:
      case (int *)0x11:
      case (int *)0x12:
      case (int *)0x13:
      case (int *)0x14:
      case (int *)0x15:
      case (int *)0x16:
      case (int *)0x17:
      case (int *)0x18:
      case (int *)0x19:
        goto FUN_0c7aa162;
      case (int *)0x3:
        goto FUN_0c7aa130;
      }
    }
LAB_0c6ea168:
    auStack_60[uStack_c] = 0;
    uVar15 = FUN_0c12cfe4(auStack_60,&puStack_20);
    if (puStack_20 == auStack_60) {
      uVar9 = 0;
    }
    else {
      uStack_18._0_4_ = (undefined4)uVar15;
      uStack_18._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar9 = uStack_18._4_4_;
      *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_18;
      *(undefined4 *)(param_1 + 0x1c) = uStack_18._4_4_;
      uVar1 = (undefined4)uStack_18;
      uStack_18 = uVar15;
      iVar3 = FUN_0c67e3b8(uVar1,uVar9,0xffc00000,0x41dfffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0c67e3a4((undefined4)uStack_18,uStack_18._4_4_,0,0xc1e00000);
        if (iVar3 == 0) {
          uVar9 = FUN_0c67e40c((undefined4)uStack_18,uStack_18._4_4_);
          *(undefined4 *)(param_1 + 0x14) = uVar9;
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      }
      *(undefined4 *)(param_1 + 0xc) = 8;
      param_2[2] = (int)(puStack_20 + (param_2[2] - (int)auStack_60));
      uVar9 = 1;
    }
  }
  return uVar9;
code_r0x0c7aa116:
  *(bool *)(piVar2 + 3) = piVar14 == piVar2;
  *(undefined1 *)(piVar5 + 3) = unaff_r8;
  if (piVar14 == piVar2) goto code_r0x0c7aa196;
  piVar6 = (int *)piVar2[2];
FUN_0c7aa130:
  if ((char)piVar6[3] != '\0') goto code_r0x0c7aa196;
  piVar11 = (int *)piVar6[2];
  piVar5 = (int *)*piVar11;
  if (piVar6 == piVar5) {
    piVar5 = (int *)piVar11[1];
    if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
      if (piVar2 != (int *)*piVar6) {
        piVar2 = (int *)piVar6[1];
        iVar3 = *piVar2;
        piVar6[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar6;
          piVar11 = (int *)piVar6[2];
        }
        piVar2[2] = (int)piVar11;
        piVar7 = piVar6;
FUN_0c7aa162:
        piVar6 = piVar2;
        piVar2 = (int *)*piVar11;
        if (piVar7 == piVar2) {
          *piVar11 = (int)piVar6;
        }
        if (piVar7 != piVar2) {
          piVar11[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar7;
        piVar7[2] = (int)piVar6;
        piVar11 = (int *)piVar6[2];
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      iVar3 = *piVar11;
      *(undefined1 *)(piVar11 + 3) = 0;
      iVar8 = *(int *)(iVar3 + 4);
      *piVar11 = iVar8;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar11;
      }
      piVar2 = (int *)piVar11[2];
      *(int **)(iVar3 + 8) = piVar2;
      piVar14 = (int *)*piVar2;
      if (piVar14 == piVar11) {
        *piVar2 = iVar3;
      }
      if (piVar14 != piVar11) {
        piVar2[1] = iVar3;
      }
      *(int **)(iVar3 + 4) = piVar11;
      piVar11[2] = iVar3;
code_r0x0c7aa196:
      *(int *)(unaff_r9 + 0x54) = *(int *)(unaff_r9 + 0x54) + 1;
      iVar3 = *(int *)(in_r12 + 4);
      *(int **)(unaff_r7 + 0xc) = unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      iVar8 = *(int *)(iVar3 + 0xc);
      iVar3 = iVar3 + 8;
      *(int **)(unaff_r7 + 8) = unaff_r4;
      if (iVar8 != iVar3) {
        do {
          piVar2 = (int *)FUN_0c689664(0x10);
          iVar13 = *(int *)(iVar8 + 0xc);
          iVar12 = *(int *)(unaff_r7 + 8);
          piVar2[2] = *(int *)(iVar8 + 8);
          piVar2[3] = iVar13;
          *piVar2 = iVar12;
          piVar2[1] = (int)unaff_r4;
          *(int **)(iVar12 + 4) = piVar2;
          *(int **)(unaff_r7 + 8) = piVar2;
          iVar12 = *(int *)(unaff_r7 + 0x10) + 1;
          *(int *)(unaff_r7 + 0x10) = iVar12;
          iVar8 = *(int *)(iVar8 + 4);
        } while (iVar3 != iVar8);
        if (iVar12 != 0) {
          piVar14 = *(int **)(unaff_r7 + 0xc);
          if (iVar12 == 1) {
            piVar2 = (int *)piVar14[2];
            if (0xfffffff4 < (uint)piVar14[3]) {
              *(int *)(unaff_r7 + 4) = piVar14[3];
              FUN_0c2147f8();
              *piVar2 = *piVar2 + 1;
            }
            paragraph();
          }
          else {
            if (piVar14 == unaff_r4) {
              *(int **)piVar2[1] = piVar2;
              return 1;
            }
            do {
              piVar2 = (int *)piVar14[2];
              if (0xfffffff4 < (uint)piVar14[3]) {
                FUN_0c2147f8();
                *piVar2 = *piVar2 + 1;
              }
              paragraph();
              piVar14 = (int *)piVar14[1];
            } while (piVar14 != unaff_r4);
          }
          goto code_r0x0c7aa052;
        }
      }
      FUN_0c7a6564(2,0x2cc8af50,0x2cc8af3c,0x185);
code_r0x0c7aa052:
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        piVar2 = *(int **)(unaff_r7 + 0xc);
        piVar14 = *(int **)(*(int *)(unaff_r7 + 8) + 4);
        *(int **)(*piVar2 + 4) = piVar14;
        *piVar14 = *piVar2;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        while (piVar2 != unaff_r4) {
          piVar14 = (int *)piVar2[1];
          FUN_0c688864(piVar2,0x10);
          piVar2 = piVar14;
        }
      }
      return 1;
    }
  }
  else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
    piVar14 = (int *)*piVar6;
    if (piVar2 == piVar14) {
      iVar3 = piVar14[1];
      *piVar6 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar6;
        piVar11 = (int *)piVar6[2];
      }
      piVar14[2] = (int)piVar11;
      piVar2 = (int *)*piVar11;
      if (piVar6 == piVar2) {
        *piVar11 = (int)piVar14;
      }
      if (piVar6 != piVar2) {
        piVar11[1] = (int)piVar14;
      }
      piVar14[1] = (int)piVar6;
      piVar6[2] = (int)piVar14;
      piVar11 = (int *)piVar14[2];
      piVar6 = piVar14;
    }
    *(undefined1 *)(piVar6 + 3) = 1;
    piVar2 = (int *)piVar11[1];
    *(undefined1 *)(piVar11 + 3) = 0;
    iVar3 = *piVar2;
    piVar11[1] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar11;
    }
    puVar4 = (undefined4 *)piVar11[2];
    piVar2[2] = (int)puVar4;
    piVar14 = (int *)*puVar4;
    if (piVar14 == piVar11) {
      *puVar4 = piVar2;
    }
    if (piVar14 != piVar11) {
      puVar4[1] = piVar2;
    }
    *piVar2 = (int)piVar11;
    piVar11[2] = (int)piVar2;
    goto code_r0x0c7aa196;
  }
  *(undefined1 *)(piVar6 + 3) = unaff_r8;
  piVar2 = piVar11;
  goto code_r0x0c7aa116;
}


