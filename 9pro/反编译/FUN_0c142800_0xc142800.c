// FUN_0c142800 @ 0xc142800  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c142800(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  int *piVar16;
  longlong lVar17;
  int iStack_4c;
  int iStack_44;
  uint uStack_3c;
  int iStack_38;
  int aiStack_2c [2];
  
  iVar7 = param_2 + param_3 * 4;
  uVar15 = *(undefined4 *)(iVar7 + 0x130);
  iVar8 = param_3 * 0xc + param_2;
  if (*(char *)(iVar8 + 0x158) == '\x02') {
    *param_5 = 1;
    return 0;
  }
  if (*(char *)(iVar8 + 0x159) == '\0') {
    FUN_0c1242f4(param_1,0,1);
    if (extraout_r1 < 0) {
LAB_0c1429a2:
      FUN_0c12f298(param_1,0x2c6587ba);
      return 0x1c;
    }
    iVar8 = FUN_0c1419bc(param_1,param_2,param_3);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  iVar8 = param_3 * 0xc + param_2;
  while (uVar9 = (uint)*(byte *)(iVar8 + 0x159), uVar9 - 1 < 3) {
    lVar17 = FUN_0c1242f4(param_1,0,1);
    if (lVar17 < 0) goto LAB_0c1429a2;
    if (*(byte *)(iVar8 + 0x159) - 2 < 2) {
      if (*(byte *)(iVar8 + 0x159) == 3) {
        uVar4 = 0xffffffff;
        uVar2 = uVar15;
      }
      else {
        uVar4 = uVar15;
        uVar2 = 0xffffffff;
      }
      if (param_4 != 0) {
        lVar17 = 0;
      }
      iVar13 = FUN_0c451e08(uVar4,uVar2,(int)lVar17,(int)((ulonglong)lVar17 >> 0x20));
      if (iVar13 < 0) {
        piVar14 = (int *)nfc_app_bridge_sem_timedwait();
        uVar15 = 0x2c6587d1;
        iVar8 = *piVar14;
        goto LAB_0c142a06;
      }
      if (iVar13 == 0) {
        if (param_4 != 0) {
          *param_5 = 0;
          return 0;
        }
        goto LAB_0c1429a2;
      }
    }
    iVar13 = FUN_0c13ec4c(param_1,param_2,param_3);
    if (iVar13 != 0) {
      return iVar13;
    }
    if ((param_4 != 0) && (*(byte *)(iVar8 + 0x159) - 1 < 3)) {
      return 0;
    }
  }
  if (uVar9 == 4) {
    iVar13 = *(int *)(iVar8 + 0x15c);
    if (*(char *)(param_2 + 0xb0) == '\x02') {
      iVar8 = *(int *)(param_2 + 0x134) + 1;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      if (*(char *)(iVar8 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c142a46;
      bVar1 = *(byte *)(param_1 + 0x45d);
    }
    else {
LAB_0c142a46:
      bVar1 = *(byte *)(param_1 + 0x3fd);
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      iVar10 = 0;
      aiStack_2c[0] = 0;
      if (*(char *)(param_2 + 0xb0) == '\x02') {
        iVar8 = *(int *)(param_2 + 0x134) + 1;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        iVar10 = *(byte *)(iVar8 * 0xc + param_2 + 0x170) - 2;
        if (iVar10 != 0) {
          iVar10 = 1;
        }
      }
      iVar3 = (*pcRam200a19d0)(0x80);
      if (iVar3 == 0) {
        return 0x1b;
      }
      lv_gradient_get();
      if ((*(int *)(iVar13 + 0x428) == 0) || (*(char *)(*(int *)(iVar13 + 0x3f0) + 4) != '\0')) {
        iVar8 = -0x7100;
LAB_0c142a52:
        FUN_0c0afb62(iVar3);
LAB_0c142a58:
        (*pcRam200a19cc)(iVar3);
        uVar15 = 0x2c6587f6;
        iVar8 = -iVar8;
LAB_0c142a06:
        FUN_0c12f298(param_1,uVar15,iVar8);
        return 0x23;
      }
      if (*(char *)(*(int *)(iVar13 + 0x428) + 1) == '\x01') {
        iVar8 = -0x7080;
        goto LAB_0c142a52;
      }
      iVar8 = lv_barcode_update(iVar3);
      if (iVar8 != 0) {
        if (iVar8 != -0x7f00) goto LAB_0c142a52;
        goto LAB_0c142a58;
      }
      *(undefined1 *)(*(int *)(iVar13 + 0x428) + 1) = 1;
      bt_connection_state_change_callback(param_1);
      iVar8 = nuttx_audio_encode_open(param_1,param_2,iVar10,aiStack_2c);
      if (iVar8 == 0) {
        for (iVar8 = 0; iVar8 != *(int *)(param_1 + 0x484); iVar8 = iVar8 + 1) {
          if (aiStack_2c[0] == *(int *)(iVar8 * 0x5c + *(int *)(param_1 + 0x858) + 0xc)) {
            FUN_0c13d250();
            break;
          }
        }
      }
      if (iVar10 == 0) {
        iStack_4c = param_2 + 0x18c;
        uVar15 = *(undefined4 *)(param_2 + 0x5c);
      }
      else {
        iStack_4c = param_2 + 0x1c8;
        uVar15 = *(undefined4 *)(param_2 + 0xa4);
      }
      piVar14 = *(int **)(param_1 + 0x858);
      iVar8 = 0;
      if (piVar14 == (int *)0x0) {
        iStack_38 = 0;
      }
      else {
        iStack_44 = piVar14[5];
        iVar13 = (*pcRam200a1a04)(uVar15);
        if (iVar13 == 0) {
          iStack_38 = 0;
        }
        else {
          uStack_3c = *(byte *)(param_2 + 0x209) & 2;
          if (((*(byte *)(param_2 + 0x209) & 2) == 0) ||
             (uStack_3c = (*pcRam200a1a04)(*(undefined4 *)(param_2 + 0x74)), uStack_3c != 0)) {
            if ((int)((uint)*(byte *)(param_2 + 0x209) << 0x1d) < 0) {
              iVar11 = *(int *)(param_2 + 0x2d4);
            }
            else {
              iVar11 = -1;
            }
            iVar12 = *(int *)(param_1 + 0x74);
            if ((iVar12 == 0) || (-1 < *(int *)(iVar12 + 4) << 0x1b)) {
              piVar16 = (int *)(param_1 + 0x85c);
            }
            else {
              piVar16 = (int *)(iVar12 + 0x74);
            }
            uVar9 = 1;
            while (uVar9 < *(uint *)(param_1 + 0x484)) {
              piVar5 = (int *)(uVar9 * 0x5c + *(int *)(param_1 + 0x858));
              if (piVar5[3] == 0) goto LAB_0c142abe;
              uVar9 = uVar9 + 1;
              if (piVar5[5] < iStack_44) {
                piVar14 = piVar5;
                iStack_44 = piVar5[5];
              }
            }
            if (uVar9 == *(uint *)(param_1 + 0x484)) {
              FUN_0c13d250(piVar14);
            }
            else {
LAB_0c142abe:
              piVar14 = (int *)(uVar9 * 0x5c + *(int *)(param_1 + 0x858));
            }
            piVar14[3] = iVar3;
            piVar14[4] = 0;
            piVar14[5] = *piVar16;
            (*pcRam200a19cc)(*piVar14);
            (*pcRam200a19cc)(piVar14[1]);
            *piVar14 = iVar13;
            piVar14[1] = uStack_3c;
            piVar14[7] = iVar11;
            piVar16 = (int *)(param_2 + 0x2cc);
            if (iVar10 == 0) {
              piVar16 = (int *)(param_2 + 0x2d0);
            }
            piVar14[6] = *piVar16;
            piVar14[2] = **(int **)(param_2 + 0x230);
            iStack_38 = FUN_0c13d088(iStack_4c);
            if (iStack_38 != 0) goto LAB_0c142b70;
            FUN_0c13d1e0(piVar14 + 8);
            piVar14[3] = 0;
            (*pcRam200a19cc)(iVar13);
            (*pcRam200a19cc)(uStack_3c);
          }
          else {
            (*pcRam200a19cc)(iVar13);
            iStack_38 = 0;
          }
        }
        iVar8 = 0x1b;
      }
LAB_0c142b70:
      create_item(param_1);
      if (iStack_38 == 0) {
        FUN_0c0afb62(iVar3);
        (*pcRam200a19cc)(iVar3);
      }
      if (iVar8 != 0) {
        FUN_0c12f298(param_1,0x2c65881d);
        return iVar8;
      }
    }
  }
  else if (uVar9 != 5) {
    uVar6 = 0;
    goto LAB_0c142be2;
  }
  *(undefined1 *)(param_3 * 0xc + param_2 + 0x158) = 2;
  *(undefined4 *)(iVar7 + 0x148) = _FUN_0c142bfc;
  *(undefined4 *)(iVar7 + 0x150) = _FUN_0c142c00;
  uVar6 = 1;
LAB_0c142be2:
  *param_5 = uVar6;
  *(undefined1 *)(param_3 * 0xc + param_2 + 0x159) = 0;
  return 0;
}


