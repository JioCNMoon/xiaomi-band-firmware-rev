// FUN_0c612c08 @ 0xc612c08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612c08(int param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  byte in_stack_00000138;
  
  iVar14 = *(int *)(*param_3 + 0xc);
  uVar12 = (uint)*(byte *)(iVar14 + 8);
  uVar10 = (uint)*(byte *)(iVar14 + 6);
  if (param_4 < 1) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) - iVar6 >> 4 <= (int)uVar12) goto LAB_0c612caa;
    iVar6 = *param_2;
  }
  else {
    piVar16 = param_3 + 2;
    do {
      puVar5 = (undefined8 *)((int)piVar16 + *param_2 + (-8 - (int)param_3));
      *puVar5 = *(undefined8 *)(piVar16 + -2);
      piVar2 = piVar16 + 4;
      *(char *)(puVar5 + 1) = (char)*piVar16;
      piVar16 = piVar2;
    } while (param_3 + param_4 * 4 + 2 != piVar2);
    iVar6 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x1c) - iVar6 >> 4 <= (int)uVar12) {
LAB_0c612caa:
      iVar8 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) {
        iVar8 = FUN_0c61230c(param_1,5);
        uVar4 = (undefined2)iVar6;
LAB_0c612d10:
        FUN_0c6124b0(iVar8,0xf4308);
        uVar17 = FUN_0c611ff0(param_1,0x2cb3a954);
        uVar10 = -(int)uVar17 | (uint)((ulonglong)uVar17 >> 0x20);
        piVar16 = (int *)&stack0x00000130;
        bVar1 = in_stack_00000138;
        while (bVar1 = bVar1 & 0x3f, bVar1 != 0x16) {
          if (bVar1 == 0x26) {
            pcVar11 = *(code **)(*piVar16 + 0xc);
            puVar13 = *(undefined4 **)(*(int *)(uVar10 + 0x14) + 0xc);
            goto joined_r0x0c612eda;
          }
          if (bVar1 == 6) {
            puVar13 = *(undefined4 **)(*(int *)(uVar10 + 0x14) + 0xc);
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c612f96;
            goto LAB_0c612d5e;
          }
          if (*(int *)(uVar10 + 0x1c) - *(int *)(uVar10 + 0xc) < 0x11) {
            piVar16 = (int *)((int)piVar16 - *(int *)(uVar10 + 0x20));
            if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
              FUN_0c6165e4(uVar10);
            }
            iVar14 = *(int *)(uVar10 + 100) * 2;
            if (1000000 < *(int *)(uVar10 + 100)) goto LAB_0c612f7c;
            if (999999 < iVar14) {
              iVar14 = 1000000;
            }
            iVar6 = (*(int *)(uVar10 + 0xc) - *(int *)(uVar10 + 0x20) >> 4) + 6;
            if (iVar6 < iVar14) {
              iVar6 = iVar14;
            }
            if (1000000 < iVar6) goto LAB_0c612f84;
            FUN_0c6124b0(uVar10,iVar6,1);
            piVar16 = (int *)((int)piVar16 + *(int *)(uVar10 + 0x20));
          }
          piVar2 = (int *)FUN_0c61e830(uVar10,piVar16,0x17);
          if ((*(byte *)(piVar2 + 2) & 0xf) == 0) {
            FUN_0c612048(uVar10,piVar16,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar9 = *(int **)(uVar10 + 0xc);
          if (piVar16 < piVar9) {
            do {
              *piVar9 = piVar9[-4];
              piVar9[1] = piVar9[-3];
              *(char *)(piVar9 + 2) = (char)piVar9[-2];
              piVar9 = piVar9 + -4;
            } while (piVar16 < piVar9);
            piVar9 = *(int **)(uVar10 + 0xc);
          }
          *(int **)(uVar10 + 0xc) = piVar9 + 4;
          iVar14 = piVar2[1];
          *piVar16 = *piVar2;
          piVar16[1] = iVar14;
          bVar1 = *(byte *)(piVar2 + 2);
          *(byte *)(piVar16 + 2) = bVar1;
        }
        pcVar11 = (code *)*piVar16;
        puVar13 = *(undefined4 **)(*(int *)(uVar10 + 0x14) + 0xc);
joined_r0x0c612eda:
        if (puVar13 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)FUN_0c61ce70(uVar10);
        }
        if (*(int *)(uVar10 + 0x1c) - *(int *)(uVar10 + 0xc) < 0x141) {
          piVar16 = (int *)((int)piVar16 - *(int *)(uVar10 + 0x20));
          if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
            FUN_0c6165e4(uVar10);
          }
          iVar14 = *(int *)(uVar10 + 100) * 2;
          if (1000000 < *(int *)(uVar10 + 100)) goto LAB_0c612f7c;
          if (999999 < iVar14) {
            iVar14 = 1000000;
          }
          iVar6 = (*(int *)(uVar10 + 0xc) - *(int *)(uVar10 + 0x20) >> 4) + 0x19;
          if (iVar6 < iVar14) {
            iVar6 = iVar14;
          }
          if (1000000 < iVar6) {
LAB_0c612f84:
            do {
              FUN_0c6124b0(uVar10,0xf4308,1);
              FUN_0c611ff0(uVar10,0x2cb3a954);
LAB_0c612f96:
              puVar13 = (undefined4 *)FUN_0c61ce70(uVar10);
LAB_0c612d5e:
              iVar14 = *(int *)(*piVar16 + 0xc);
              uVar15 = (uint)*(byte *)(iVar14 + 8);
              bVar1 = *(byte *)(iVar14 + 6);
              uVar12 = (*(int *)(uVar10 + 0xc) - (int)piVar16 >> 4) - 1;
              if ((int)uVar15 < *(int *)(uVar10 + 0x1c) - *(int *)(uVar10 + 0xc) >> 4)
              goto LAB_0c612dd6;
              piVar16 = (int *)((int)piVar16 - *(int *)(uVar10 + 0x20));
              if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
                FUN_0c6165e4(uVar10);
              }
              iVar6 = *(int *)(uVar10 + 100) * 2;
              if (1000000 < *(int *)(uVar10 + 100)) {
LAB_0c612f7c:
                FUN_0c61230c(uVar10,5);
                goto LAB_0c612f84;
              }
              if (999999 < iVar6) {
                iVar6 = 1000000;
              }
              iVar8 = uVar15 + (*(int *)(uVar10 + 0xc) - *(int *)(uVar10 + 0x20) >> 4) + 5;
              if (iVar8 < iVar6) {
                iVar8 = iVar6;
              }
              if (iVar8 < 0xf4241) {
                FUN_0c6124b0(uVar10,iVar8,1);
                piVar16 = (int *)((int)piVar16 + *(int *)(uVar10 + 0x20));
LAB_0c612dd6:
                *(undefined2 *)(puVar13 + 8) = uVar4;
                puVar13[4] = *(undefined4 *)(iVar14 + 0x34);
                *puVar13 = piVar16;
                puVar13[1] = piVar16 + (uVar15 + 1) * 4;
                *(undefined2 *)((int)puVar13 + 0x22) = 0;
                *(undefined4 **)(uVar10 + 0x14) = puVar13;
                if ((int)uVar12 < (int)(uint)bVar1) {
                  do {
                    iVar14 = *(int *)(uVar10 + 0xc);
                    uVar12 = uVar12 + 1;
                    *(int *)(uVar10 + 0xc) = iVar14 + 0x10;
                    *(undefined1 *)(iVar14 + 8) = 0;
                  } while (bVar1 != uVar12);
                }
                FUN_0c620d10(uVar10,puVar13);
                return;
              }
            } while( true );
          }
          FUN_0c6124b0(uVar10,iVar6,1);
          piVar16 = (int *)((int)piVar16 + *(int *)(uVar10 + 0x20));
        }
        *(undefined2 *)(puVar13 + 8) = uVar4;
        *(undefined2 *)((int)puVar13 + 0x22) = 2;
        iVar14 = *(int *)(uVar10 + 0xc);
        *puVar13 = piVar16;
        puVar13[1] = iVar14 + 0x140;
        *(undefined4 **)(uVar10 + 0x14) = puVar13;
        if (*(int *)(uVar10 + 0x70) << 0x1f < 0) {
          FUN_0c612710(uVar10,0,0xffffffff,1,(*(int *)(uVar10 + 0xc) - (int)piVar16 >> 4) + -1);
        }
        uVar3 = (*pcVar11)(uVar10);
        FUN_0c612970(uVar10,puVar13,uVar3);
        return;
      }
      if (999999 < iVar8) {
        iVar8 = 1000000;
      }
      iVar6 = uVar12 + (iVar6 - *(int *)(param_1 + 0x20) >> 4) + 5;
      if (iVar6 < iVar8) {
        iVar6 = iVar8;
      }
      uVar4 = 1;
      iVar8 = param_1;
      if (1000000 < iVar6) goto LAB_0c612d10;
      FUN_0c6124b0(param_1);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c6165e4(param_1);
      }
    }
    iVar8 = param_4 * 0x10;
    iVar6 = *param_2;
    if ((int)uVar10 < param_4) goto LAB_0c612c88;
  }
  iVar7 = iVar6 + param_4 * 0x10;
  iVar8 = param_4;
  do {
    iVar8 = iVar8 + 1;
    *(undefined1 *)(iVar7 + 8) = 0;
    iVar7 = iVar7 + 0x10;
  } while (iVar8 <= (int)uVar10);
  iVar8 = uVar10 - param_4;
  if ((int)uVar10 < param_4) {
    iVar8 = 0;
  }
  iVar8 = (param_4 + 1 + iVar8) * 0x10;
LAB_0c612c88:
  param_2[1] = iVar6 + (uVar12 + 1) * 0x10;
  param_2[4] = *(int *)(iVar14 + 0x34);
  *(ushort *)((int)param_2 + 0x22) = *(ushort *)((int)param_2 + 0x22) | 0x10;
  *(int *)(param_1 + 0xc) = iVar6 + iVar8;
  return;
}


