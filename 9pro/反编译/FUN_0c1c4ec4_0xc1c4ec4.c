// FUN_0c1c4ec4 @ 0xc1c4ec4  (thumb)

void FUN_0c1c4ec4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  int unaff_r4;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r5;
  uint *puVar10;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  short unaff_r9;
  uint unaff_r10;
  short unaff_r11;
  uint *puVar11;
  int iVar12;
  int iVar13;
  
code_r0x0c1c4ec4:
  *(char *)(unaff_r6 + unaff_r5) = *(char *)(unaff_r6 + unaff_r5) << 4;
  uVar6 = param_4;
  do {
    unaff_r7[7] = unaff_r7[7] + 1;
    if ((int)unaff_r10 < unaff_r8) {
LAB_0c1c4d3e:
      iVar12 = uVar6 + 0x7fffffff;
      iVar9 = unaff_r11 * 0x2d3 >> 10;
      if ((*(short *)(param_1 + iVar12 * 2) != iVar9) ||
         (iVar9 != *(short *)(unaff_r7[9] + iVar12 * 2))) {
        uVar8 = (uint)(unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar8 < 0x201) {
          uVar3 = uVar8 * uVar8;
        }
        else {
          uVar3 = (0x400 - uVar8) * (0x400 - uVar8);
        }
        uVar4 = unaff_r7[9];
        iVar12 = iVar12 * 2 + 2;
        *(short *)(param_1 + iVar12) = (short)iVar9;
        *(short *)(uVar4 + iVar12) = (short)iVar9;
        if (uVar8 < 0x201) {
          cVar2 = (char)(uVar3 >> 0xf);
        }
        else {
          cVar2 = '\x0f' - (char)((int)uVar3 >> 0xf);
        }
        *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = cVar2;
        *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = *(char *)(*(int *)(unaff_r4 + 4) + uVar6) << 4;
        uVar6 = (uint)(short)((short)uVar6 + 1);
      }
      uVar8 = uVar6;
      for (iVar9 = uVar6 - 2; -1 < iVar9; iVar9 = iVar9 + -1) {
        uVar3 = unaff_r7[9];
        *(undefined2 *)(param_1 + uVar8 * 2) = *(undefined2 *)(uVar3 + iVar9 * 2);
        *(undefined2 *)(uVar3 + uVar8 * 2) = *(undefined2 *)(param_1 + iVar9 * 2);
        *(undefined1 *)(*(int *)(unaff_r4 + 4) + uVar8) =
             *(undefined1 *)(*(int *)(unaff_r4 + 4) + iVar9);
        uVar8 = (uint)(short)((short)uVar8 + 1);
      }
      uVar8 = uVar6;
      if (0 < (int)uVar6) {
        uVar8 = (uVar6 & 0xffff) - 1;
      }
      sVar5 = (short)uVar8;
      if ((int)uVar6 < 1) {
        sVar5 = 0;
      }
      iVar12 = 0;
      iVar9 = (int)(short)((short)uVar6 + sVar5);
      **(undefined2 **)(unaff_r4 + 0xc) = 0;
      while (iVar13 = (int)unaff_r9, iVar12 < iVar9) {
        *(short *)(*(int *)(unaff_r4 + 0xc) + iVar13 * 2) = (short)iVar12;
        *(undefined2 *)(*(int *)(unaff_r4 + 8) + iVar13 * 2) = *(undefined2 *)(param_1 + iVar12 * 2)
        ;
        while ((*(short *)(unaff_r7[9] + iVar12 * 2) == iVar13 && (iVar12 < iVar9))) {
          uVar7 = *(ushort *)(param_1 + iVar12 * 2);
          uVar1 = *(ushort *)(*(int *)(unaff_r4 + 8) + iVar13 * 2);
          iVar12 = iVar12 + 1;
          if ((int)(uint)uVar1 <= (int)(short)uVar7) {
            uVar7 = uVar1;
          }
          *(ushort *)(*(int *)(unaff_r4 + 8) + iVar13 * 2) = uVar7;
        }
        unaff_r9 = unaff_r9 + 1;
      }
      FUN_0c1d99dc();
      return;
    }
    uVar8 = unaff_r8 + 4;
    puVar10 = unaff_r7 + 0xe;
    puVar11 = unaff_r7 + 10;
    do {
      if ((int)unaff_r7[6] < 1) {
        unaff_r7[6] = (int)(short)((short)unaff_r7[6] + 3 + (short)(unaff_r8 << 1));
      }
      else {
        unaff_r7[6] = (int)(short)((short)unaff_r7[6] + 5 + ((short)unaff_r8 - (short)unaff_r10) * 2
                                  );
        unaff_r10 = (uint)(short)((short)unaff_r10 + -1);
      }
      uVar1 = (short)unaff_r8 + 1;
      unaff_r8 = (int)(short)uVar1;
      if ((int)unaff_r10 < unaff_r8) goto LAB_0c1c4d3e;
      *puVar11 = (int)unaff_r10 >> 2;
      *puVar10 = unaff_r10 & 3;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    } while ((uint)uVar1 != (uVar8 & 0xffff));
    uVar8 = unaff_r7[10];
    iVar9 = uVar6 * 2;
    unaff_r7[5] = (int)(short)uVar8;
    unaff_r7[8] = (int)(short)unaff_r7[7];
    unaff_r7[1] = (uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint)(byte)unaff_r7[0x10];
    *unaff_r7 = uVar6 & 0xffff;
    cVar2 = (char)unaff_r7[0xe];
    unaff_r5 = (uint)(short)((short)uVar6 + 1);
    unaff_r7[3] = (uint)(byte)unaff_r7[0x11];
    if (uVar8 != unaff_r7[0xd]) break;
    uVar8 = unaff_r7[1];
    *(short *)(param_1 + iVar9) = (short)unaff_r7[5];
    *(short *)(unaff_r7[9] + iVar9) = (short)unaff_r7[8];
    *(char *)(*(int *)(unaff_r4 + 4) + uVar6) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar8 + cVar2;
    *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = *(char *)(*(int *)(unaff_r4 + 4) + uVar6) << 4;
    uVar6 = unaff_r5;
  } while( true );
  unaff_r7[2] = (int)(short)((short)uVar8 + -1);
  param_4 = (uint)(short)((short)*unaff_r7 + 2);
  if (uVar8 == unaff_r7[0xb]) {
    cVar2 = cVar2 + (char)unaff_r7[1];
    uVar3 = unaff_r7[0xc];
    *(short *)(param_1 + iVar9) = (short)unaff_r7[5];
    *(short *)(unaff_r7[9] + iVar9) = (short)unaff_r7[8];
    if (uVar8 == uVar3) {
      *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = cVar2 + (char)unaff_r7[4];
      *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = *(char *)(*(int *)(unaff_r4 + 4) + uVar6) << 4;
      *(short *)(param_1 + unaff_r5 * 2) = (short)unaff_r7[2];
      *(short *)(unaff_r7[9] + unaff_r5 * 2) = (short)unaff_r7[8];
      iVar9 = *(int *)(unaff_r4 + 4);
      cVar2 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = cVar2;
      *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = *(char *)(*(int *)(unaff_r4 + 4) + uVar6) << 4;
      *(short *)(param_1 + unaff_r5 * 2) = (short)unaff_r7[2];
      *(short *)(unaff_r7[9] + unaff_r5 * 2) = (short)unaff_r7[8];
      iVar9 = *(int *)(unaff_r4 + 4);
      cVar2 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(short *)(param_1 + iVar9) = (short)unaff_r7[5];
    *(short *)(unaff_r7[9] + iVar9) = (short)unaff_r7[8];
    *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = cVar2;
    *(char *)(*(int *)(unaff_r4 + 4) + uVar6) = *(char *)(*(int *)(unaff_r4 + 4) + uVar6) << 4;
    *(short *)(param_1 + unaff_r5 * 2) = (short)unaff_r7[2];
    *(short *)(unaff_r7[9] + unaff_r5 * 2) = (short)unaff_r7[8];
    iVar9 = *(int *)(unaff_r4 + 4);
    cVar2 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(iVar9 + unaff_r5) = cVar2;
  unaff_r6 = *(int *)(unaff_r4 + 4);
  goto code_r0x0c1c4ec4;
}


