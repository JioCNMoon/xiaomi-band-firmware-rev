// FUN_0c1ce174 @ 0xc1ce174  (thumb)

int * FUN_0c1ce174(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_58 [16];
  int aiStack_48 [2];
  int *piStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  piVar3 = (int *)FUN_0ca46f2c(param_3,0x2ccd8730);
  if (piVar3 != (int *)0x0) {
    FUN_0ca47358(piVar3,0,2);
    iVar4 = FUN_0ca473f0(piVar3);
    if (iVar4 != -1) {
      FUN_0ca47358(piVar3,0);
      piVar5 = (int *)FUN_0c4c19d0(param_1,iVar4 + 1);
      iVar6 = FUN_0ca47178(piVar5,1,iVar4,piVar3);
      if (iVar4 == iVar6) {
        *(undefined1 *)((int)piVar5 + iVar4) = 0;
        FUN_0ca47014(piVar3);
        *param_2 = iVar4;
        return piVar5;
      }
      iVar6 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2cbc6594,0x33);
      *(short *)(piVar5 + 0xe) = (short)piVar7;
      *(int **)(iVar6 + 0x58) = piVar3;
      piStack_38 = piVar3;
      iStack_34 = iVar4;
      piStack_30 = piVar5;
      piStack_2c = (int *)&stack0xffffffe8;
      piStack_28 = param_2;
      uVar17 = FUN_0c4c1a54();
      piVar5 = (int *)(uVar17 >> 0x20);
      piVar3 = (int *)uVar17;
      uVar18 = FUN_0c4c1024(piVar7,piVar5,piVar3,piVar5);
      if ((int)uVar18 == 0) {
        FUN_0ca4688c(0x2cbc65d8);
        uVar8 = FUN_0c4c1968(piVar7,extraout_r1,piVar3,piVar5);
        FUN_0ca46bb8();
        FUN_0c4c19e0(piVar7,uVar8);
        piVar13 = piStack_30;
        piVar11 = piStack_28;
      }
      else {
        uVar8 = FUN_0c4c1968(piVar7,(int)((ulonglong)uVar18 >> 0x20),piVar3,piVar5);
        FUN_0ca46bb8();
        FUN_0c4c19e0(piVar7,uVar8);
        piStack_40 = (int *)0x2cbc4594;
        uVar18 = FUN_0c4c16a4(piVar7,0x2cbc4594,piVar3,piVar5);
        uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar19 = FUN_0c4c0ef4();
        uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 == 0) {
          uVar8 = FUN_0c4c1968(piVar7,uVar8,(int)uVar18,uVar16);
          FUN_0ca46bb8();
          FUN_0c4c19e0(piVar7,uVar8);
          uVar8 = extraout_r1_00;
        }
        FUN_0c4c1044(piVar7,uVar8,(int)uVar18,uVar16);
        piVar13 = piStack_30;
        piVar11 = piStack_28;
      }
      if (uVar17 < 0xfffffff500000000) {
        return piVar7;
      }
      piStack_2c = (int *)iStack_34;
      piStack_30 = piStack_38;
      piStack_28 = piVar13;
      piVar9 = (int *)FUN_0c271450();
      piVar13 = piStack_28;
      iVar4 = *piVar3;
      *piVar3 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return piVar9;
      }
      iVar6 = (int)piStack_2c;
      piStack_28 = piStack_30;
      iVar4 = piVar7[4];
      switch(piVar5) {
      case (int *)0xfffffff9:
        piVar5 = (int *)(uint)*(byte *)((int)piVar3 + 0xb);
        if (piVar5 < (int *)0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar3 = (int *)(**(code **)(iVar4 + 4))(iVar4 + 0x10);
          return piVar3;
        }
      case (int *)0xfffffff8:
        piStack_28 = piStack_2c;
        piStack_2c = piStack_30;
        iVar10 = piVar3[3];
        iVar15 = *(int *)(iVar4 + 0x38);
        piVar7 = piVar13;
        piStack_30 = piVar5;
        if ((*(byte *)((int)piVar3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar6 = iVar10 << 2;
        }
        else {
          piVar7 = *(int **)(iVar4 + 0x34);
          uVar12 = *(int *)(iVar4 + 0x24) - 1U & piVar3[2] & 0x3fffffffU;
          iVar10 = piVar7[uVar12];
          piVar5 = *(int **)(iVar15 + iVar10 * 4);
          iVar6 = iVar10 << 2;
          if (piVar3 == piVar5) {
            piVar7[uVar12] = piVar3[3];
            iVar15 = *(int *)(iVar4 + 0x38);
          }
          else {
            do {
              piVar9 = piVar5;
              if (iVar10 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar10 = piVar9[3];
              piVar5 = *(int **)(iVar15 + iVar10 * 4);
              iVar6 = iVar10 << 2;
            } while (piVar3 != piVar5);
            piVar9[3] = piVar3[3];
            iVar15 = *(int *)(iVar4 + 0x38);
          }
        }
        *(uint *)(iVar15 + iVar6) = *(int *)(iVar4 + 0x3c) << 1 | 1;
        *(int *)(iVar4 + 0x3c) = iVar10;
        piVar3 = (int *)(**(code **)(iVar4 + 4))(iVar4 + 0x10);
        iVar6 = *(int *)(iVar4 + 0x28) + -1;
        *(int *)(iVar4 + 0x28) = iVar6;
        if (-1 < iVar6) {
          return piVar3;
        }
        iVar4 = 0;
        uVar16 = 0xc2102b7;
        uVar8 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        piVar3 = piStack_28;
        aiStack_48[0] = (int)piVar7 >> 0x1d;
        piVar5 = (int *)auStack_58;
        aiStack_48[1] = iVar15;
        piStack_40 = piVar7;
        ppiStack_3c = &piStack_30;
        piStack_38 = piVar11;
        iStack_34 = uVar16;
        if ((iVar6 == -1) && (*(short *)(iVar4 + 6) == 0xf)) {
          puVar14 = *(undefined4 **)(iVar4 + 0x20);
          uVar12 = (uint)*(byte *)(puVar14 + 1);
          piVar7 = piVar13;
          if ((int)piStack_28 < (int)uVar12) {
            piVar5 = (int *)(auStack_58 + uVar12 * -8);
            piVar7 = aiStack_48 + uVar12 * -2;
            if (((int)piStack_28 < 1) ||
               (func_0x0c595e30(piVar7,piVar13,(int)piStack_28 << 3),
               (int)piVar3 < (int)(uint)*(byte *)(puVar14 + 1))) {
              piVar11 = piVar7 + ((int)piVar3 + 0x1fffffff) * 2;
              piVar13 = piVar3;
              do {
                piVar11[2] = 0;
                piVar11[3] = 3;
                piVar13 = (int *)((int)piVar13 + 1);
                piVar11 = piVar11 + 2;
              } while ((int)piVar13 < (int)(uint)*(byte *)(puVar14 + 1));
            }
          }
          piVar5[3] = (int)(puVar14 + 2);
          uVar2 = *(ushort *)((int)puVar14 + 6);
          *piVar5 = (int)piVar3;
          piVar5[1] = (int)piVar7;
          piVar5[2] = (uint)uVar2;
          piVar3 = (int *)(*(code *)*puVar14)(uVar8,(code *)*puVar14,piStack_30,piStack_2c);
          return piVar3;
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc210344);
        (*pcVar1)();
      default:
LAB_0c2176bc:
        FUN_0ca4ef40(6,0,0x2cbe1960);
      case (int *)0xfffffffd:
        piVar7 = (int *)FUN_0ca47fd4();
code_r0x0c2176ca:
        *(undefined1 *)(iVar4 + 0x68) = 0;
        return piVar7;
      case (int *)0xfffffffe:
      case (int *)0xffffffff:
        goto code_r0x0c21763c;
      }
    }
    FUN_0ca47014(piVar3);
  }
  return (int *)0x0;
code_r0x0c21763c:
  if (*(char *)(iVar4 + 0x68) != '\x02') {
    iVar6 = piVar3[2];
    piVar7 = (int *)piVar3[3];
    *(int **)(iVar6 + 4) = piVar7;
    *piVar7 = iVar6;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar5 = *(int **)(iVar4 + 0x5c);
    *(int **)(iVar4 + 0x5c) = piVar3 + 2;
    piVar3[2] = iVar4 + 0x58;
    piVar3[3] = (int)piVar5;
    *piVar5 = (int)(piVar3 + 2);
    if (*(char *)(iVar4 + 0x68) == '\0') {
      iVar6 = *(int *)(iVar4 + 0x5c);
      *(undefined1 *)(iVar4 + 0x68) = 1;
      while (iVar4 + 0x58 != iVar6) {
        if (*(int *)(iVar6 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        piVar7 = (int *)FUN_0c216590(iVar4,iVar6 + -8);
        iVar6 = *(int *)(iVar4 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return piVar7;
}


