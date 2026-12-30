// FUN_0c1ccae0 @ 0xc1ccae0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c1ccae0(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  longlong *unaff_r5;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_d7;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  byte in_stack_0000031f;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c1ccbbe:
    ActResBP(param_1,0x2cb3afc8);
    return (int *)0x0;
  }
  piVar6 = *(int **)(param_3 + 0x20);
  uVar7 = *(uint *)(param_3 + 0x24);
  if (uVar7 == 0) goto LAB_0c1ccb26;
  param_2 = uVar7 + 0xb;
  if (param_2 < 0x12) goto LAB_0c1ccbbe;
  if (uVar7 < 0xfffffff5) {
LAB_0c1ccb26:
    piVar6 = (int *)*param_6;
    puVar8 = (undefined4 *)param_6[1];
    if (puVar8 < (undefined4 *)0xfffffff5) {
      if ((undefined4 *)0x2 < puVar8) {
        if (0x11 < (int)puVar8 + 0xbU) {
          uVar13 = CONCAT44(puVar8 + 0x1ffe0003,piVar6);
          goto LAB_0c1ccb4a;
        }
        goto LAB_0c1ccb9c;
      }
    }
    else {
      *piVar6 = *piVar6 + 1;
LAB_0c1ccb9c:
      uVar13 = FUN_0c1c4fdc(param_1,param_2,piVar6);
      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
      if (iVar1 == 6) {
        return (int *)0x0;
      }
      piVar6 = (int *)(iVar1 + 0xb);
      if ((int *)0x11 < piVar6) {
        uVar13 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar13);
        goto LAB_0c1ccb4a;
      }
      if (iVar1 != 0) goto LAB_0c1ccc60;
    }
    uVar13 = FUN_0c67ddd8();
LAB_0c1ccb4a:
    uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar4 = (undefined4)uVar13;
    iVar1 = FUN_0c67e3b8(uVar4,uVar11,0xc2dc0000,0xc33eb208);
    if ((iVar1 == 0) || (iVar1 = FUN_0c67e3a4(uVar4,uVar11,0xc2dc0000,0x433eb208), iVar1 == 0)) {
      lVar14 = 0x7ff8000000000000;
    }
    else {
      uVar13 = FUN_0c680438(uVar4);
      lVar14 = fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
    }
    uVar7 = (uint)((ulonglong)lVar14 >> 0x20);
    piVar6 = (int *)lVar14;
    if (*(short *)(param_3 + 6) == 10) {
      if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
         (iVar1 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
      piVar2 = (int *)FUN_0c67e40c(piVar6,uVar7);
      lVar15 = FUN_0c67ddd8();
      if (lVar14 == lVar15) {
        *(int **)(param_3 + 0x20) = piVar2;
        *(undefined4 *)(param_3 + 0x24) = 0;
      }
      else {
        piVar2 = (int *)0x0;
        if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(piVar6 == (int *)0x0)) {
          *(int **)(param_3 + 0x20) = piVar6;
          *(uint *)(param_3 + 0x24) = uVar7 + 0x8007fff4;
          piVar2 = piVar6;
          if (0xfffffff4 < uVar7 + 0x8007fff4) {
            *piVar6 = *piVar6 + 1;
          }
        }
        else {
          *(undefined4 *)(param_3 + 0x20) = 0;
          *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
        }
      }
    }
    else {
      piVar2 = (int *)ActResBP(param_1,0x2cb3afc8);
    }
    return piVar2;
  }
  *piVar6 = *piVar6 + 1;
  FUN_0c1c4fdc();
  if (extraout_r1 == 6) {
    return (int *)0x0;
  }
  puVar8 = (undefined4 *)(extraout_r1 + 0xb);
  param_2 = extraout_r1;
  if (((undefined4 *)0x11 < puVar8) || (extraout_r1 == 0)) goto LAB_0c1ccb26;
LAB_0c1ccc60:
  heapcheck();
  vrev(extraout_d7,2);
  *piVar6 = (int)piVar6;
  piVar6[1] = (int)puVar8;
  piVar6[2] = param_3;
  piVar6[3] = (int)param_6;
  piVar6[4] = (int)&stack0x00000300;
  *puVar8 = extraout_r1_00;
  puVar8[1] = piVar6;
  puVar8[2] = puVar8;
  puVar8[3] = param_3;
  puVar8[4] = param_1;
  *piVar6 = (int)piVar6;
  piVar6[1] = (int)puVar8;
  piVar6[2] = param_3;
  piVar6[3] = (int)param_6;
  piVar6[4] = (int)&stack0x00000300;
  uVar7 = (uint)in_stack_0000031f;
  if ((int)puVar8 - 2U < 2) {
    uVar16 = ActResBP(uVar7,0x2cb3b088);
  }
  else {
    uVar16 = FUN_0c1bdc28();
  }
  iVar1 = (int)(uVar16 >> 0x20);
  piVar6 = (int *)uVar16;
  if (iVar1 == 6) {
    return piVar6;
  }
  uVar9 = *(uint *)((int)unaff_r5 + 4);
  lVar14 = *unaff_r5;
  lVar15 = *unaff_r5;
  if (uVar9 < 0xfffffff5) {
    uVar5 = uVar9 + 0xb;
    lVar15 = *unaff_r5;
    if (uVar5 < 0x12) {
      if (3 < (int)uVar9) {
        if (uVar9 != 6) goto LAB_0c1ccd44;
LAB_0c1ccd64:
        if ((0xfffffff4ffffffff < uVar16) &&
           (iVar10 = *piVar6, *piVar6 = iVar10 + -1, iVar10 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar7 + 0x10),uVar5,piVar6,iVar1);
        }
        return (int *)0x0;
      }
      goto LAB_0c1cccbc;
    }
LAB_0c1cccf6:
    uVar4 = (undefined4)lVar15;
    iVar12 = (int)((ulonglong)lVar15 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0c67e3e0(uVar4,iVar12,uVar4,iVar12);
    iVar10 = 0;
    if (iVar3 != 0) goto LAB_0c1cccc4;
    iVar10 = FUN_0c67e390(uVar4,iVar12,0,0xc1e00000);
    if ((iVar10 == 0) && (iVar10 = FUN_0c67e3cc(uVar4,iVar12,_FUN_0c1cce08,0x41dfffff), iVar10 == 0)
       ) {
      iVar10 = FUN_0c67e40c(uVar4,iVar12);
      goto LAB_0c1cccc0;
    }
  }
  else {
    **(int **)unaff_r5 = **(int **)unaff_r5 + 1;
    lVar14 = lVar15;
LAB_0c1cccbc:
    while (iVar10 = (int)lVar14, lVar14 < 0) {
LAB_0c1ccd44:
      do {
        lVar14 = FUN_0c1c4fdc(uVar7);
        iVar10 = (int)((ulonglong)lVar14 >> 0x20);
        uVar5 = iVar10 + 0xb;
        if (iVar10 == 6) goto LAB_0c1ccd64;
        lVar15 = lVar14;
        if (0x11 < uVar5) goto LAB_0c1cccf6;
      } while (0x3ffffffff < lVar14);
    }
LAB_0c1cccc0:
    if (-1 < iVar10) {
LAB_0c1cccc4:
      if (iVar10 < (int)(piVar6[1] & 0x7fffffffU)) {
        if (*(char *)((int)piVar6 + 7) < '\0') {
          piVar2 = (int *)(uint)*(ushort *)((int)piVar6 + iVar10 * 2 + 0x10);
          if (((piVar2 + -0x3600 < (int *)0x400) && (iVar10 + 1 < (int)(piVar6[1] & 0x7fffffffU)))
             && (uVar9 = (uint)*(ushort *)((int)piVar6 + iVar10 * 2 + 0x12), uVar9 - 0xdc00 < 0x400)
             ) {
            piVar2 = (int *)((uVar9 & 0x3ff | ((uint)piVar2 & 0x3ff) << 10) + 0x10000);
          }
        }
        else {
          piVar2 = (int *)(uint)*(byte *)((int)piVar6 + iVar10 + 0x10);
        }
        uVar4 = 0;
        goto LAB_0c1cccd4;
      }
    }
  }
  piVar2 = (int *)0x0;
  uVar4 = 3;
LAB_0c1cccd4:
  if ((0xfffffff4ffffffff < uVar16) && (iVar10 = *piVar6, *piVar6 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(uVar7 + 0x10),uVar4,piVar6,iVar1);
    return piVar2;
  }
  return piVar2;
}


