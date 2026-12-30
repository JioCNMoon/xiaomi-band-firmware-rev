// FUN_0c840a1c @ 0xc840a1c  (thumb)

void FUN_0c840a1c(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  if (*(short *)((int)param_2 + 6) == 0) {
    return;
  }
  uVar16 = (uint)*(ushort *)((int)param_1 + 6);
  puVar11 = (ushort *)*param_2;
  if (uVar16 != 0) {
    if (puVar11 != (ushort *)0x0) {
      uVar3 = 0;
      uVar15 = (uint)*puVar11;
      iVar10 = *param_1;
      uVar12 = uVar15 & 0xfff | (uint)puVar11[1] << 0x10;
      iVar2 = uVar16 - 1;
      do {
        while( true ) {
          uVar7 = (int)(iVar2 + uVar3) / 2;
          uVar4 = *(ushort *)(iVar10 + uVar7 * 8) & 0xfff |
                  (uint)*(ushort *)(iVar10 + uVar7 * 8 + 2) << 0x10;
          if (uVar12 == uVar4) goto LAB_0c840a86;
          if (uVar12 <= uVar4) break;
          uVar3 = uVar7 + 1;
          if (iVar2 < (int)uVar3) goto LAB_0c840a84;
        }
        iVar2 = uVar7 - 1;
      } while ((int)uVar3 <= iVar2);
LAB_0c840a84:
      uVar7 = ~uVar3;
LAB_0c840a86:
      if ((int)uVar7 < 0) {
        FUN_0c840890(param_1,~uVar7 & 0xffff,puVar11);
        uVar7 = -uVar7;
      }
      else {
        if (uVar16 < uVar7) {
LAB_0c840cd2:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc840cd6);
          (*pcVar1)();
        }
        iVar2 = iVar10 + uVar7 * 8;
        if (((int)(uint)*(ushort *)(iVar10 + uVar7 * 8) >> 0xc == 5) &&
           (piVar9 = *(int **)(iVar2 + 4), piVar9 != (int *)0x0)) {
          if (*piVar9 == 0) {
LAB_0c840cac:
            FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
            FUN_0c124180(0x2cc9c574,0x60,0);
            goto LAB_0c840cd2;
          }
          iVar5 = *piVar9 + -1;
          *piVar9 = iVar5;
          if (iVar5 < 1) {
            aod_alarm_cb();
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          uVar15 = (uint)*puVar11;
        }
        if (((int)uVar15 >> 0xc == 5) && (piVar9 = *(int **)(puVar11 + 2), piVar9 != (int *)0x0)) {
          if (piVar9 == (int *)0xbebebebe) {
            FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
            piVar9 = *(int **)(puVar11 + 2);
          }
          *piVar9 = *piVar9 + 1;
        }
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(puVar11 + 2);
        *(ushort *)(iVar10 + uVar7 * 8) = *puVar11;
      }
      uVar16 = (uint)*(ushort *)((int)param_1 + 6);
      uVar3 = (uint)*(ushort *)((int)param_2 + 6);
      if ((int)uVar7 < (int)uVar16) {
        uVar12 = 1;
        do {
          while( true ) {
            if ((int)uVar3 <= (int)uVar12) {
              return;
            }
            if (uVar7 <= uVar16) break;
LAB_0c840ad8:
            uVar7 = uVar7 + 1;
            if ((int)uVar16 <= (int)uVar7) goto LAB_0c840b5a;
          }
          iVar2 = *param_1;
          iVar10 = iVar2 + uVar7 * 8;
          if (uVar3 < uVar12) goto LAB_0c840ad8;
          iVar14 = *param_2;
          iVar5 = uVar12 * 8;
          iVar13 = iVar14 + uVar12 * 8;
          if ((iVar10 == 0) || (iVar13 == 0)) goto LAB_0c840ad8;
          uVar15 = (uint)*(ushort *)(iVar2 + uVar7 * 8);
          uVar4 = (uint)*(ushort *)(iVar14 + iVar5);
          uVar6 = uVar15 & 0xfff | (uint)*(ushort *)(iVar10 + 2) << 0x10;
          uVar17 = uVar4 & 0xfff | (uint)*(ushort *)(iVar13 + 2) << 0x10;
          if (uVar17 == uVar6) {
            if (((int)uVar15 >> 0xc == 5) && (piVar9 = *(int **)(iVar10 + 4), piVar9 != (int *)0x0))
            {
              if (*piVar9 == 0) goto LAB_0c840cac;
              iVar8 = *piVar9 + -1;
              *piVar9 = iVar8;
              if (iVar8 < 1) {
                aod_alarm_cb();
                *(undefined4 *)(iVar10 + 4) = 0;
              }
              uVar4 = (uint)*(ushort *)(iVar14 + iVar5);
            }
            if (((int)uVar4 >> 0xc == 5) && (piVar9 = *(int **)(iVar13 + 4), piVar9 != (int *)0x0))
            {
              if (piVar9 == (int *)0xbebebebe) {
                FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
                piVar9 = *(int **)(iVar13 + 4);
              }
              *piVar9 = *piVar9 + 1;
            }
            *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar13 + 4);
            uVar12 = uVar12 + 1;
            *(undefined2 *)(iVar2 + uVar7 * 8) = *(undefined2 *)(iVar14 + iVar5);
            uVar3 = (uint)*(ushort *)((int)param_2 + 6);
            uVar16 = (uint)*(ushort *)((int)param_1 + 6);
            goto LAB_0c840ad8;
          }
          if (uVar6 <= uVar17) goto LAB_0c840ad8;
          FUN_0c840890(param_1,uVar7 & 0xffff,iVar13);
          uVar16 = (uint)*(ushort *)((int)param_1 + 6);
          uVar7 = uVar7 + 1;
          uVar3 = (uint)*(ushort *)((int)param_2 + 6);
          uVar12 = uVar12 + 1;
        } while ((int)uVar7 < (int)uVar16);
LAB_0c840b5a:
        if ((int)uVar3 <= (int)uVar12) {
          return;
        }
        uVar16 = uVar3 - uVar12 & 0xffff;
        if (uVar16 == 0) {
          return;
        }
        iVar2 = *param_2 + uVar12 * 8;
      }
      else {
        if (uVar3 < 2) {
          return;
        }
        iVar2 = *param_2 + 8;
        uVar16 = uVar3 - 1 & 0xffff;
      }
      FUN_0c8404b8(param_1,iVar2,uVar16);
      return;
    }
    FUN_0c85475c(3,0x2cc960e0,0x2cca3234,0xd2,0x2cca3294,0x2cca3254,0x2cb343d8,0x2cca323c);
    param_1 = (int *)FUN_0c124180(0x2cca31c8,0xd2,0);
  }
  FUN_0c8404b8(param_1,puVar11);
  return;
}


