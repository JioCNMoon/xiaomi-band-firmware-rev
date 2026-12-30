// FUN_0c1d8fac @ 0xc1d8fac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1d920e) */

undefined8 FUN_0c1d8fac(int param_1,int *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  uint unaff_r5;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  uVar11 = param_4 - param_3;
  if (param_3 == 0) {
    if ((param_2[1] & 0x7fffffffU) == uVar11) {
      *param_2 = *param_2 + 1;
      return CONCAT44(0xfffffff9,param_2);
    }
    if (*(char *)((int)param_2 + 7) < '\0') {
      if (0 < (int)uVar11) {
LAB_0c1d8fd6:
        if (uVar11 - 1 < 3) {
          uVar12 = 0;
          iVar4 = param_3;
LAB_0c1d9010:
          uVar12 = uVar12 | *(ushort *)((int)param_2 + iVar4 * 2 + 0x10);
          if (iVar4 + 1 < (int)param_4) {
            uVar13 = param_4;
            if (iVar4 + 2 < (int)param_4) {
              uVar13 = (uint)*(ushort *)((int)param_2 + iVar4 * 2 + 0x14);
            }
            uVar12 = uVar12 | *(ushort *)((int)param_2 + iVar4 * 2 + 0x12);
            if (iVar4 + 2 < (int)param_4) {
              uVar12 = uVar12 | uVar13;
            }
          }
        }
        else {
          uVar12 = 0;
          uVar13 = 0;
          puVar7 = (uint *)((int)param_2 + (param_3 + 8) * 2);
          do {
            uVar12 = uVar12 + 1;
            uVar13 = *puVar7 | uVar13;
            puVar7 = puVar7 + 1;
          } while (uVar12 != uVar11 >> 1);
          uVar12 = uVar13 & 0xffff | uVar13 >> 0x10;
          if ((int)(uVar11 * -0x80000000) < 0) {
            iVar4 = (uVar11 & 0xfffffffe) + param_3;
            goto LAB_0c1d9010;
          }
        }
        if (0xff < uVar12) {
          puVar3 = (undefined4 *)
                   (*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,uVar11 * 2 + 0x10);
          if (puVar3 == (undefined4 *)0x0) {
            FUN_0c1cfe3c(param_1);
            return 0x600000000;
          }
          puVar3[1] = uVar11 | 0x80000000;
          puVar3[2] = 0;
          *puVar3 = 1;
          puVar3[3] = 0;
          func_0x0c4c8db0(puVar3 + 4,(int)param_2 + param_3 * 2 + 0x10,uVar11 * 2);
          return CONCAT44(0xfffffff9,puVar3);
        }
        goto LAB_0c1d903e;
      }
    }
    else {
LAB_0c1d9086:
      if (0 < (int)uVar11) {
        iVar4 = FUN_0c1d45b4(param_1,uVar11);
        if (iVar4 == 0) {
          return 0x600000000;
        }
        func_0x0c4c8db0(iVar4 + 0x10,(int)param_2 + param_3 + 0x10,uVar11);
        *(undefined1 *)(iVar4 + uVar11 + 0x10) = 0;
        return CONCAT44(0xfffffff9,iVar4);
      }
    }
LAB_0c1d9116:
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      iVar4 = FUN_0c124180(0x2cb3a3ec,0xca6,0);
      uVar16 = 0;
      uVar14 = FUN_0c1bdc28();
      iVar6 = (int)(uVar14 >> 0x20);
      piVar2 = (int *)uVar14;
      if (iVar6 == 6) {
        return CONCAT44(6,piVar2);
      }
      uVar11 = piVar2[1] & 0x7fffffff;
      uVar12 = unaff_r5 & 1;
      if (((unaff_r5 & 1) != 0) && (uVar12 = uVar11, uVar11 != 0)) {
        uVar12 = 0;
        do {
          if (*(char *)((int)piVar2 + 7) < '\0') {
            uVar1 = *(ushort *)((int)piVar2 + uVar12 * 2 + 0x10);
          }
          else {
            uVar1 = (ushort)*(byte *)((int)piVar2 + uVar12 + 0x10);
          }
          iVar5 = FUN_0c2159d4(uVar1);
        } while ((iVar5 != 0) && (uVar12 = uVar12 + 1, uVar11 != uVar12));
      }
      uVar13 = unaff_r5 & 2;
      uVar10 = uVar11;
      while (uVar13 != 0) {
        while( true ) {
          uVar10 = uVar11;
          if ((int)uVar10 <= (int)uVar12) goto LAB_0c1d91d6;
          uVar11 = uVar10 - 1;
          if (*(char *)((int)piVar2 + 7) < '\0') break;
          iVar5 = FUN_0c2159d4(*(undefined1 *)((int)piVar2 + uVar10 + 0xf));
          if (iVar5 == 0) goto LAB_0c1d91d6;
        }
        uVar13 = FUN_0c2159d4(*(undefined2 *)((int)piVar2 + uVar11 * 2 + 0x10));
      }
LAB_0c1d91d6:
      uVar15 = FUN_0c1d8fac(iVar4,piVar2,uVar12,uVar10,uVar16);
      if ((0xfffffff4ffffffff < uVar14) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(iVar4 + 0x10),(int)((ulonglong)uVar15 >> 0x20),piVar2,iVar6);
        return uVar15;
      }
      return uVar15;
    }
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar2 = *piVar2 + 1;
  }
  else {
    if (-1 < *(char *)((int)param_2 + 7)) goto LAB_0c1d9086;
    if ((int)uVar11 < 1) goto LAB_0c1d9116;
    if (param_3 < (int)param_4) goto LAB_0c1d8fd6;
LAB_0c1d903e:
    piVar2 = (int *)FUN_0c1d45b4(param_1,uVar11);
    if (piVar2 == (int *)0x0) {
      return 0x600000000;
    }
    puVar9 = (undefined2 *)((int)param_2 + (param_3 + 7) * 2);
    puVar8 = (undefined1 *)((int)piVar2 + 0xf);
    do {
      puVar9 = puVar9 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (char)*puVar9;
    } while (puVar8 != (undefined1 *)(uVar11 + 0xf + (int)piVar2));
    *(undefined1 *)((int)piVar2 + uVar11 + 0x10) = 0;
  }
  return CONCAT44(0xfffffff9,piVar2);
}


