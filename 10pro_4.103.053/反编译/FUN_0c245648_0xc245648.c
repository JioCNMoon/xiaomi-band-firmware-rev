// FUN_0c245648 @ 0xc245648  (thumb)

void FUN_0c245648(int param_1,int param_2,int *param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 unaff_r4;
  int iVar13;
  int iVar14;
  int unaff_r5;
  int *unaff_r6;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  
  if (param_4 < 0xfffffff5) {
    uVar16 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    iVar11 = (int)(uVar16 >> 0x20);
    if (iVar11 == 6) goto code_r0x0c2214c0;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2707);
    uStack_40 = 0x300000000;
    puVar6 = (undefined1 *)FUN_0c224d80(param_1,iVar11,(int)uVar16,iVar11,0x42);
  }
  else {
    *param_3 = *param_3 + 1;
    uVar16 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    iVar11 = (int)(uVar16 >> 0x20);
    if (iVar11 == 6) {
      iVar11 = *param_3;
      *param_3 = iVar11 + -1;
      if (iVar11 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,param_3,param_4);
      }
      goto code_r0x0c2214c0;
    }
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2707);
    uStack_40 = 0x300000000;
    puVar6 = (undefined1 *)FUN_0c224d80(param_1,iVar11,(int)uVar16,iVar11,0x42);
    iVar11 = *param_3;
    *param_3 = iVar11 + -1;
    if (iVar11 + -1 < 1) {
      puStack_2c = puVar6;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puVar6,param_3,param_4);
      puVar6 = puStack_2c;
    }
  }
  uVar10 = (uint)(uVar16 >> 0x20);
  piVar7 = (int *)uVar16;
  if (-1 < (int)puVar6) {
    uStack_40 = 0x300000000;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2707);
    uVar17 = FUN_0c224d80(param_1,0x6b,piVar7,uVar10,0x6b);
    puVar6 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
    if (-1 < (int)uVar17) {
      FUN_0c2214c0(param_1,*(undefined4 *)(param_2 + 0x10),piVar7,uVar10,0);
      if ((uVar16 < 0xfffffff500000000) ||
         (iVar11 = *piVar7, *piVar7 = iVar11 + -1, 0 < iVar11 + -1)) {
        return;
      }
      iVar11 = *(int *)(param_1 + 0x10);
      switch(uVar10) {
      case 0xfffffff9:
        uVar10 = (uint)*(byte *)((int)piVar7 + 0xb);
        if (uVar10 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar11 + 4))(iVar11 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar14 = piVar7[3];
        iVar13 = *(int *)(iVar11 + 0x38);
        piVar8 = unaff_r6;
        if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar15 = iVar14 << 2;
        }
        else {
          piVar8 = *(int **)(iVar11 + 0x34);
          uVar9 = *(int *)(iVar11 + 0x24) - 1U & piVar7[2] & 0x3fffffffU;
          iVar14 = piVar8[uVar9];
          piVar4 = *(int **)(iVar13 + iVar14 * 4);
          iVar15 = iVar14 << 2;
          if (piVar7 == piVar4) {
            piVar8[uVar9] = piVar7[3];
            iVar13 = *(int *)(iVar11 + 0x38);
          }
          else {
            do {
              piVar3 = piVar4;
              if (iVar14 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar14 = piVar3[3];
              piVar4 = *(int **)(iVar13 + iVar14 * 4);
              iVar15 = iVar14 << 2;
            } while (piVar7 != piVar4);
            piVar3[3] = piVar7[3];
            iVar13 = *(int *)(iVar11 + 0x38);
          }
        }
        *(uint *)(iVar13 + iVar15) = *(int *)(iVar11 + 0x3c) << 1 | 1;
        *(int *)(iVar11 + 0x3c) = iVar14;
        (**(code **)(iVar11 + 4))(iVar11 + 0x10);
        iVar14 = *(int *)(iVar11 + 0x28) + -1;
        *(int *)(iVar11 + 0x28) = iVar14;
        if (-1 < iVar14) {
          return;
        }
        iVar11 = 0;
        uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        iStack_30 = (int)piVar8 >> 0x1d;
        piVar7 = (int *)&uStack_40;
        puStack_2c = (undefined1 *)iVar13;
        piStack_28 = piVar8;
        if ((iVar14 == -1) && (*(short *)(iVar11 + 6) == 0xf)) {
          puVar12 = *(undefined4 **)(iVar11 + 0x20);
          uVar9 = (uint)*(byte *)(puVar12 + 1);
          piVar8 = unaff_r6;
          if (unaff_r5 < (int)uVar9) {
            piVar7 = (int *)(&uStack_40 + -uVar9);
            piVar8 = &iStack_30 + uVar9 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar8,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar12 + 1))) {
              piVar4 = piVar8 + (unaff_r5 + 0x1fffffff) * 2;
              iVar11 = unaff_r5;
              do {
                piVar4[2] = 0;
                piVar4[3] = 3;
                iVar11 = iVar11 + 1;
                piVar4 = piVar4 + 2;
              } while (iVar11 < (int)(uint)*(byte *)(puVar12 + 1));
            }
          }
          piVar7[3] = (int)(puVar12 + 2);
          uVar2 = *(ushort *)((int)puVar12 + 6);
          *piVar7 = unaff_r5;
          piVar7[1] = (int)piVar8;
          piVar7[2] = (uint)uVar2;
          (*(code *)*puVar12)(uVar5,(code *)*puVar12,uVar10,unaff_r4);
          return;
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc210344);
        (*pcVar1)();
      default:
LAB_0c214a40:
        FUN_0ca4ef40(6,0,0x2cbe1960);
      case 0xfffffffd:
        FUN_0ca47fd4();
code_r0x0c214a4e:
        *(undefined1 *)(iVar11 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c2149c0;
      }
    }
  }
  if ((0xfffffff4ffffffff < uVar16) && (iVar11 = *piVar7, *piVar7 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puVar6,piVar7,uVar10);
  }
code_r0x0c2214c0:
  piVar8 = *(int **)(param_2 + 0x10);
  puStack_2c = &stack0xffffffe0;
  iVar11 = *piVar8;
  piVar7 = (int *)piVar8[1];
  *(int **)(iVar11 + 4) = piVar7;
  *piVar7 = iVar11;
  piStack_28 = (int *)0x2;
  *piVar8 = 0;
  piVar8[1] = 0;
  iStack_30 = 1;
  uStack_38 = 0x300000000;
  uStack_40 = 0x300000000;
  uVar16 = FUN_0c21b9d8(param_1,piVar7,piVar8[8],piVar8[9]);
  uVar5 = (undefined4)(uVar16 >> 0x20);
  piVar7 = (int *)uVar16;
  if ((0xfffffff4ffffffff < uVar16) && (iVar11 = *piVar7, *piVar7 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar7,uVar5);
  }
  if ((0xfffffff4 < (uint)piVar8[5]) &&
     (iVar11 = *(int *)piVar8[4] + -1, *(int *)piVar8[4] = iVar11, iVar11 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < (uint)piVar8[7]) &&
     (iVar11 = *(int *)piVar8[6] + -1, *(int *)piVar8[6] = iVar11, iVar11 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < (uint)piVar8[9]) &&
     (iVar11 = *(int *)piVar8[8] + -1, *(int *)piVar8[8] = iVar11, iVar11 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < (uint)piVar8[0xb]) &&
     (iVar11 = *(int *)piVar8[10] + -1, *(int *)piVar8[10] = iVar11, iVar11 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar8);
  return;
code_r0x0c2149c0:
  if (*(char *)(iVar11 + 0x68) != '\x02') {
    iVar14 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar14 + 4) = piVar8;
    *piVar8 = iVar14;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar8 = *(int **)(iVar11 + 0x5c);
    *(int **)(iVar11 + 0x5c) = piVar7 + 2;
    piVar7[2] = iVar11 + 0x58;
    piVar7[3] = (int)piVar8;
    *piVar8 = (int)(piVar7 + 2);
    if (*(char *)(iVar11 + 0x68) == '\0') {
      iVar14 = *(int *)(iVar11 + 0x5c);
      *(undefined1 *)(iVar11 + 0x68) = 1;
      while (iVar11 + 0x58 != iVar14) {
        if (*(int *)(iVar14 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar11,iVar14 + -8);
        iVar14 = *(int *)(iVar11 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


