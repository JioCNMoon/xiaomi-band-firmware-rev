// FUN_0c235200 @ 0xc235200  (thumb)

undefined8 FUN_0c235200(int param_1,int *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  uint unaff_r5;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  uVar12 = param_4 - param_3;
  if (param_3 == 0) {
    if ((param_2[1] & 0x7fffffffU) == uVar12) {
      *param_2 = *param_2 + 1;
      return CONCAT44(0xfffffff9,param_2);
    }
    if (*(char *)((int)param_2 + 7) < '\0') {
      if ((int)uVar12 < 1) {
LAB_0c23535e:
        iVar9 = *(int *)(param_1 + 0x10);
        if (*(uint *)(iVar9 + 0x2c) < 0x32) {
          iVar4 = FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
          if (iVar9 - 2U < 2) {
            uVar15 = FUN_0c22687c(iVar4,0x2cbe2424);
          }
          else {
            uVar15 = FUN_0c21a550();
          }
          iVar9 = (int)(uVar15 >> 0x20);
          piVar2 = (int *)uVar15;
          if (iVar9 == 6) {
            return CONCAT44(6,piVar2);
          }
          uVar12 = piVar2[1] & 0x7fffffff;
          uVar13 = unaff_r5 & 1;
          if (((unaff_r5 & 1) != 0) && (uVar13 = uVar12, uVar12 != 0)) {
            uVar13 = 0;
            do {
              if (*(char *)((int)piVar2 + 7) < '\0') {
                uVar1 = *(ushort *)((int)piVar2 + uVar13 * 2 + 0x10);
              }
              else {
                uVar1 = (ushort)*(byte *)((int)piVar2 + uVar13 + 0x10);
              }
              iVar5 = FUN_0c27263c(uVar1);
            } while ((iVar5 != 0) && (uVar13 = uVar13 + 1, uVar12 != uVar13));
          }
          uVar14 = unaff_r5 & 2;
          uVar11 = uVar12;
          while (uVar14 != 0) {
            while( true ) {
              uVar11 = uVar12;
              if ((int)uVar11 <= (int)uVar13) goto LAB_0c23542a;
              uVar12 = uVar11 - 1;
              if (*(char *)((int)piVar2 + 7) < '\0') break;
              iVar5 = FUN_0c27263c(*(undefined1 *)((int)piVar2 + uVar11 + 0xf));
              if (iVar5 == 0) goto LAB_0c23542a;
            }
            uVar14 = FUN_0c27263c(*(undefined2 *)((int)piVar2 + uVar12 * 2 + 0x10));
          }
LAB_0c23542a:
          uVar16 = FUN_0c235200(iVar4,piVar2,uVar13,uVar11);
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),(int)((ulonglong)uVar16 >> 0x20),piVar2,iVar9
                        );
            return uVar16;
          }
          return uVar16;
        }
        uVar6 = 0xfffffff9;
        piVar2 = *(int **)(*(int *)(iVar9 + 0x38) + 0xc4);
        *piVar2 = *piVar2 + 1;
        goto LAB_0c2352c4;
      }
LAB_0c23522a:
      if (uVar12 - 1 < 3) {
        uVar13 = 0;
        iVar9 = param_3;
LAB_0c235264:
        uVar13 = uVar13 | *(ushort *)((int)param_2 + iVar9 * 2 + 0x10);
        if (iVar9 + 1 < (int)param_4) {
          uVar14 = param_4;
          if (iVar9 + 2 < (int)param_4) {
            uVar14 = (uint)*(ushort *)((int)param_2 + iVar9 * 2 + 0x14);
          }
          uVar13 = uVar13 | *(ushort *)((int)param_2 + iVar9 * 2 + 0x12);
          if (iVar9 + 2 < (int)param_4) {
            uVar13 = uVar13 | uVar14;
          }
        }
      }
      else {
        uVar13 = 0;
        uVar14 = 0;
        puVar7 = (uint *)((int)param_2 + (param_3 + 8) * 2);
        do {
          uVar13 = uVar13 + 1;
          uVar14 = *puVar7 | uVar14;
          puVar7 = puVar7 + 1;
        } while (uVar13 != uVar12 >> 1);
        uVar13 = uVar14 & 0xffff | uVar14 >> 0x10;
        if ((int)(uVar12 * -0x80000000) < 0) {
          iVar9 = (uVar12 & 0xfffffffe) + param_3;
          goto LAB_0c235264;
        }
      }
      if (uVar13 < 0x100) goto LAB_0c235292;
      puVar3 = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,uVar12 * 2 + 0x10);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = uVar12 | 0x80000000;
        puVar3[2] = 0;
        *puVar3 = 1;
        puVar3[3] = 0;
        func_0x0c595e30(puVar3 + 4,(int)param_2 + param_3 * 2 + 0x10,uVar12 * 2);
        return CONCAT44(0xfffffff9,puVar3);
      }
      FUN_0c22c470(param_1);
    }
    else {
LAB_0c2352da:
      if ((int)uVar12 < 1) goto LAB_0c23535e;
      iVar9 = FUN_0c230b48(param_1,uVar12);
      if (iVar9 != 0) {
        func_0x0c595e30(iVar9 + 0x10,(int)param_2 + param_3 + 0x10,uVar12);
        *(undefined1 *)(iVar9 + uVar12 + 0x10) = 0;
        return CONCAT44(0xfffffff9,iVar9);
      }
    }
  }
  else {
    if (-1 < *(char *)((int)param_2 + 7)) goto LAB_0c2352da;
    if ((int)uVar12 < 1) goto LAB_0c23535e;
    if (param_3 < (int)param_4) goto LAB_0c23522a;
LAB_0c235292:
    piVar2 = (int *)FUN_0c230b48(param_1,uVar12);
    if (piVar2 != (int *)0x0) {
      puVar10 = (undefined2 *)((int)param_2 + (param_3 + 7) * 2);
      puVar8 = (undefined1 *)((int)piVar2 + 0xf);
      do {
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = (char)*puVar10;
      } while ((undefined1 *)(uVar12 + 0xf + (int)piVar2) != puVar8);
      uVar6 = 0xfffffff9;
      *(undefined1 *)((int)piVar2 + uVar12 + 0x10) = 0;
      goto LAB_0c2352c4;
    }
  }
  piVar2 = (int *)0x0;
  uVar6 = 6;
LAB_0c2352c4:
  return CONCAT44(uVar6,piVar2);
}


