// FUN_0c840a5c @ 0xc840a5c  (thumb)

void FUN_0c840a5c(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r5;
  ushort *unaff_r6;
  int iVar9;
  int *unaff_r7;
  uint unaff_r8;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int unaff_r11;
  uint in_r12;
  uint uVar14;
  uint in_lr;
  uint uVar15;
  
  while( true ) {
    uVar7 = param_4 / 2;
    uVar4 = *(ushort *)(unaff_r5 + uVar7 * 8) & 0xfff |
            (uint)*(ushort *)(unaff_r5 + uVar7 * 8 + 2) << 0x10;
    if (unaff_r8 == uVar4) break;
    if (uVar4 < unaff_r8) {
      param_2 = uVar7 + 1;
      if (param_1 < (int)param_2) {
LAB_0c840a84:
        uVar7 = ~param_2;
        break;
      }
    }
    else {
      param_1 = uVar7 - 1;
      if (param_1 < (int)param_2) goto LAB_0c840a84;
    }
    param_4 = param_1 + param_2;
  }
  if ((int)uVar7 < 0) {
    FUN_0c840890();
    uVar7 = -uVar7;
  }
  else {
    if (in_lr < uVar7) {
LAB_0c840cd2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc840cd6);
      (*pcVar1)();
    }
    iVar10 = unaff_r5 + uVar7 * 8;
    if (((int)(uint)*(ushort *)(unaff_r5 + uVar7 * 8) >> 0xc == 5) &&
       (piVar8 = *(int **)(iVar10 + 4), piVar8 != (int *)0x0)) {
      if (*piVar8 == 0) {
LAB_0c840cac:
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
        FUN_0c124180(0x2cc9c574,0x60,0);
        goto LAB_0c840cd2;
      }
      iVar9 = *piVar8 + -1;
      *piVar8 = iVar9;
      if (iVar9 < 1) {
        aod_alarm_cb();
        *(undefined4 *)(iVar10 + 4) = 0;
      }
      in_r12 = (uint)*unaff_r6;
    }
    if (((int)in_r12 >> 0xc == 5) && (piVar8 = *(int **)(unaff_r6 + 2), piVar8 != (int *)0x0)) {
      if (piVar8 == (int *)0xbebebebe) {
        FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
        piVar8 = *(int **)(unaff_r6 + 2);
      }
      *piVar8 = *piVar8 + 1;
    }
    *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(unaff_r6 + 2);
    *(ushort *)(unaff_r5 + uVar7 * 8) = *unaff_r6;
  }
  uVar4 = (uint)*(ushort *)(unaff_r11 + 6);
  uVar14 = (uint)*(ushort *)(unaff_r7[3] + 6);
  if ((int)uVar7 < (int)uVar4) {
    uVar13 = 1;
    unaff_r7[2] = unaff_r11;
    do {
      while( true ) {
        if ((int)uVar14 <= (int)uVar13) {
          return;
        }
        if (uVar7 <= uVar4) break;
LAB_0c840ad8:
        uVar7 = uVar7 + 1;
        if ((int)uVar4 <= (int)uVar7) goto LAB_0c840b5a;
      }
      iVar10 = *(int *)unaff_r7[2];
      iVar9 = iVar10 + uVar7 * 8;
      if (uVar14 < uVar13) goto LAB_0c840ad8;
      iVar12 = *(int *)unaff_r7[3];
      *unaff_r7 = uVar13 * 8;
      iVar11 = iVar12 + uVar13 * 8;
      if ((iVar9 == 0) || (iVar11 == 0)) goto LAB_0c840ad8;
      uVar2 = *(ushort *)(iVar9 + 2);
      unaff_r7[1] = (uint)*(ushort *)(iVar10 + uVar7 * 8);
      uVar3 = (uint)*(ushort *)(iVar12 + uVar13 * 8);
      uVar5 = unaff_r7[1] & 0xfffU | (uint)uVar2 << 0x10;
      uVar15 = uVar3 & 0xfff | (uint)*(ushort *)(iVar11 + 2) << 0x10;
      if (uVar15 == uVar5) {
        if ((unaff_r7[1] >> 0xc == 5) && (piVar8 = *(int **)(iVar9 + 4), piVar8 != (int *)0x0)) {
          if (*piVar8 == 0) goto LAB_0c840cac;
          iVar6 = *piVar8 + -1;
          *piVar8 = iVar6;
          if (iVar6 < 1) {
            aod_alarm_cb();
            *(undefined4 *)(iVar9 + 4) = 0;
          }
          uVar3 = (uint)*(ushort *)(iVar12 + *unaff_r7);
        }
        if (((int)uVar3 >> 0xc == 5) && (piVar8 = *(int **)(iVar11 + 4), piVar8 != (int *)0x0)) {
          if (piVar8 == (int *)0xbebebebe) {
            FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
            piVar8 = *(int **)(iVar11 + 4);
          }
          *piVar8 = *piVar8 + 1;
        }
        iVar6 = unaff_r7[3];
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar11 + 4);
        uVar13 = uVar13 + 1;
        *(undefined2 *)(iVar10 + uVar7 * 8) = *(undefined2 *)(iVar12 + *unaff_r7);
        uVar14 = (uint)*(ushort *)(iVar6 + 6);
        uVar4 = (uint)*(ushort *)(unaff_r7[2] + 6);
        goto LAB_0c840ad8;
      }
      if (uVar5 <= uVar15) goto LAB_0c840ad8;
      iVar10 = unaff_r7[2];
      FUN_0c840890(iVar10,uVar7 & 0xffff,iVar11);
      uVar4 = (uint)*(ushort *)(iVar10 + 6);
      uVar7 = uVar7 + 1;
      uVar14 = (uint)*(ushort *)(unaff_r7[3] + 6);
      uVar13 = uVar13 + 1;
    } while ((int)uVar7 < (int)uVar4);
LAB_0c840b5a:
    unaff_r11 = unaff_r7[2];
    if ((int)uVar14 <= (int)uVar13) {
      return;
    }
    uVar7 = uVar14 - uVar13 & 0xffff;
    if (uVar7 == 0) {
      return;
    }
    iVar10 = *(int *)unaff_r7[3] + uVar13 * 8;
  }
  else {
    if (uVar14 < 2) {
      return;
    }
    iVar10 = *(int *)unaff_r7[3] + 8;
    uVar7 = uVar14 - 1 & 0xffff;
  }
  FUN_0c8404b8(unaff_r11,iVar10,uVar7);
  return;
}


