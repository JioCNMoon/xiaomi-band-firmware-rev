// FUN_0c090142 @ 0xc090142  (thumb)

void FUN_0c090142(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  undefined4 *puVar14;
  int *piVar15;
  int in_lr;
  int *piVar16;
  bool bVar17;
  
code_r0x0c090142:
  iVar2 = unaff_r7[6];
  iVar3 = unaff_r7[5];
  *(int *)(unaff_r7[3] + unaff_r10) = param_2;
  iVar12 = unaff_r7[4];
  *(char *)(*(int *)(unaff_r4 + 4) + param_4) = (char)in_r12;
  *(char *)(*(int *)(unaff_r4 + 4) + param_4) = *(char *)(*(int *)(unaff_r4 + 4) + param_4) << 4;
  iVar8 = unaff_r7[2];
  *(int *)(iVar12 + iVar8) = unaff_r7[1];
  *(int *)(unaff_r7[3] + iVar8) = param_2;
  *(char *)(*(int *)(unaff_r4 + 4) + in_lr) = (char)iVar3 + (char)iVar2 + (char)param_3 + '\x04';
  *(char *)(*(int *)(unaff_r4 + 4) + in_lr) = *(char *)(*(int *)(unaff_r4 + 4) + in_lr) << 4;
LAB_0c090180:
  param_4 = param_4 + 2;
  do {
    param_2 = param_2 + 1;
    if (0 < unaff_r11) {
      uVar9 = unaff_r8 - 1;
      iVar2 = unaff_r11 + (unaff_r9 - unaff_r8) * 2 + 5;
      if (unaff_r9 + 1 <= (int)uVar9) goto LAB_0c09009a;
LAB_0c09019e:
      iVar8 = unaff_r7[3];
      iVar12 = unaff_r7[4];
      iVar3 = param_4 + 0x3fffffff;
      iVar2 = *unaff_r7 * 0x2d3 >> 10;
      if ((*(int *)(iVar12 + iVar3 * 4) != iVar2) || (iVar2 != *(int *)(iVar8 + iVar3 * 4))) {
        uVar9 = (uint)(*unaff_r7 * -0x4b400000) >> 0x16;
        if (uVar9 < 0x201) {
          cVar6 = (char)(uVar9 * uVar9 >> 0xf);
        }
        else {
          cVar6 = '\x0f' - (char)((int)((0x400 - uVar9) * (0x400 - uVar9)) >> 0xf);
        }
        iVar3 = iVar3 * 4 + 4;
        *(int *)(iVar12 + iVar3) = iVar2;
        *(int *)(iVar8 + iVar3) = iVar2;
        *(char *)(*(int *)(unaff_r4 + 4) + param_4) = cVar6;
        *(char *)(*(int *)(unaff_r4 + 4) + param_4) =
             *(char *)(*(int *)(unaff_r4 + 4) + param_4) << 4;
        param_4 = param_4 + 1;
      }
      iVar2 = param_4 + -2;
      if (-1 < iVar2) {
        puVar14 = (undefined4 *)(iVar8 + (param_4 + -1) * 4);
        puVar13 = (undefined4 *)(iVar12 + (param_4 + 0x3fffffff) * 4);
        puVar11 = (undefined4 *)(iVar12 + (param_4 + -1) * 4);
        puVar4 = (undefined4 *)(iVar8 + (param_4 + 0x3fffffff) * 4);
        do {
          puVar14 = puVar14 + -1;
          iVar3 = (param_4 * 2 + -2) - iVar2;
          puVar13 = puVar13 + 1;
          *puVar13 = *puVar14;
          puVar11 = puVar11 + -1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar11;
          puVar1 = (undefined1 *)(*(int *)(unaff_r4 + 4) + iVar2);
          bVar17 = iVar2 != 0;
          iVar2 = iVar2 + -1;
          *(undefined1 *)(*(int *)(unaff_r4 + 4) + iVar3) = *puVar1;
        } while (bVar17);
        param_4 = param_4 * 2 + -1;
      }
      iVar2 = 0;
      **(undefined2 **)(unaff_r4 + 0xc) = 0;
      if (param_4 < 1) goto LAB_0c090294;
      iVar3 = 0;
      do {
        *(short *)(*(int *)(unaff_r4 + 0xc) + iVar3 * 2) = (short)iVar2;
        *(short *)(*(int *)(unaff_r4 + 8) + iVar3 * 2) = (short)*(undefined4 *)(iVar12 + iVar2 * 4);
        piVar16 = (int *)(iVar8 + iVar2 * 4);
        if (*(int *)(iVar8 + iVar2 * 4) == iVar3) {
          if (param_4 <= iVar2) break;
          piVar15 = (int *)(iVar2 * 4 + -4 + iVar12);
          while( true ) {
            piVar15 = piVar15 + 1;
            uVar7 = *(ushort *)(*(int *)(unaff_r4 + 8) + iVar3 * 2);
            iVar2 = iVar2 + 1;
            if (*piVar15 <= (int)(uint)uVar7) {
              uVar7 = (ushort)*piVar15;
            }
            *(ushort *)(*(int *)(unaff_r4 + 8) + iVar3 * 2) = uVar7;
            piVar16 = piVar16 + 1;
            if (iVar3 != *piVar16) break;
            if (iVar2 == param_4) goto LAB_0c090294;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar2 < param_4);
LAB_0c090294:
      FUN_0c0adae4(iVar12);
      return;
    }
    iVar2 = unaff_r11 + param_2 * 8 + 3;
    uVar9 = unaff_r8;
    if ((int)unaff_r8 < unaff_r9 + 1) goto LAB_0c09019e;
LAB_0c09009a:
    iVar3 = (int)uVar9 >> 2;
    in_r12 = uVar9 & 3;
    if (iVar2 < 1) {
      iVar8 = param_2 * 8;
    }
    else {
      iVar8 = ((unaff_r9 + 1) - uVar9) * 2;
      uVar9 = uVar9 - 1;
    }
    iVar2 = iVar2 + iVar8 + 5;
    if ((int)uVar9 < unaff_r9 + 2) goto LAB_0c09019e;
    if (iVar2 < 1) {
      iVar2 = iVar2 + param_2 * 8 + 7;
      uVar10 = uVar9;
    }
    else {
      iVar2 = iVar2 + ((unaff_r9 + 2) - uVar9) * 2 + 5;
      uVar10 = uVar9 - 1;
    }
    if ((int)uVar10 < unaff_r9 + 3) goto LAB_0c09019e;
    if (iVar2 < 1) {
      unaff_r11 = iVar2 + param_2 * 8 + 9;
      unaff_r8 = uVar10;
    }
    else {
      unaff_r11 = iVar2 + ((unaff_r9 + 3) - uVar10) * 2 + 5;
      unaff_r8 = uVar10 - 1;
    }
    unaff_r9 = unaff_r9 + 4;
    if ((int)unaff_r8 < unaff_r9) goto LAB_0c09019e;
    unaff_r7[7] = uVar9 & 3;
    unaff_r7[6] = uVar10 & 3;
    unaff_r10 = param_4 * 4;
    in_lr = param_4 + 1;
    unaff_r7[5] = unaff_r8 & 3;
    if (iVar3 != (int)unaff_r8 >> 2) break;
    iVar2 = unaff_r7[7];
    *(int *)(unaff_r7[4] + param_4 * 4) = iVar3;
    iVar3 = unaff_r7[6];
    iVar8 = unaff_r7[5];
    *(int *)(unaff_r7[3] + param_4 * 4) = param_2;
    *(char *)(*(int *)(unaff_r4 + 4) + param_4) =
         (char)iVar8 + (char)iVar3 + (char)iVar2 + (char)in_r12;
    *(char *)(*(int *)(unaff_r4 + 4) + param_4) = *(char *)(*(int *)(unaff_r4 + 4) + param_4) << 4;
    param_4 = in_lr;
  } while( true );
  unaff_r7[2] = unaff_r10 + 4;
  unaff_r7[1] = iVar3 + -1;
  if (iVar3 != (int)uVar9 >> 2) goto code_r0x0c09013a;
  *(int *)(unaff_r7[4] + unaff_r10) = iVar3;
  iVar8 = unaff_r7[3];
  iVar2 = unaff_r7[6];
  cVar6 = (char)unaff_r7[7] + (char)in_r12;
  *(int *)(iVar8 + unaff_r10) = param_2;
  if (iVar3 == (int)uVar10 >> 2) {
    cVar6 = cVar6 + (char)iVar2;
    cVar5 = (char)unaff_r7[5] + '\f';
  }
  else {
    cVar5 = (char)unaff_r7[5] + (char)iVar2 + '\b';
  }
  *(char *)(*(int *)(unaff_r4 + 4) + param_4) = cVar6;
  *(char *)(*(int *)(unaff_r4 + 4) + param_4) = *(char *)(*(int *)(unaff_r4 + 4) + param_4) << 4;
  iVar2 = unaff_r7[2];
  *(int *)(unaff_r7[4] + iVar2) = unaff_r7[1];
  *(int *)(iVar8 + iVar2) = param_2;
  *(char *)(*(int *)(unaff_r4 + 4) + in_lr) = cVar5;
  *(char *)(*(int *)(unaff_r4 + 4) + in_lr) = *(char *)(*(int *)(unaff_r4 + 4) + in_lr) << 4;
  goto LAB_0c090180;
code_r0x0c09013a:
  param_3 = unaff_r7[7];
  *(int *)(unaff_r7[4] + unaff_r10) = iVar3;
  goto code_r0x0c090142;
}


