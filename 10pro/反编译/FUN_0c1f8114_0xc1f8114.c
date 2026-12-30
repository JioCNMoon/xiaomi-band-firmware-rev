// FUN_0c1f8114 @ 0xc1f8114  (thumb)

undefined8 FUN_0c1f8114(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r4;
  code *pcVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  byte bVar11;
  int in_lr;
  undefined8 unaff_d8;
  undefined8 uVar12;
  
code_r0x0c1f8114:
  *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
  *(undefined8 *)(unaff_r7 + 0xc) = unaff_d8;
  uVar1 = (param_1 << 0x1b) >> 0x1d;
  unaff_r7[6] = uVar1;
  if (*(byte *)(unaff_r4 + 3) < 0x40) {
    iVar9 = unaff_r7[3];
    piVar5 = *(int **)(in_lr + param_2 * 8);
    uVar1 = *(uint *)(param_4 + in_lr + 4);
LAB_0c1f8136:
    if (0xfffffff4 < uVar1) {
      *piVar5 = *piVar5 + 1;
    }
    unaff_r7[8] = (int)piVar5;
    unaff_r7[9] = uVar1;
LAB_0c1f8146:
    piVar5 = unaff_r7 + 6;
  }
  else {
    bVar11 = *(byte *)(unaff_r4 + 3) >> 2 & 0x30;
    if (bVar11 != 0x10) {
      if (bVar11 == 0x20) {
        iVar9 = unaff_r7[3];
        puVar7 = *(undefined4 **)(*(int *)(in_lr + param_2 * 8) + 0x10);
        piVar5 = (int *)*puVar7;
        uVar1 = puVar7[1];
        if (uVar1 != 4) goto LAB_0c1f8136;
        uVar2 = *(undefined4 *)(unaff_r4 + 4);
        unaff_r7[3] = *unaff_r7;
        filErr(unaff_r7[2],uVar2);
        iVar9 = unaff_r7[3];
      }
      else {
        if (bVar11 != 0x30) {
          iVar9 = unaff_r7[3];
          piVar5 = unaff_r7 + 6;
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
      uVar2 = 0;
      uVar4 = 6;
      goto LAB_0c1f80c4;
    }
    unaff_r7[6] = uVar1 | 0x10;
    piVar5 = *(int **)(in_lr + param_2 * 8);
    iVar9 = unaff_r7[3];
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
      unaff_r7[10] = (int)piVar5;
      unaff_r7[0xb] = -1;
    }
    piVar5 = *(int **)(param_4 + in_lr + 4);
    if (piVar5 == (int *)0x0) goto LAB_0c1f8146;
    *piVar5 = *piVar5 + 1;
    unaff_r7[0xc] = (int)piVar5;
    unaff_r7[0xd] = -1;
    piVar5 = unaff_r7 + 6;
  }
LAB_0c1f814a:
  FUN_0c1b8b74(unaff_r7[2],piVar5);
  if ((-1 < unaff_r7[6] << 0x1f) && ((unaff_r7[0x1c] == 0 || (-1 < unaff_r7[6] << 0x1e)))) {
    do {
      do {
        while( true ) {
          do {
            iVar9 = iVar9 + 1;
            if (iVar9 == unaff_r8) {
              if (*(short *)(unaff_r6 + 6) == 0x29) {
                uVar1 = FUN_0c1c8248(unaff_r7[2]);
                if ((int)uVar1 < 0) goto LAB_0c1f8216;
              }
              else {
                uVar1 = *(byte *)(unaff_r6 + 5) & 1;
              }
              iVar9 = unaff_r7[4];
              unaff_r11 = uVar1 ^ 1;
              if (iVar9 == 0) goto LAB_0c1f8276;
              if (unaff_r8 == 0) goto LAB_0c1f826a;
              unaff_r9 = iVar9 + 4;
              goto LAB_0c1f823a;
            }
            param_3 = *(uint *)(unaff_r9 + iVar9 * 8);
            unaff_r7[3] = iVar9;
LAB_0c1f816e:
            iVar9 = *(int *)(unaff_r6 + 0x10);
            uVar1 = *(uint *)(iVar9 + ((*(uint *)(iVar9 + 0x18) & param_3) + 1) * -4);
            while (uVar1 != 0) {
              param_2 = uVar1 + unaff_r10;
              unaff_r4 = iVar9 + 0x30 + param_2 * 8;
              param_4 = param_2 * 8;
              if (param_3 == *(uint *)(unaff_r4 + 4)) {
                param_1 = (uint)*(byte *)(unaff_r4 + 3);
                in_lr = *(int *)(unaff_r6 + 0x14);
                *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
                goto code_r0x0c1f8114;
              }
              uVar1 = *(uint *)(iVar9 + 0x30 + param_2 * 8) & 0x3ffffff;
            }
            iVar9 = unaff_r7[3];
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
            piVar5 = unaff_r7 + 6;
            goto LAB_0c1f814a;
          }
        }
        puVar7 = *(undefined4 **)
                  (*(int *)(*(int *)(unaff_r7[2] + 0x10) + 0x44) +
                   (uint)*(ushort *)(unaff_r6 + 6) * 0x18 + 0x14);
      } while ((puVar7 == (undefined4 *)0x0) || (pcVar8 = (code *)*puVar7, pcVar8 == (code *)0x0));
      unaff_r7[3] = (int)(unaff_r7 + 6);
      iVar3 = (*pcVar8)();
      piVar5 = (int *)unaff_r7[3];
      if (iVar3 < 0) goto LAB_0c1f8208;
    } while (iVar3 == 0);
    goto LAB_0c1f814a;
  }
  iVar9 = *unaff_r7;
  if (iVar9 == 0) goto LAB_0c1f827e;
LAB_0c1f823a:
  iVar3 = 0;
  iVar10 = unaff_r7[2];
  do {
    iVar6 = *(int *)(unaff_r9 + iVar3 * 8);
    if ((0xd3 < iVar6) &&
       (piVar5 = *(int **)(*(int *)(*(int *)(iVar10 + 0x10) + 0x38) + iVar6 * 4),
       iVar6 = *piVar5 + -1, *piVar5 = iVar6, iVar6 < 1)) {
      FUN_0c1b3ab0();
    }
    iVar3 = iVar3 + 1;
  } while (unaff_r8 != iVar3);
LAB_0c1f826a:
  (**(code **)(*(int *)(unaff_r7[2] + 0x10) + 4))(*(int *)(unaff_r7[2] + 0x10) + 0x10,iVar9);
LAB_0c1f8276:
  if (unaff_r11 == 0) {
LAB_0c1f827e:
    uVar2 = 0;
    uVar4 = 1;
    goto LAB_0c1f80c4;
  }
  uVar2 = 1;
  uVar4 = 1;
LAB_0c1f80c4:
  return CONCAT44(uVar4,uVar2);
}


