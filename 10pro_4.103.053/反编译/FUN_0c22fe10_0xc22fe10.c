// FUN_0c22fe10 @ 0xc22fe10  (thumb)

undefined8 FUN_0c22fe10(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  undefined4 *puVar11;
  char unaff_r5;
  int *piVar12;
  int unaff_r6;
  undefined4 *puVar13;
  uint uVar14;
  
  if ((int)param_2 < 0) {
    FUN_0ca3dfe4(0x2cbe1774,0xc37,0);
LAB_0c23000c:
    FUN_0ca3dfe4(0x2cbe1774,0xc38,0);
LAB_0c230018:
    *(undefined1 *)(unaff_r4 + 0x88) = 1;
    FUN_0c22c384(unaff_r6,0x2cbf6e20);
    *(char *)(unaff_r4 + 0x88) = unaff_r5;
    if (*(code **)(unaff_r4 + 0xdc) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0xdc))(unaff_r6);
    }
  }
  else {
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) goto LAB_0c23000c;
    piVar12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar12 = *piVar12 + 1;
    puVar11 = *(undefined4 **)(param_1 + 0x10);
    if (puVar11[0xf] == 0) {
      if (puVar11[0xb] * 3 < 0x1a6) {
        uVar10 = 0xd3;
        iVar8 = 0x34c;
      }
      else {
        uVar10 = puVar11[0xb] * 3 >> 1;
        iVar8 = uVar10 << 2;
      }
      puVar13 = puVar11 + 4;
      puVar2 = (undefined4 *)(*(code *)puVar11[2])(puVar13,puVar11[0xe],iVar8);
      if (puVar2 != (undefined4 *)0x0) {
        uVar14 = puVar11[0xb];
        if (uVar14 == 0) {
          puVar5 = (undefined4 *)(*(code *)*puVar11)(puVar13,0x10);
          if (puVar5 == (undefined4 *)0x0) {
            (*(code *)puVar11[1])(puVar13,puVar2);
            goto LAB_0c22ffaa;
          }
          uVar14 = 1;
          puVar5[2] = 0;
          puVar5[1] = 0;
          puVar5[3] = 0;
          *puVar5 = 1;
          *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
          *puVar2 = puVar5;
          puVar11[0xe] = puVar2;
          puVar11[0xf] = 1;
          puVar11[0xb] = uVar10;
          puVar11[10] = puVar11[10] + 1;
        }
        else {
          puVar11[0xe] = puVar2;
          puVar11[0xf] = uVar14;
          puVar11[0xb] = uVar10;
          if (uVar10 <= uVar14) goto LAB_0c22febc;
        }
        uVar6 = (uVar14 + 1) * 2;
        uVar1 = uVar14 + 1;
        while( true ) {
          uVar9 = uVar1;
          if (uVar14 == uVar10 - 1) {
            puVar2[uVar14] = 1;
          }
          else {
            puVar2[uVar14] = uVar6 | 1;
          }
          if (uVar10 <= uVar9) break;
          uVar6 = uVar6 + 2;
          puVar2 = (undefined4 *)puVar11[0xe];
          uVar1 = uVar9 + 1;
          uVar14 = uVar9;
        }
        goto LAB_0c22febc;
      }
LAB_0c22ffaa:
      if (piVar12 != (int *)0x0) {
LAB_0c22ffac:
        iVar8 = *piVar12;
        *piVar12 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          if (*(byte *)((int)piVar12 + 0xb) < 0x40) {
            (*(code *)puVar11[1])(puVar11 + 4);
          }
          else {
            FUN_0c210220(puVar11,piVar12);
          }
        }
      }
    }
    else {
LAB_0c22febc:
      if (piVar12 == (int *)0x0) {
        piVar4 = (int *)(*(code *)*puVar11)(puVar11 + 4,0x10);
        if (piVar4 == (int *)0x0) goto LAB_0c22ffb6;
        *piVar4 = 1;
        piVar4[1] = -0x80000000;
      }
      else if (*(byte *)((int)piVar12 + 0xb) < 0x40) {
        *(byte *)((int)piVar12 + 0xb) = *(byte *)((int)piVar12 + 0xb) | 0xc0;
        piVar4 = piVar12;
      }
      else {
        uVar10 = (uint)(*(byte *)((int)piVar12 + 7) >> 7);
        piVar4 = (int *)(*(code *)*puVar11)(puVar11 + 4,
                                            ((piVar12[1] & 0x7fffffffU) << uVar10) + (0x11 - uVar10)
                                           );
        if (piVar4 == (int *)0x0) goto LAB_0c22ffac;
        *piVar4 = 1;
        *(byte *)((int)piVar4 + 7) =
             *(byte *)((int)piVar4 + 7) & 0x7f | *(byte *)((int)piVar12 + 7) & 0x80;
        piVar4[1] = piVar4[1] & 0x80000000U | piVar12[1] & 0x7fffffffU;
        uVar10 = (uint)(*(byte *)((int)piVar12 + 7) >> 7);
        func_0x0c595e30(piVar4 + 4,piVar12 + 4,(((piVar12[1] & 0x7fffffffU) << uVar10) + 1) - uVar10
                       );
        iVar8 = *piVar12;
        *piVar12 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          if (*(byte *)((int)piVar12 + 0xb) < 0x40) {
            (*(code *)puVar11[1])(puVar11 + 4);
          }
          else {
            FUN_0c210220(puVar11,piVar12);
          }
        }
      }
      iVar8 = puVar11[0xf];
      puVar11[0xf] = *(uint *)(puVar11[0xe] + iVar8 * 4) >> 1;
      *(int **)(puVar11[0xe] + iVar8 * 4) = piVar4;
      piVar4[2] = -0x3fffffff;
      piVar4[3] = iVar8;
      puVar11[10] = puVar11[10] + 1;
      if (iVar8 != 0) {
        uVar7 = 0xfffffff8;
        uVar3 = *(undefined4 *)(puVar11[0xe] + iVar8 * 4);
        goto LAB_0c22fef6;
      }
    }
LAB_0c22ffb6:
    unaff_r4 = *(int *)(param_1 + 0x10);
    unaff_r5 = *(char *)(unaff_r4 + 0x88);
    unaff_r6 = param_1;
    if (unaff_r5 == '\0') goto LAB_0c230018;
  }
  uVar3 = 0;
  uVar7 = 6;
LAB_0c22fef6:
  return CONCAT44(uVar7,uVar3);
}


