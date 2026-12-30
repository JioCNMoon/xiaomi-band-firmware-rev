// get_position_sun_bright @ 0xc18add0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_position_sun_bright(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  undefined8 uVar22;
  int *piStack_9c;
  int iStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  uint uStack_7c;
  int iStack_78;
  int aiStack_70 [3];
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined1 auStack_54 [48];
  
  FUN_0c06b0e8(7,0x2c671b5a,0x2c67cc51,*param_2);
  if (param_2 == (undefined4 *)0x2c673014) {
    if (*param_4 != '\x01') {
      return;
    }
    func_0x0c4349c0(auStack_54,0,0x2c);
    cVar1 = cRam200be260;
    uVar13 = cRam200be260 * 900;
    aiStack_70[0] = *(uint *)(param_4 + 0x10) + uVar13;
    aiStack_70[1] = ((int)uVar13 >> 0x1f) + (uint)CARRY4(*(uint *)(param_4 + 0x10),uVar13);
    FUN_0c06e72c(aiStack_70,auStack_54);
    iVar14 = 0;
    uStack_60 = 0;
    iStack_58 = 0;
    uStack_5c = 0x80;
    aiStack_70[0] = FUN_0c187d8e(auStack_54);
    aiStack_70[1] = *(int *)(param_4 + 8);
    uVar13 = *(uint *)(param_4 + 0xc);
    piVar8 = *(int **)(param_4 + 0x10);
    piVar3 = (int *)(uint)(byte)param_4[0x14];
    uVar16 = (uint)(byte)param_4[0x15];
    uStack_60 = CONCAT22(uStack_60._2_2_,*(undefined2 *)(param_4 + 0x14));
    uStack_60 = CONCAT13(cVar1,(undefined3)uStack_60);
    aiStack_70[2] = uVar13;
    piStack_64 = piVar8;
    FUN_0c06b0e8(6,0x2c671b6e,0x2c67cc51,aiStack_70[1],uVar13,piVar8,piVar3,uVar16);
    piStack_94 = (int *)0x0;
    piStack_90 = (int *)0x0;
    piStack_9c = (int *)0x0;
    iStack_98 = 0;
    piStack_8c = (int *)0x0;
    iVar4 = FUN_0c455f6c(&piStack_9c,&iStack_98);
    piVar2 = piStack_9c;
    iVar17 = iStack_98 / 0x1c;
    if (iVar4 == 0) {
      piVar19 = piVar3;
      uVar9 = uVar16;
      if (piStack_9c == (int *)0x0) {
        iVar14 = 0;
      }
      else if (iVar17 == 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        piVar15 = piStack_9c;
        for (iVar4 = 0; piVar19 = piVar3, uVar9 = uVar16, iVar4 < iVar17; iVar4 = iVar4 + 1) {
          if ((char)piVar15[5] < '\0') {
            uVar9 = piVar15[3];
            piVar19 = (int *)piVar15[2];
            piStack_84 = piStack_64;
            piStack_80 = piVar19;
            iVar10 = 0;
            uStack_88 = aiStack_70[2];
            uStack_7c = uVar9;
            uVar11 = uVar9;
            puVar18 = &uStack_88;
            uVar21 = aiStack_70[2];
            do {
              uVar5 = *puVar18;
              iVar10 = iVar10 + 1;
              if (uVar5 <= uVar21) {
                uVar21 = uVar5;
              }
              if (uVar11 < uVar5) {
                uVar11 = uVar5;
              }
              puVar18 = puVar18 + 1;
            } while (iVar10 != 4);
            if (uVar11 - uVar21 < (int)piStack_64 + ((uVar9 - aiStack_70[2]) - (int)piVar19)) {
              uVar13 = aiStack_70[2];
              piVar8 = piStack_64;
              FUN_0c06b0e8(6,0x2c671b9c,0x2c63fbc8,0x2c672fb4,aiStack_70[2],piStack_64,piVar19,uVar9
                          );
              piVar3 = piVar19;
              uVar16 = uVar9;
              if (uStack_60._3_1_ == *(char *)((int)piVar15 + 0x13)) {
                if ((((aiStack_70[0] == *piVar15) && (aiStack_70[1] == piVar15[1])) &&
                    (aiStack_70[2] == piVar15[2])) && (piStack_64 == (int *)piVar15[3])) {
                  piVar20 = piStack_90;
                  if ((((char)piVar15[4] == (char)uStack_60) &&
                      (uStack_60._1_1_ == *(char *)((int)piVar15 + 0x11))) ||
                     ((char)uStack_60 == '\0')) {
                    iVar14 = 0;
                    goto LAB_0c18afce;
                  }
                  if (uStack_60._1_1_ == '\0') {
                    iVar14 = 0;
                    goto LAB_0c18afce;
                  }
                }
                iVar14 = 1;
                *(byte *)(piVar15 + 5) = *(byte *)(piVar15 + 5) & 0x7f;
                if ((char)piVar15[4] == -1) {
                  uStack_60 = CONCAT31(uStack_60._1_3_,0xff);
                }
                if (*(char *)((int)piVar15 + 0x11) == -1) {
                  uStack_60._0_2_ = CONCAT11(0xff,(char)uStack_60);
                }
              }
            }
          }
          piVar15 = piVar15 + 7;
        }
      }
      if (piStack_90 == piStack_8c) {
        uVar16 = (int)piStack_90 - (int)piStack_94;
        iVar4 = ((int)uVar16 >> 2) * -0x49249249;
        uVar22 = CONCAT44(_watchface_config_add_new_watchface,iVar4 + 1U);
        if (_watchface_config_add_new_watchface < iVar4 + 1U) {
          uVar22 = FUN_0c064b80();
        }
        uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((uVar16 < 0x7fffffd5) && (uVar11 = iVar4 << 1, (uint)(iVar4 << 1) < (uint)uVar22)) {
          uVar11 = (uint)uVar22;
        }
        bt_drv_reg_op_set_sleep_duration(&uStack_88,uVar11);
        if (piStack_80 != (int *)0x0) {
          piVar15 = aiStack_70;
          piVar3 = piStack_80;
          do {
            iVar4 = *piVar15;
            iVar10 = piVar15[1];
            piVar15 = piVar15 + 2;
            *piVar3 = iVar4;
            piVar3[1] = iVar10;
            piVar3 = piVar3 + 2;
          } while (piVar15 != &iStack_58);
          *piVar3 = *piVar15;
        }
        piStack_80 = piStack_80 + 7;
        FUN_0c187582(&piStack_94,&uStack_88);
        for (; piStack_84 != piStack_80; piStack_80 = piStack_80 + -7) {
        }
        piVar20 = piStack_90;
        if (uStack_88 != 0) {
          FUN_0c4908d4(uStack_88,uStack_7c - uStack_88);
          piVar20 = piStack_90;
        }
      }
      else {
        piVar20 = piStack_90 + 7;
        if (piStack_90 != (int *)0x0) {
          piVar3 = aiStack_70;
          do {
            iVar4 = *piVar3;
            iVar10 = piVar3[1];
            piVar3 = piVar3 + 2;
            *piStack_90 = iVar4;
            piStack_90[1] = iVar10;
            piStack_90 = piStack_90 + 2;
          } while (piVar3 != &iStack_58);
          *piStack_90 = *piVar3;
        }
      }
LAB_0c18afce:
      piStack_90 = piVar20;
      iVar4 = ((int)piStack_90 - (int)piStack_94 >> 2) * -0x49249249;
      piVar3 = piStack_94;
      if (iVar4 == 0) {
        FUN_0c06b0e8(6,0x2c671bc9,0x2c67cc51,1,uVar13,piVar8,piVar19,uVar9);
        FUN_0c070790(piVar2);
      }
      else {
LAB_0c18afe0:
        iVar10 = clearExcept(0x2c671bdf,6,0x1b6);
        piVar2 = piStack_9c;
        if (iVar10 < 0) {
          FUN_0c070790(piStack_9c);
          puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c671c06,0x2c67cc51,*puVar6);
        }
        else {
          if ((iVar14 == 0) ||
             (iVar7 = FUN_0c18ad54(iVar10,piStack_9c,iVar17 * 0x1c,0,0x18,0), -1 < iVar7)) {
            FUN_0c070790(piVar2);
            piStack_9c = (int *)0x0;
            FUN_0c06b0e8(6,0x2c671c27,0x2c67cc51,piVar3,iVar4);
            iVar7 = iVar17 * 0x1c + 0x18;
            iVar4 = FUN_0c18ad54(iVar10,piVar3,iVar4 * 0x1c,iVar7,iVar7,0);
            if (iVar4 < 0) {
              FUN_0c2fdba4(iVar10);
              uVar12 = 0x2c671c37;
            }
            else {
              iVar4 = (int)piStack_90 - (int)piStack_94;
              func_0x0c4349c0(&uStack_88,0,0x18);
              uStack_88 = CONCAT22(uStack_88._2_2_,0x4955);
              piStack_84 = (int *)0xffffffff;
              piStack_80 = (int *)FUN_0c187bc0();
              uStack_7c = 0x1c0000;
              uStack_88 = CONCAT22(0x1501,(undefined2)uStack_88);
              iStack_78 = (iVar4 >> 2) * -0x49249249 + iVar17;
              iVar4 = FUN_0c18ad54(iVar10,&uStack_88,0x18,0,0,0);
              if (iVar4 == 0) {
                FUN_0c06b0e8(6,0x2c671c59,0x2c67cc51,iVar14);
                FUN_0c2fdba4(iVar10);
                goto LAB_0c18b0a6;
              }
              FUN_0c2fdba4(iVar10);
              uVar12 = 0x2c671c48;
            }
          }
          else {
            FUN_0c070790(piVar2);
            FUN_0c2fdba4(iVar10);
            uVar12 = 0x2c671c18;
          }
          FUN_0c06b0e8(3,uVar12,0x2c67cc51);
        }
      }
    }
    else if ((iVar4 == -8) || (iVar4 == -5)) {
      piVar3 = aiStack_70;
      iVar4 = 1;
      goto LAB_0c18afe0;
    }
LAB_0c18b0a6:
    FUN_0c187518(&piStack_94);
    iVar14 = FUN_0c0e0d04(aiStack_70);
    if (iVar14 == 0) goto LAB_0c18b0bc;
  }
  else {
    if (param_2 != (undefined4 *)0x2c673054) {
      if (param_2 != (undefined4 *)0x2c67305c) {
        return;
      }
      if (param_4[0xd] != '\x03') {
        return;
      }
      FUN_0c06b0e8(6,0x2c671c74,0x2c67cc51);
      goto LAB_0c18b0bc;
    }
    FUN_0c06b0e8(6,0x2c671c6b,0x2c67cc51);
  }
  FUN_0c482c28();
LAB_0c18b0bc:
  FUN_0c48339c(*(undefined4 *)(param_1 + 0x10));
  return;
}


