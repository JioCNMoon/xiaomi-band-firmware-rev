//  @ 0xc1c4b88  (thumb)

void FUN_0c1c4b88(undefined4 *param_1,short *param_2,uint param_3,byte param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int *piVar6;
  undefined1 *puVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  ushort uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int aiStack_48 [4];
  uint uStack_38;
  char cStack_34;
  char cStack_30;
  char cStack_2c;
  
  iVar12 = (int)(short)((param_2[3] + 1) - param_2[1]);
  iVar14 = (int)(short)((param_2[2] + 1) - *param_2);
  if (iVar14 <= iVar12) {
    iVar12 = iVar14;
  }
  if (iVar12 >> 1 < (int)param_3) {
    param_3 = (uint)(short)(iVar12 >> 1);
  }
  FUN_0c1ba580(param_1 + 2);
  uVar21 = param_3 & ~((int)param_3 >> 0x1f);
  *(byte *)((int)param_1 + 0x12) = *(byte *)((int)param_1 + 0x12) & 0xfe | param_4 & 1;
  *param_1 = &UNK_0c244fa5;
  sVar13 = (short)uVar21;
  *(short *)(param_1 + 4) = sVar13;
  *(undefined1 *)(param_1 + 1) = 2;
  if ((int)param_3 < 1) {
    param_1[5] = 0;
  }
  else {
    piVar9 = (int *)0x200bf3a0;
    iVar14 = 0;
    iVar12 = 0x200bf3a0;
    do {
      if ((int)*(short *)(iVar12 + 0x18) == uVar21) {
        iVar12 = iVar14 * 0x1c;
        iVar10 = *(int *)(iVar12 + 0x200bf3b4) + 1;
        *(int *)(iVar12 + 0x200bf3b4) = iVar10;
        if ((int)param_3 < 0x10) {
          iVar10 = 1;
        }
        if (0xf < (int)param_3) {
          iVar10 = (int)(uVar21 << 0xc) >> 0x10;
        }
        iVar10 = *(int *)(iVar12 + 0x200bf3b0) + iVar10;
        if (999 < iVar10) {
          iVar10 = 1000;
        }
        *(int *)(iVar14 * 0x1c + 0x200bf3b0) = iVar10;
        param_1[5] = iVar14 * 0x1c + 0x200bf3a0;
        return;
      }
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + 0x1c;
    } while (iVar14 != 4);
    iVar12 = 4;
    piVar16 = (int *)0x0;
    do {
      piVar6 = piVar16;
      if (((piVar9[5] == 0) && (piVar6 = piVar9, piVar16 != (int *)0x0)) &&
         (piVar6 = piVar16, piVar9[4] < piVar16[4])) {
        piVar6 = piVar9;
      }
      iVar12 = iVar12 + -1;
      piVar9 = piVar9 + 7;
      piVar16 = piVar6;
    } while (iVar12 != 0);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)func_0x0c071170(0x1c);
      func_0x0c066740(piVar6,0x1c);
      iVar12 = -1;
    }
    else {
      piVar6[5] = piVar6[5] + 1;
      if ((int)param_3 < 0x10) {
        iVar12 = 1;
      }
      else {
        iVar12 = (int)(uVar21 << 0xc) >> 0x10;
      }
      if (999 < iVar12) {
        iVar12 = 1000;
      }
    }
    piVar6[4] = iVar12;
    param_1[5] = piVar6;
    *(short *)(piVar6 + 6) = sVar13;
    if (*piVar6 != 0) {
      func_0x0c1d8498();
    }
    puVar7 = (undefined1 *)func_0x0c1d78e8(uVar21 * 6 + 6);
    iVar12 = uVar21 * 4 + 4;
    piVar6[3] = (int)(puVar7 + uVar21 * 2 + 2);
    *piVar6 = (int)puVar7;
    piVar6[1] = (int)puVar7;
    piVar6[2] = (int)(puVar7 + iVar12);
    if (param_3 == 1) {
      *puVar7 = 0xb4;
      *(undefined2 *)piVar6[3] = 0;
      *(undefined2 *)(piVar6[3] + 2) = 1;
      *(undefined2 *)piVar6[2] = 0;
    }
    else {
      iVar14 = func_0x0c1d9b80((uVar21 + 1) * 8);
      iVar12 = iVar14 + iVar12;
      sVar11 = (short)(uVar21 << 2);
      sVar1 = 1 - sVar11;
      uVar20 = (uint)sVar11;
      aiStack_48[0] = (int)(uVar21 << 0x12) >> 0x12;
      iVar10 = 0;
      uStack_38 = 0;
      sVar11 = 0;
      uVar21 = 0;
      while (sVar5 = (short)uVar21, iVar10 <= (int)uVar20) {
        uVar18 = iVar10 + 4;
        puVar19 = &uStack_38;
        piVar9 = aiStack_48;
        do {
          if (sVar1 < 1) {
            sVar1 = sVar1 + 3 + (short)(iVar10 << 1);
          }
          else {
            sVar1 = sVar1 + 5 + ((short)iVar10 - (short)uVar20) * 2;
            uVar20 = (uint)(short)((short)uVar20 + -1);
          }
          uVar4 = (short)iVar10 + 1;
          iVar10 = (int)(short)uVar4;
          if ((int)uVar20 < iVar10) goto LAB_0c1c4d3e;
          *piVar9 = (int)uVar20 >> 2;
          *puVar19 = uVar20 & 3;
          puVar19 = puVar19 + 1;
          piVar9 = piVar9 + 1;
        } while ((uint)uVar4 != (uVar18 & 0xffff));
        iVar22 = uVar21 * 2;
        sVar2 = (short)aiStack_48[0];
        uVar18 = (uint)(short)(sVar5 + 1);
        if (aiStack_48[0] == aiStack_48[3]) {
          *(short *)(iVar14 + iVar22) = sVar2;
          *(short *)(iVar12 + iVar22) = sVar11;
          *(char *)(piVar6[1] + uVar21) = cStack_2c + cStack_30 + cStack_34 + (char)uStack_38;
          *(char *)(piVar6[1] + uVar21) = *(char *)(piVar6[1] + uVar21) << 4;
          uVar15 = uVar18;
        }
        else {
          sVar3 = sVar2 + -1;
          uVar15 = (uint)(short)(sVar5 + 2);
          if (aiStack_48[0] == aiStack_48[1]) {
            *(short *)(iVar14 + iVar22) = sVar2;
            *(short *)(iVar12 + iVar22) = sVar11;
            if (aiStack_48[0] == aiStack_48[2]) {
              *(char *)(piVar6[1] + uVar21) = (char)uStack_38 + cStack_34 + cStack_30;
              *(char *)(piVar6[1] + uVar21) = *(char *)(piVar6[1] + uVar21) << 4;
              *(short *)(iVar14 + uVar18 * 2) = sVar3;
              *(short *)(iVar12 + uVar18 * 2) = sVar11;
              iVar22 = piVar6[1];
              cVar8 = cStack_2c + '\f';
            }
            else {
              *(char *)(piVar6[1] + uVar21) = (char)uStack_38 + cStack_34;
              *(char *)(piVar6[1] + uVar21) = *(char *)(piVar6[1] + uVar21) << 4;
              *(short *)(iVar14 + uVar18 * 2) = sVar3;
              *(short *)(iVar12 + uVar18 * 2) = sVar11;
              iVar22 = piVar6[1];
              cVar8 = cStack_30 + cStack_2c + '\b';
            }
          }
          else {
            *(short *)(iVar14 + iVar22) = sVar2;
            *(short *)(iVar12 + iVar22) = sVar11;
            *(char *)(piVar6[1] + uVar21) = (char)uStack_38;
            *(char *)(piVar6[1] + uVar21) = *(char *)(piVar6[1] + uVar21) << 4;
            *(short *)(iVar14 + uVar18 * 2) = sVar3;
            *(short *)(iVar12 + uVar18 * 2) = sVar11;
            iVar22 = piVar6[1];
            cVar8 = cStack_2c + cStack_34 + cStack_30 + '\x04';
          }
          *(char *)(iVar22 + uVar18) = cVar8;
          *(char *)(piVar6[1] + uVar18) = *(char *)(piVar6[1] + uVar18) << 4;
        }
        sVar11 = sVar11 + 1;
        uVar21 = uVar15;
      }
LAB_0c1c4d3e:
      iVar22 = uVar21 + 0x7fffffff;
      iVar10 = sVar13 * 0x2d3 >> 10;
      if ((*(short *)(iVar14 + iVar22 * 2) != iVar10) || (iVar10 != *(short *)(iVar12 + iVar22 * 2))
         ) {
        uVar20 = (uint)(sVar13 * -0x4b400000) >> 0x16;
        if (uVar20 < 0x201) {
          uVar18 = uVar20 * uVar20;
        }
        else {
          uVar18 = (0x400 - uVar20) * (0x400 - uVar20);
        }
        iVar22 = iVar22 * 2 + 2;
        *(short *)(iVar14 + iVar22) = (short)iVar10;
        *(short *)(iVar12 + iVar22) = (short)iVar10;
        if (uVar20 < 0x201) {
          cVar8 = (char)(uVar18 >> 0xf);
        }
        else {
          cVar8 = '\x0f' - (char)((int)uVar18 >> 0xf);
        }
        *(char *)(piVar6[1] + uVar21) = cVar8;
        *(char *)(piVar6[1] + uVar21) = *(char *)(piVar6[1] + uVar21) << 4;
        uVar21 = (uint)(short)(sVar5 + 1);
      }
      uVar20 = uVar21;
      for (iVar10 = uVar21 - 2; -1 < iVar10; iVar10 = iVar10 + -1) {
        *(undefined2 *)(iVar14 + uVar20 * 2) = *(undefined2 *)(iVar12 + iVar10 * 2);
        *(undefined2 *)(iVar12 + uVar20 * 2) = *(undefined2 *)(iVar14 + iVar10 * 2);
        *(undefined1 *)(piVar6[1] + uVar20) = *(undefined1 *)(piVar6[1] + iVar10);
        uVar20 = (uint)(short)((short)uVar20 + 1);
      }
      uVar20 = uVar21;
      if (0 < (int)uVar21) {
        uVar20 = (uVar21 & 0xffff) - 1;
      }
      sVar13 = (short)uVar20;
      if ((int)uVar21 < 1) {
        sVar13 = 0;
      }
      iVar22 = 0;
      iVar10 = (int)(short)((short)uVar21 + sVar13);
      *(undefined2 *)piVar6[3] = 0;
      sVar13 = 0;
      while (iVar23 = (int)sVar13, iVar22 < iVar10) {
        *(short *)(piVar6[3] + iVar23 * 2) = (short)iVar22;
        *(undefined2 *)(piVar6[2] + iVar23 * 2) = *(undefined2 *)(iVar14 + iVar22 * 2);
        while ((*(short *)(iVar12 + iVar22 * 2) == iVar23 && (iVar22 < iVar10))) {
          uVar17 = *(ushort *)(iVar14 + iVar22 * 2);
          uVar4 = *(ushort *)(piVar6[2] + iVar23 * 2);
          iVar22 = iVar22 + 1;
          if ((int)(uint)uVar4 <= (int)(short)uVar17) {
            uVar17 = uVar4;
          }
          *(ushort *)(piVar6[2] + iVar23 * 2) = uVar17;
        }
        sVar13 = sVar13 + 1;
      }
      func_0x0c1d99dc();
    }
  }
  return;
}


