// FUN_0c242a98 @ 0xc242a98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c23c9f6) */
/* WARNING: Removing unreachable block (ram,0x0c23ca06) */

int * FUN_0c242a98(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  ushort uVar1;
  undefined8 uVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 unaff_r5;
  int iVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar14;
  ulonglong uVar15;
  
  if ((param_4 == 3) || (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x8c) + 8) == param_3)) {
    piVar12 = (int *)*param_6;
    uVar10 = param_6[1];
    if (1 < uVar10 - 2) {
      if (uVar10 + 0xb < 0x12) {
        switch(uVar10) {
        case 0:
          goto LAB_0c23f324;
        case 1:
          uVar3 = 6;
          uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
          uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34);
          goto code_r0x0c23f32c;
        case 0xfffffff8:
          uVar14 = FUN_0c23c92c(param_1,7,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x38),
                                *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x3c),7);
          iVar7 = (int)((ulonglong)uVar14 >> 0x20);
          uVar2 = uVar14;
          break;
        case 0xfffffff9:
          uVar14 = FUN_0c23c92c(param_1,5,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28),
                                *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c),5);
          iVar7 = (int)((ulonglong)uVar14 >> 0x20);
          FUN_0c2255e8(param_1,iVar7,(int)uVar14,iVar7,0x32);
          uVar2 = CONCAT44(extraout_r1_00,(int)uVar14);
          break;
        default:
          piVar12 = (int *)FUN_0c226198(param_1,4,0x2cbe2378);
          return piVar12;
        case 0xffffffff:
        case 6:
          if (uVar10 < 0xfffffff5) {
            return piVar12;
          }
          *piVar12 = *piVar12 + 1;
          return piVar12;
        }
        if (iVar7 == 6) {
          return (int *)uVar2;
        }
        piVar4 = (int *)uVar14;
        iVar7 = *piVar12;
        *piVar12 = iVar7 + 1;
        if ((int)((ulonglong)uVar14 >> 0x20) == -1) {
          uVar1 = *(ushort *)((int)piVar4 + 6);
          if (uVar1 < 8) {
            if (3 < uVar1) {
LAB_0c23f34c:
              if ((0xfffffff4 < (uint)piVar4[9]) &&
                 (iVar7 = *(int *)piVar4[8] + -1, *(int *)piVar4[8] = iVar7, iVar7 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              }
              piVar4[8] = (int)piVar12;
              piVar4[9] = uVar10;
              return piVar4;
            }
          }
          else if (uVar1 == 10) goto LAB_0c23f34c;
        }
        *piVar12 = iVar7;
        if (iVar7 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),piVar12,
                       uVar10);
        }
      }
      else {
LAB_0c23f324:
        uVar3 = 4;
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20);
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
code_r0x0c23f32c:
        uVar14 = FUN_0c23c92c(param_1,uVar3,uVar5,uVar8,uVar3);
        iVar7 = (int)((ulonglong)uVar14 >> 0x20);
        piVar4 = (int *)uVar14;
        if (iVar7 == 6) {
          return piVar4;
        }
        if (iVar7 == -1) {
          uVar1 = *(ushort *)((int)piVar4 + 6);
          if (uVar1 < 8) {
            if (3 < uVar1) goto LAB_0c23f34c;
          }
          else if (uVar1 == 10) goto LAB_0c23f34c;
        }
      }
      FUN_0c22687c(param_1,0x2cbe23cc);
      return piVar4;
    }
    piVar12 = *(int **)(*(int *)(param_1 + 0x28) + 8);
    uVar10 = *(uint *)(*(int *)(param_1 + 0x28) + 0xc);
  }
  else {
    uVar3 = 1;
    if (param_4 == 3) {
      iVar7 = *(int *)(param_1 + 0x28);
    }
    else {
      uVar3 = 0x3d;
      uVar15 = FUN_0c223e3c();
      uVar10 = (uint)(uVar15 >> 0x20);
      piVar12 = (int *)uVar15;
      if (uVar10 == 6) {
        return piVar12;
      }
      if (uVar10 == 0xffffffff) goto LAB_0c23cc62;
      if ((0xfffffff4ffffffff < uVar15) && (iVar7 = *piVar12, *piVar12 = iVar7 + -1, iVar7 + -1 < 1)
         ) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piVar12,uVar10,uVar3);
        uVar10 = extraout_r1;
      }
      uVar14 = FUN_0c2269c0(param_1,uVar10,param_3,param_4);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        return (int *)0x0;
      }
      iVar7 = *(int *)((int)uVar14 + 0x28);
    }
    uVar10 = *(uint *)(iVar7 + 0xc);
    piVar12 = *(int **)(iVar7 + 8);
    uVar15 = CONCAT44(uVar3,piVar12);
    if (0xfffffff4 < uVar10) {
      *piVar12 = *piVar12 + 1;
LAB_0c23cc62:
      piVar12 = (int *)uVar15;
      uVar14 = FUN_0c23c92c(param_1,(int)(uVar15 >> 0x20),piVar12,uVar10,1);
      iVar7 = *piVar12;
      *piVar12 = iVar7 + -1;
      if (0 < iVar7 + -1) {
        return (int *)uVar14;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar12,uVar10);
      return (int *)uVar14;
    }
  }
  if (uVar10 == 0xffffffff) {
    piVar4 = (int *)((int)piVar12 * -0x61c8ffff + 0x9e370001);
  }
  else {
    piVar12 = (int *)0x0;
    piVar4 = (int *)0x9e370001;
  }
  piVar6 = (int *)((uint)piVar4 >> (0x20U - *(int *)(*(int *)(param_1 + 0x10) + 200) & 0xff));
  for (piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0xd4) + (int)piVar6 * 4);
      piVar9 != (int *)0x0; piVar9 = (int *)piVar9[10]) {
    piVar6 = (int *)piVar9[5];
    if (((piVar6 == piVar4) && (piVar6 = (int *)piVar9[0xb], piVar12 == piVar6)) &&
       (piVar6 = (int *)piVar9[8], piVar6 == (int *)0x0)) {
      *piVar9 = *piVar9 + 1;
      goto LAB_0c23c97e;
    }
  }
  piVar9 = (int *)FUN_0c23c7b4(param_1,piVar12,2,piVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                               ,unaff_r9);
  if (piVar9 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0c23c97e:
  puVar11 = *(undefined4 **)(param_1 + 0x10);
  if ((uint)puVar11[0x1b] < puVar11[5] + 0x30) {
    FUN_0c2176f8(puVar11);
    puVar11[0x1b] = puVar11[5] + ((uint)puVar11[5] >> 1);
    puVar11 = *(undefined4 **)(param_1 + 0x10);
  }
  piVar12 = (int *)(*(code *)*puVar11)(puVar11 + 4,0x30);
  if (piVar12 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) != '\0') goto LAB_0c23cac4;
    *(undefined1 *)(iVar7 + 0x88) = 1;
    FUN_0c22c384(param_1,0x2cbf6e20);
    *(undefined1 *)(iVar7 + 0x88) = 0;
    if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar7 + 0xdc))(param_1);
      iVar7 = *(int *)(param_1 + 0x10);
      goto LAB_0c23cac4;
    }
  }
  else {
    *(undefined2 *)((int)piVar12 + 6) = 1;
    piVar12[4] = (int)piVar9;
    piVar12[6] = 0;
    *(undefined1 *)((int)piVar12 + 5) = 1;
    piVar12[8] = 0;
    iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10) + 4,piVar9[7] << 3);
    if (iVar7 != 0) {
      piVar12[5] = iVar7;
      *piVar12 = 1;
      iVar7 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(piVar12 + 1) = 0;
      piVar4 = (int *)(iVar7 + 0x50);
      iVar13 = *piVar4;
      *(int **)(iVar13 + 4) = piVar12 + 2;
      piVar12[2] = iVar13;
      piVar12[3] = (int)piVar4;
      *(int **)(iVar7 + 0x50) = piVar12 + 2;
      return piVar12;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(param_1);
      }
    }
    piVar12[5] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar12);
  }
  iVar7 = *(int *)(param_1 + 0x10);
LAB_0c23cac4:
  iVar13 = *piVar9;
  *piVar9 = iVar13 + -1;
  if (iVar13 + -1 < 1) {
    FUN_0c215bc4(iVar7,piVar9);
  }
  return (int *)0x0;
}


