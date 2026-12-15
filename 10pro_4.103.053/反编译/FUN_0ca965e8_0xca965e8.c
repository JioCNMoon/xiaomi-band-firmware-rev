// FUN_0ca965e8 @ 0xca965e8  (thumb)

uint FUN_0ca965e8(int *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  
  FUN_0ca93648(param_1,param_1[0x14]);
  (**(code **)(param_1[0x10] + 0x18))(param_1,param_1[0x36] + 4,*(undefined1 *)(*param_1 + 4));
  puVar9 = (undefined1 *)param_1[0x36];
  param_1[0x42] = 0xc;
  iVar12 = *(int *)(puVar9 + 4);
  iVar18 = *(int *)(puVar9 + 8);
  iVar17 = *(int *)(puVar9 + 0xc);
  param_1[0x37] = 0x16;
  param_1[0x38] = 0x10;
  param_1[0x43] = iVar12;
  param_1[0x44] = iVar18;
  param_1[0x45] = iVar17;
  *puVar9 = 0x14;
  if (*(char *)param_1[0x10] == '\0') {
    iVar12 = *param_1;
    param_1[1] = param_1[1] + 1;
    cVar7 = *(char *)(iVar12 + 5);
  }
  else {
    iVar12 = *param_1;
    cVar7 = *(char *)(iVar12 + 4);
    if (cVar7 == '\0') {
      param_1[1] = 0xf;
      cVar7 = *(char *)(iVar12 + 4);
    }
    if (cVar7 == '\x01') {
      param_1[1] = 10;
    }
    cVar7 = *(char *)(iVar12 + 5);
  }
  if (cVar7 == '\x01') {
    *(int *)((char *)param_1[0x10] + 0x230) = param_1[0x12];
    iVar12 = param_1[0x3b];
    iVar17 = param_1[0x10];
    *(int *)(iVar17 + 0x234) = param_1[0x3a];
    *(int *)(iVar17 + 0x238) = iVar12;
    *(undefined4 *)((int)param_1 + 0xea) = 0;
    cVar7 = *(char *)((int)param_1 + 0xe9) + '\x01';
    *(undefined2 *)((int)param_1 + 0xee) = 0;
    *(char *)((int)param_1 + 0xe9) = cVar7;
    if ((cVar7 == '\0') &&
       (cVar7 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar7, cVar7 == '\0')) {
      return 0xffff9480;
    }
    iVar12 = *param_1;
  }
  else {
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
  }
  param_1[0x12] = param_1[0x14];
  param_1[0xd] = param_1[0xf];
  if (*(char *)(iVar12 + 5) == '\x01') {
    FUN_0ca913f4(param_1);
  }
  uVar5 = FUN_0ca91bf0(param_1,1);
  if ((uVar5 != 0) || (uVar10 = (uint)*(byte *)(*param_1 + 5), uVar10 != 1)) {
    return uVar5;
  }
  iVar12 = param_1[0x10];
  if (*(char *)(iVar12 + 9) == '\x01') {
    while (piVar13 = *(int **)(iVar12 + 0x224), piVar13 != (int *)0x0) {
      iVar17 = param_1[0x2f];
      if (((char)piVar13[2] == '\x16') && (*(char *)*piVar13 == '\x14')) {
        if ((*(char **)(iVar12 + 0x228) == (char *)*piVar13 + 0xc) &&
           (uVar5 = FUN_0ca90930(param_1), uVar5 != 0)) {
          return uVar5;
        }
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      uVar5 = FUN_0ca94b04(param_1);
      if (0x3fff < uVar5) {
        uVar5 = 0x4000;
      }
      uVar14 = param_1[0x39];
      if (uVar14 < uVar5) {
        uVar3 = FUN_0ca94b60(param_1);
        if (uVar3 == 0) {
          uVar3 = 0x417d - uVar14;
        }
        else {
          if (0x417c < uVar3) {
            uVar3 = 0x417d;
          }
          if (uVar3 < uVar14) {
            return 0xffff9400;
          }
          uVar3 = uVar3 - uVar14;
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        piVar6 = (int *)param_1[0x12];
        uVar11 = param_1[0x35] - param_1[0x32];
        if (piVar6 != (int *)0x0) {
          iVar12 = piVar6[0x15];
          if (iVar12 == 0) {
            return 0xffff9400;
          }
          bVar1 = *(byte *)(iVar12 + 1);
          if (bVar1 < 9) {
            if (5 < bVar1) goto LAB_0ca919a0;
            if (bVar1 != 2) {
              return 0xffff9400;
            }
            iVar12 = piVar6[3] + *(int *)(iVar12 + 0x14) * 2;
          }
          else {
            if (bVar1 != 0xb) {
              return 0xffff9400;
            }
LAB_0ca919a0:
            iVar12 = *piVar6;
          }
          if (*(char *)((int)piVar6 + 0xdd) != '\0') {
            iVar12 = iVar12 + 0x10;
          }
          uVar11 = uVar11 + iVar12;
        }
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        if (uVar3 <= uVar11) goto LAB_0ca9194e;
        uVar15 = uVar5 - uVar14;
        if (uVar3 - uVar11 <= uVar5 - uVar14) {
          uVar15 = uVar3 - uVar11;
        }
        if ((int)uVar15 < 0) {
          return uVar15;
        }
        puVar8 = (undefined4 *)*piVar13;
        if ((char)piVar13[2] != '\x14') {
          iVar12 = *(int *)(param_1[0x10] + 0x228);
          iVar18 = piVar13[1] + -0xc;
          if ((0xb < uVar15) && ((uVar15 != 0xc || (iVar18 == 0)))) {
            iVar4 = iVar12 - (int)(puVar8 + 3);
            uVar5 = iVar18 - iVar4;
            if (uVar15 - 0xc <= uVar5) {
              uVar5 = uVar15 - 0xc;
            }
            puVar16 = (undefined4 *)param_1[0x36];
            *puVar16 = *puVar8;
            *(undefined2 *)(puVar16 + 1) = *(undefined2 *)(puVar8 + 1);
            *(char *)(param_1[0x36] + 6) = (char)((uint)iVar4 >> 0x10);
            *(char *)(param_1[0x36] + 7) = (char)((uint)iVar4 >> 8);
            *(char *)(param_1[0x36] + 8) = (char)iVar4;
            *(undefined1 *)(param_1[0x36] + 9) = 0;
            *(char *)(param_1[0x36] + 10) = (char)(uVar5 >> 8);
            iVar18 = param_1[0x36];
            *(char *)(iVar18 + 0xb) = (char)uVar5;
            func_0x0cbbb388(param_1[0x36] + 0xc,iVar12,uVar5,iVar18,uVar10,unaff_r4,unaff_r5);
            param_1[0x38] = uVar5 + 0xc;
            param_1[0x37] = (uint)*(byte *)(piVar13 + 2);
            *(uint *)(param_1[0x10] + 0x228) = *(int *)(param_1[0x10] + 0x228) + uVar5;
            goto LAB_0ca91914;
          }
          goto LAB_0ca91954;
        }
        func_0x0cbbb388(param_1[0x36],puVar8,piVar13[1],puVar8,uVar10,unaff_r4,unaff_r5);
        param_1[0x38] = piVar13[1];
        param_1[0x37] = (uint)*(byte *)(piVar13 + 2);
        *(int *)(param_1[0x10] + 0x228) = *(int *)(param_1[0x10] + 0x228) + piVar13[1];
LAB_0ca91914:
        if ((uint)(*piVar13 + piVar13[1]) <= *(uint *)(param_1[0x10] + 0x228)) {
          piVar13 = (int *)piVar13[3];
          *(int **)(param_1[0x10] + 0x224) = piVar13;
          if (piVar13 == (int *)0x0) {
            *(undefined4 *)(param_1[0x10] + 0x228) = 0;
          }
          else {
            *(int *)(param_1[0x10] + 0x228) = *piVar13 + 0xc;
          }
        }
        uVar5 = FUN_0ca91460(param_1,(char)iVar17 == '\x01');
      }
      else {
LAB_0ca9194e:
        if ((char)piVar13[2] != '\x14') {
LAB_0ca91954:
          if ((bVar2) && (uVar5 = FUN_0ca90930(param_1), uVar5 != 0)) {
            return uVar5;
          }
        }
        uVar5 = FUN_0ca911c0(param_1);
      }
      if (uVar5 != 0) {
        return uVar5;
      }
LAB_0ca91976:
      iVar12 = param_1[0x10];
    }
    uVar5 = FUN_0ca911c0(param_1);
    if (uVar5 == 0) {
      if (param_1[1] < 0x1c) {
        *(undefined1 *)(param_1[0x10] + 9) = 2;
        if ((code *)param_1[0x16] != (code *)0x0) {
          (*(code *)param_1[0x16])(param_1[0x15],*(uint *)(param_1[0x10] + 0x21c) >> 2);
        }
      }
      else {
        *(undefined1 *)(param_1[0x10] + 9) = 3;
      }
    }
  }
  else {
    *(undefined4 *)(iVar12 + 0x224) = *(undefined4 *)(iVar12 + 0x220);
    *(int *)(param_1[0x10] + 0x228) = **(int **)(param_1[0x10] + 0x220) + 0xc;
    uVar5 = FUN_0ca90930();
    if (uVar5 == 0) {
      *(undefined1 *)(param_1[0x10] + 9) = 1;
      goto LAB_0ca91976;
    }
  }
  return uVar5;
}


