// FUN_0c1f8188 @ 0xc1f8188  (thumb)

undefined8 FUN_0c1f8188(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  byte bVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  
  while (param_3 != *(uint *)(unaff_r4 + 4)) {
    uVar2 = *(uint *)(unaff_r5 + param_2 * 8) & 0x3ffffff;
    if (uVar2 == 0) goto LAB_0c1f819a;
LAB_0c1f8182:
    param_2 = uVar2 + unaff_r10;
    unaff_r4 = unaff_r5 + param_2 * 8;
  }
  bVar11 = *(byte *)(unaff_r4 + 3);
  iVar7 = *(int *)(unaff_r6 + 0x14);
  *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
  *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
  *(undefined8 *)(unaff_r7 + 0xc) = unaff_d8;
  uVar2 = ((uint)bVar11 << 0x1b) >> 0x1d;
  unaff_r7[6] = uVar2;
  iVar9 = param_2 * 8 + iVar7;
  if (*(byte *)(unaff_r4 + 3) < 0x40) {
    iVar10 = unaff_r7[3];
    piVar3 = *(int **)(iVar7 + param_2 * 8);
    uVar2 = *(uint *)(iVar9 + 4);
LAB_0c1f8136:
    if (0xfffffff4 < uVar2) {
      *piVar3 = *piVar3 + 1;
    }
    unaff_r7[8] = (int)piVar3;
    unaff_r7[9] = uVar2;
LAB_0c1f8146:
    piVar3 = unaff_r7 + 6;
  }
  else {
    bVar11 = *(byte *)(unaff_r4 + 3) >> 2 & 0x30;
    if (bVar11 != 0x10) {
      if (bVar11 == 0x20) {
        iVar10 = unaff_r7[3];
        puVar6 = *(undefined4 **)(*(int *)(iVar7 + param_2 * 8) + 0x10);
        piVar3 = (int *)*puVar6;
        uVar2 = puVar6[1];
        if (uVar2 != 4) goto LAB_0c1f8136;
        uVar1 = *(undefined4 *)(unaff_r4 + 4);
        unaff_r7[3] = *unaff_r7;
        filErr(unaff_r7[2],uVar1);
        iVar9 = unaff_r7[3];
      }
      else {
        if (bVar11 != 0x30) {
          iVar10 = unaff_r7[3];
          piVar3 = unaff_r7 + 6;
          goto LAB_0c1f814a;
        }
        unaff_r7[1] = param_3;
        iVar9 = FUN_0c1daa88(unaff_r7[2]);
        param_3 = unaff_r7[1];
        if (iVar9 == 0) goto LAB_0c1f816e;
LAB_0c1f8208:
        iVar9 = *unaff_r7;
      }
      if (iVar9 != 0) {
        FUN_0c1b54c0(unaff_r7[2],iVar9);
      }
LAB_0c1f8216:
      uVar1 = 0;
      uVar4 = 6;
      goto LAB_0c1f80c4;
    }
    unaff_r7[6] = uVar2 | 0x10;
    piVar3 = *(int **)(iVar7 + param_2 * 8);
    iVar10 = unaff_r7[3];
    if (piVar3 != (int *)0x0) {
      *piVar3 = *piVar3 + 1;
      unaff_r7[10] = (int)piVar3;
      unaff_r7[0xb] = -1;
    }
    piVar3 = *(int **)(iVar9 + 4);
    if (piVar3 == (int *)0x0) goto LAB_0c1f8146;
    *piVar3 = *piVar3 + 1;
    unaff_r7[0xc] = (int)piVar3;
    unaff_r7[0xd] = -1;
    piVar3 = unaff_r7 + 6;
  }
LAB_0c1f814a:
  FUN_0c1b8b74(unaff_r7[2],piVar3);
  if ((-1 < unaff_r7[6] << 0x1f) && ((unaff_r7[0x1c] == 0 || (-1 < unaff_r7[6] << 0x1e)))) {
    do {
      do {
        while( true ) {
          do {
            iVar10 = iVar10 + 1;
            if (iVar10 == unaff_r8) {
              if (*(short *)(unaff_r6 + 6) == 0x29) {
                uVar2 = FUN_0c1c8248(unaff_r7[2]);
                if ((int)uVar2 < 0) goto LAB_0c1f8216;
              }
              else {
                uVar2 = *(byte *)(unaff_r6 + 5) & 1;
              }
              iVar9 = unaff_r7[4];
              unaff_r11 = uVar2 ^ 1;
              if (iVar9 == 0) goto LAB_0c1f8276;
              if (unaff_r8 == 0) goto LAB_0c1f826a;
              unaff_r9 = iVar9 + 4;
              goto LAB_0c1f823a;
            }
            param_3 = *(uint *)(unaff_r9 + iVar10 * 8);
            unaff_r7[3] = iVar10;
LAB_0c1f816e:
            iVar9 = *(int *)(unaff_r6 + 0x10);
            uVar2 = *(uint *)(iVar9 + ((*(uint *)(iVar9 + 0x18) & param_3) + 1) * -4);
            unaff_r5 = iVar9 + 0x30;
            if (uVar2 != 0) goto LAB_0c1f8182;
LAB_0c1f819a:
            iVar10 = unaff_r7[3];
          } while (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1d));
          if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1c)) break;
          if (((int)param_3 < 0) && ((param_3 & 0x7fffffff) < *(uint *)(unaff_r6 + 0x28))) {
            unaff_r7[6] = 7;
            unaff_r7[10] = 0;
            unaff_r7[0xb] = 3;
            unaff_r7[0xc] = 0;
            unaff_r7[0xd] = 3;
            uVar12 = FUN_0c1c7d98(unaff_r7[2]);
            *(undefined8 *)(unaff_r7 + 8) = uVar12;
            piVar3 = unaff_r7 + 6;
            goto LAB_0c1f814a;
          }
        }
        puVar6 = *(undefined4 **)
                  (*(int *)(*(int *)(unaff_r7[2] + 0x10) + 0x44) +
                   (uint)*(ushort *)(unaff_r6 + 6) * 0x18 + 0x14);
      } while ((puVar6 == (undefined4 *)0x0) || (pcVar8 = (code *)*puVar6, pcVar8 == (code *)0x0));
      unaff_r7[3] = (int)(unaff_r7 + 6);
      iVar9 = (*pcVar8)();
      piVar3 = (int *)unaff_r7[3];
      if (iVar9 < 0) goto LAB_0c1f8208;
    } while (iVar9 == 0);
    goto LAB_0c1f814a;
  }
  iVar9 = *unaff_r7;
  if (iVar9 != 0) {
LAB_0c1f823a:
    iVar7 = 0;
    iVar10 = unaff_r7[2];
    do {
      iVar5 = *(int *)(unaff_r9 + iVar7 * 8);
      if ((0xd3 < iVar5) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(iVar10 + 0x10) + 0x38) + iVar5 * 4),
         iVar5 = *piVar3 + -1, *piVar3 = iVar5, iVar5 < 1)) {
        FUN_0c1b3ab0();
      }
      iVar7 = iVar7 + 1;
    } while (unaff_r8 != iVar7);
LAB_0c1f826a:
    (**(code **)(*(int *)(unaff_r7[2] + 0x10) + 4))(*(int *)(unaff_r7[2] + 0x10) + 0x10,iVar9);
LAB_0c1f8276:
    if (unaff_r11 != 0) {
      uVar1 = 1;
      uVar4 = 1;
      goto LAB_0c1f80c4;
    }
  }
  uVar1 = 0;
  uVar4 = 1;
LAB_0c1f80c4:
  return CONCAT44(uVar4,uVar1);
}


