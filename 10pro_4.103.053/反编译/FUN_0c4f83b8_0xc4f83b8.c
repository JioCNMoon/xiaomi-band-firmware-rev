// FUN_0c4f83b8 @ 0xc4f83b8  (thumb)

void FUN_0c4f83b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  int iStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [2];
  int *piStack_28;
  
  iStack_40 = FUN_0c4c0f24(param_3,param_4);
  if (iStack_40 == 0) {
    puStack_3c = &uStack_38;
    uVar15 = FUN_0c4c19b0(param_1,3,param_3,param_4,0,3);
    uVar9 = (uint)(uVar15 >> 0x20);
    piVar14 = (int *)uVar15;
    iVar6 = FUN_0c4c0edc();
    if (iVar6 == 0) {
      iVar6 = FUN_0c4c0f24(piVar14,uVar9);
    }
    else {
      FUN_0c4c1d40(param_1);
      iVar6 = FUN_0c4c0f24(piVar14,uVar9);
    }
    if (iVar6 != 0) {
      uVar16 = FUN_0c4d4674(param_5);
      uStack_38 = 0;
      uStack_34 = 0;
      aiStack_30[0] = 0;
      iVar6 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar16 >> 0x20),piVar14,uVar9);
      if (iVar6 != 0) {
        FUN_0c9c2d70(&uStack_38,iVar6);
        FUN_0c4c19e0(param_1,iVar6);
      }
      FUN_0c4c97b0((int)uVar16,&uStack_38,param_5);
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(aiStack_30[0],uStack_38 & 0xfffffffe);
      }
      if (uVar15 < 0xfffffff500000000) {
        return;
      }
      FUN_0c271450();
      iVar6 = *piVar14;
      *piVar14 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      switch(uVar9) {
      case 0xfffffff9:
        uVar9 = (uint)*(byte *)((int)piVar14 + 0xb);
        if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar6 + 4))(iVar6 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar12 = piVar14[3];
        iVar11 = *(int *)(iVar6 + 0x38);
        piVar5 = unaff_r6;
        if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar13 = iVar12 << 2;
        }
        else {
          piVar5 = *(int **)(iVar6 + 0x34);
          uVar8 = *(int *)(iVar6 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
          iVar12 = piVar5[uVar8];
          piVar4 = *(int **)(iVar11 + iVar12 * 4);
          iVar13 = iVar12 << 2;
          if (piVar14 == piVar4) {
            piVar5[uVar8] = piVar14[3];
            iVar11 = *(int *)(iVar6 + 0x38);
          }
          else {
            do {
              piVar3 = piVar4;
              if (iVar12 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar12 = piVar3[3];
              piVar4 = *(int **)(iVar11 + iVar12 * 4);
              iVar13 = iVar12 << 2;
            } while (piVar14 != piVar4);
            piVar3[3] = piVar14[3];
            iVar11 = *(int *)(iVar6 + 0x38);
          }
        }
        *(uint *)(iVar11 + iVar13) = *(int *)(iVar6 + 0x3c) << 1 | 1;
        *(int *)(iVar6 + 0x3c) = iVar12;
        (**(code **)(iVar6 + 4))(iVar6 + 0x10);
        iVar12 = *(int *)(iVar6 + 0x28) + -1;
        *(int *)(iVar6 + 0x28) = iVar12;
        if (-1 < iVar12) {
          return;
        }
        iVar6 = 0;
        uVar7 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        aiStack_30[0] = (int)piVar5 >> 0x1d;
        piVar14 = &iStack_40;
        aiStack_30[1] = iVar11;
        piStack_28 = piVar5;
        if ((iVar12 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
          puVar10 = *(undefined4 **)(iVar6 + 0x20);
          uVar8 = (uint)*(byte *)(puVar10 + 1);
          piVar5 = unaff_r6;
          if (unaff_r5 < (int)uVar8) {
            piVar14 = &iStack_40 + uVar8 * -2;
            piVar5 = aiStack_30 + uVar8 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
              piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
              iVar6 = unaff_r5;
              do {
                piVar4[2] = 0;
                piVar4[3] = 3;
                iVar6 = iVar6 + 1;
                piVar4 = piVar4 + 2;
              } while (iVar6 < (int)(uint)*(byte *)(puVar10 + 1));
            }
          }
          piVar14[3] = (int)(puVar10 + 2);
          uVar2 = *(ushort *)((int)puVar10 + 6);
          *piVar14 = unaff_r5;
          piVar14[1] = (int)piVar5;
          piVar14[2] = (uint)uVar2;
          (*(code *)*puVar10)(uVar7,(code *)*puVar10,uVar9,unaff_r4);
          return;
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc210344);
        (*pcVar1)();
      default:
LAB_0c2176bc:
        FUN_0ca4ef40(6,0,0x2cbe1960);
      case 0xfffffffd:
        FUN_0ca47fd4();
code_r0x0c2176ca:
        *(undefined1 *)(iVar6 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c21763c;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc25be4,0x2cc25bc4,0x7f,param_5);
  }
  else {
    uVar7 = FUN_0c4d4674(param_5);
    uStack_34 = 0;
    aiStack_30[0] = 0;
    uStack_38 = 0;
    iVar6 = FUN_0c4c1968(param_1,0,param_3,param_4);
    if (iVar6 != 0) {
      FUN_0c9c2d70(&uStack_38,iVar6);
      FUN_0c4c19e0(param_1,iVar6);
    }
    FUN_0c4c97b0(uVar7,&uStack_38,param_5);
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c9c1eac(aiStack_30[0],uStack_38 & 0xfffffffe);
      return;
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar6 + 0x68) != '\x02') {
    iVar12 = piVar14[2];
    piVar5 = (int *)piVar14[3];
    *(int **)(iVar12 + 4) = piVar5;
    *piVar5 = iVar12;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar5 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar6 + 0x58;
    piVar14[3] = (int)piVar5;
    *piVar5 = (int)(piVar14 + 2);
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar6,iVar12 + -8);
        iVar12 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


