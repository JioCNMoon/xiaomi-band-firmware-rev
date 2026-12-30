// FUN_0c0e2248 @ 0xc0e2248  (thumb)

undefined4 FUN_0c0e2248(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint extraout_r1;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  byte bVar15;
  undefined8 uVar17;
  undefined4 uVar16;
  
  piVar13 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  piVar14 = piVar13 + 1;
  lv_cache_entry_dec_ref(piVar14);
  uVar6 = extraout_r1;
  switch(param_2) {
  case 0x3f00:
    iVar4 = *piVar13;
    uVar16 = *(undefined4 *)(iVar4 + 0x2c);
    uVar8 = *(undefined4 *)(iVar4 + 0x30);
    uVar10 = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)param_3 = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(param_3 + 2) = uVar16;
    *(undefined4 *)(param_3 + 4) = uVar8;
    *(undefined4 *)(param_3 + 6) = uVar10;
    goto LAB_0c0e22ac;
  case 0x3f01:
    uVar2 = *param_3;
    uVar9 = (uint)uVar2;
    puVar5 = (undefined4 *)*piVar13;
    if (uVar9 < 8) {
      if (uVar9 == 1) {
        if ((5 < param_3[8] - 8) || (-1 < (int)(((uint)puVar5[10] >> (param_3[8] & 0xff)) << 0x1f)))
        goto LAB_0c0e2310;
      }
      else {
        uVar6 = ((uint)puVar5[10] >> (uVar9 & 0xff)) << 0x1f;
        if ((-1 < (int)uVar6) && (uVar9 == 0)) {
          if (-1 < (int)(puVar5[10] << 0x1e)) goto LAB_0c0e2310;
          param_3[0xc] = 0;
          param_3[0xd] = 0;
          param_3[0xe] = 0;
          param_3[0xf] = 0;
          param_3[0xb] = uVar2;
          param_3[0x10] = uVar2;
          *param_3 = 1;
          uVar6 = (uint)param_3[8] * -0x55555555;
          param_3[10] = param_3[9] / 6 + param_3[8] / 3;
          param_3[8] = 10;
          param_3[9] = 0x32;
        }
      }
      iVar4 = (int)(short)param_3[1];
      if (iVar4 == -1) {
        iVar7 = piVar13[5];
        if (0 < iVar7) {
          iVar4 = 0;
          iVar12 = piVar13[6];
          do {
            piVar1 = (int *)(iVar12 + 0x2c);
            iVar12 = iVar12 + 0x30;
            if (*piVar1 == 0) {
              if (iVar4 < iVar7) {
                param_3[1] = (ushort)iVar4;
                goto LAB_0c0e241a;
              }
              break;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != iVar7);
        }
        uVar17 = CONCAT44(iVar7,0xffffffe4);
        goto LAB_0c0e228c;
      }
      if ((-1 < iVar4) && (iVar4 < piVar13[5])) {
        uVar6 = piVar13[6];
        iVar7 = uVar6 + iVar4 * 0x30;
        iVar12 = *(int *)(iVar7 + 0x2c);
        if (iVar12 != 0) {
          if (param_1 != iVar12) goto LAB_0c0e2468;
          uVar9 = (uint)*(ushort *)(uVar6 + iVar4 * 0x30);
          uVar6 = (uint)*param_3;
          if ((uVar9 == uVar6) &&
             ((uVar9 != 1 || (uVar6 = (uint)param_3[8], uVar6 == *(ushort *)(iVar7 + 0x10))))) {
LAB_0c0e241a:
            uVar17 = (*(code *)*puVar5)(puVar5,param_3);
            if (-1 < (int)uVar17) {
              puVar5 = (undefined4 *)(piVar13[6] + iVar4 * 0x30);
              uVar16 = *(undefined4 *)(param_3 + 2);
              uVar8 = *(undefined4 *)(param_3 + 4);
              uVar10 = *(undefined4 *)(param_3 + 6);
              *puVar5 = *(undefined4 *)param_3;
              puVar5[1] = uVar16;
              puVar5[2] = uVar8;
              puVar5[3] = uVar10;
              uVar16 = *(undefined4 *)(param_3 + 10);
              uVar8 = *(undefined4 *)(param_3 + 0xc);
              uVar10 = *(undefined4 *)(param_3 + 0xe);
              puVar5[4] = *(undefined4 *)(param_3 + 8);
              puVar5[5] = uVar16;
              puVar5[6] = uVar8;
              puVar5[7] = uVar10;
              uVar16 = *(undefined4 *)(param_3 + 0x12);
              uVar17 = CONCAT44(uVar16,(int)uVar17);
              uVar8 = *(undefined4 *)(param_3 + 0x14);
              puVar5[8] = *(undefined4 *)(param_3 + 0x10);
              puVar5[9] = uVar16;
              puVar5[10] = uVar8;
              *(int *)(piVar13[6] + iVar4 * 0x30 + 0x2c) = param_1;
            }
            goto LAB_0c0e228c;
          }
        }
      }
    }
    goto LAB_0c0e2310;
  case 0x3f02:
    iVar4 = *piVar13;
    if ((-1 < (int)param_3) && ((int)param_3 < piVar13[5])) {
      iVar7 = *(int *)(piVar13[6] + (int)param_3 * 0x30 + 0x2c);
      if (iVar7 != 0) {
        if (param_1 == iVar7) {
          bVar15 = 0;
          bVar3 = (bool)isCurrentModePrivileged();
          if (bVar3) {
            uVar16 = getBasePriority();
            bVar15 = (byte)uVar16;
          }
          bVar3 = (bool)isCurrentModePrivileged();
          if (bVar3) {
            setBasePriority(0x80);
          }
          (**(code **)(iVar4 + 8))(iVar4,param_3,0);
          bVar3 = (bool)isCurrentModePrivileged();
          if (bVar3) {
            setBasePriority((uint)bVar15);
          }
          *(undefined4 *)(piVar13[6] + (int)param_3 * 0x30 + 0x2c) = 0;
          if (*(code **)(iVar4 + 4) != (code *)0x0) {
            uVar17 = (**(code **)(iVar4 + 4))(iVar4,param_3);
            if ((int)uVar17 < 0) {
              *(int *)(piVar13[6] + (int)param_3 * 0x30 + 0x2c) = param_1;
            }
            goto LAB_0c0e228c;
          }
          goto LAB_0c0e22ac;
        }
LAB_0c0e2468:
        uVar17 = CONCAT44(uVar6,0xfffffff3);
        goto LAB_0c0e228c;
      }
    }
LAB_0c0e2310:
    uVar17 = CONCAT44(uVar6,0xffffffea);
    goto LAB_0c0e228c;
  case 0x3f03:
    *(int *)param_3 = piVar13[5];
LAB_0c0e22ac:
    FUN_0c12697c(piVar14);
    return 0;
  case 0x3f04:
    iVar4 = *piVar13;
    pcVar11 = *(code **)(iVar4 + 0x18);
    break;
  case 0x3f05:
    iVar4 = *piVar13;
    pcVar11 = *(code **)(iVar4 + 0x20);
    break;
  case 0x3f06:
    iVar4 = *piVar13;
    pcVar11 = *(code **)(iVar4 + 0x1c);
    break;
  default:
    pcVar11 = *(code **)(*piVar13 + 0x24);
    if (pcVar11 == (code *)0x0) {
      uVar17 = CONCAT44(extraout_r1,0xffffffe7);
    }
    else {
      uVar17 = (*pcVar11)(*piVar13,param_2,param_3,pcVar11,param_4);
    }
    goto LAB_0c0e228c;
  }
  if (pcVar11 == (code *)0x0) {
    uVar17 = CONCAT44(extraout_r1,0xffffff76);
  }
  else {
    uVar17 = (*pcVar11)(iVar4,param_3);
  }
LAB_0c0e228c:
  FUN_0c12697c(piVar14,(int)((ulonglong)uVar17 >> 0x20));
  return (int)uVar17;
}


