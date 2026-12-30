// FUN_0c4c8948 @ 0xc4c8948  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4c8258) */
/* WARNING: Removing unreachable block (ram,0x0c4c829e) */
/* WARNING: Removing unreachable block (ram,0x0c4c8270) */
/* WARNING: Removing unreachable block (ram,0x0c4c8276) */
/* WARNING: Removing unreachable block (ram,0x0c4c84bc) */
/* WARNING: Removing unreachable block (ram,0x0c4c849e) */
/* WARNING: Removing unreachable block (ram,0x0c4c84a6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8576) */
/* WARNING: Removing unreachable block (ram,0x0c4c85ce) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c4c8948(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  code *pcStack_1c;
  
  uVar4 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b0554,param_3);
  }
  uVar4 = FUN_0c4cd4ac(param_1);
  if (uVar4 == 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar7 == 0) {
      return 0;
    }
    uVar2 = 0x2c7b04e8;
    goto code_r0x0c0ec318;
  }
  piVar11 = *(int **)(uVar4 + 0x55c);
  if (piVar11 == (int *)0x0) {
    return uVar4;
  }
  if (param_3 == 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar7 == 0) {
      return 0;
    }
    uVar2 = 0x2c7b058c;
    goto code_r0x0c0ec318;
  }
  if (piVar11[4] != param_3) {
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar2 = 0x2c7b05b8;
    goto code_r0x0c0ec318;
  }
  uVar4 = *(uint *)(param_3 + 0x20);
  if (uVar4 != 0) {
    uVar4 = FUN_0c0e0aa0();
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  if (param_2 < 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar7 != 0) {
      draw_alipay_select_list(0x2c7b05f4,param_2);
    }
    uVar2 = 0xffffffff;
LAB_0c4c8a0e:
    unlock_timeout_handler(param_3,uVar2);
    *(undefined1 *)(piVar11 + 2) = 0;
  }
  else {
    if (param_2 != 0) {
      return uVar4;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      iVar7 = piVar11[4];
      draw_alipay_select_list
                (0x2c7b061c,*(undefined2 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0xe),
                 *(undefined2 *)(iVar7 + 0xc));
    }
    iVar7 = piVar11[4];
    if ((*(ushort *)(iVar7 + 0xc) <= *(ushort *)(iVar7 + 0xe)) &&
       (*(ushort *)(iVar7 + 0xe) == *(ushort *)(iVar7 + 0x10))) {
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b0664);
      }
      uVar2 = 0;
      goto LAB_0c4c8a0e;
    }
    *(ushort *)(iVar7 + 0x10) = *(ushort *)(iVar7 + 0x10) + 1;
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b0418);
    }
    if ((piVar11 == (int *)0x0) || (iVar7 = piVar11[4], iVar7 == 0)) {
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (uVar4 < 4) {
        return uVar4;
      }
      uVar2 = 0x2c7b043c;
      goto code_r0x0c0ec318;
    }
    if ((char)piVar11[2] == '\x02') {
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (uVar4 < 4) {
        return uVar4;
      }
      uVar2 = 0x2c7b0468;
      goto code_r0x0c0ec318;
    }
    uVar4 = *(uint *)(iVar7 + 0x1c);
    if (uVar4 != 0) {
      uVar4 = FUN_0c4c80f4();
      iVar7 = piVar11[4];
    }
    *(short *)(iVar7 + 0xe) = *(short *)(iVar7 + 0xe) + 1;
    if (*(ushort *)(piVar11[4] + 0xc) < *(ushort *)(piVar11[4] + 0xe)) {
      return uVar4;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b0488,*(undefined2 *)(piVar11[4] + 0xe));
    }
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b02b0);
    }
    if (piVar11 == (int *)0x0) {
      iVar7 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar7 == 0) {
        return 0;
      }
      uVar2 = 0x2c7b02d4;
      goto code_r0x0c0ec318;
    }
    piVar8 = (int *)piVar11[4];
    if (piVar8 == (int *)0x0) {
      iVar7 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar7 == 0) {
        return 0;
      }
      uVar2 = 0x2c7b0308;
      goto code_r0x0c0ec318;
    }
    if ((char)piVar11[2] == '\x02') {
      iVar7 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar7 == 0) {
        return 0;
      }
      uVar2 = 0x2c7b033c;
      goto code_r0x0c0ec318;
    }
    iVar7 = piVar8[7];
    if (iVar7 == 0) {
      iVar7 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar7 != 0) {
        draw_alipay_select_list(0x2c7b0364);
      }
      *(undefined1 *)(piVar11 + 2) = 0;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar7 + 8);
      if (uVar4 < 2) {
        sVar1 = *(short *)((int)piVar8 + 0xe);
        iVar10 = 4;
      }
      else {
        if (uVar4 == 4) {
          iVar10 = 4;
        }
        else if (uVar4 - 2 < 2) {
          iVar10 = 6;
        }
        else {
          iVar10 = 0;
        }
        sVar1 = *(short *)((int)piVar8 + 0xe);
      }
      iVar5 = iVar10;
      if (sVar1 == 1) {
        iVar5 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x18) + iVar10;
      }
      if ((short)piVar8[3] == sVar1) {
        iVar5 = iVar5 + 4;
      }
      uVar4 = *(int *)(iVar7 + 0x20) + iVar5;
      if (0xfff < uVar4) {
        uVar4 = 0x1000;
      }
      uVar12 = uVar4 - iVar5;
      iVar7 = hula_hoop(uVar4 + 0xc);
      piVar8[8] = iVar7;
      if (iVar7 == 0) {
        uVar4 = FUN_0c4ca1c8(0x2c7affb0);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7afff8,piVar8);
        }
        if (piVar8 != (int *)0x0) {
          *(undefined1 *)(piVar8[2] + 8) = 0;
          if (-1 < *piVar8) {
            FUN_0c0ec4b4();
            *piVar8 = -1;
          }
          if ((piVar8[7] == 0) || (*(int *)(piVar8[7] + 0x24) == 0)) {
            uVar4 = FUN_0c4ca1c8(0x2c7affb0);
            if (3 < uVar4) {
              draw_alipay_select_list(0x2c7b00d8);
            }
          }
          else {
            uVar4 = FUN_0c4ca1c8(0x2c7affb0);
            if (3 < uVar4) {
              draw_alipay_select_list(0x2c7b00a4,0xffffffff);
            }
            iVar7 = piVar8[7];
            iStack_28 = -1;
            (**(code **)(iVar7 + 0x24))
                      (*(undefined2 *)(*(int *)piVar8[2] + 0xe),*(undefined1 *)(iVar7 + 8),
                       *(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10));
            *(undefined4 *)(piVar8[7] + 0x24) = 0;
          }
          iVar7 = piVar8[7];
          if (iVar7 != 0) {
            if (*(int *)(iVar7 + 0xc) != 0) {
              FUN_0c0e0aa0();
              iVar7 = piVar8[7];
            }
            if (*(int *)(iVar7 + 0x14) != 0) {
              FUN_0c0e0aa0();
              iVar7 = piVar8[7];
            }
            FUN_0c0e0aa0(iVar7);
            piVar8[7] = 0;
          }
          if (piVar8[8] != 0) {
            FUN_0c0e0aa0();
            piVar8[8] = 0;
          }
          FUN_0c4c8018(piVar8);
          *(undefined4 *)(piVar8[2] + 0x10) = 0;
          uVar4 = FUN_0c070790(piVar8);
          return uVar4;
        }
        iVar7 = FUN_0c4ca1c8(0x2c7affb0);
        if (iVar7 == 0) {
          return 0;
        }
        uVar2 = 0x2c7b0024;
        goto code_r0x0c0ec318;
      }
      *(int *)(iVar7 + 4) = iVar10;
      *(undefined4 *)(piVar8[8] + 8) = 0;
      *(int **)piVar8[8] = piVar8;
      iVar7 = piVar8[8];
      uVar4 = (uint)*(byte *)(piVar8[7] + 8);
      if ((uVar4 < 2) || (uVar4 == 4)) {
        *(short *)(iVar7 + 0xc) = (short)piVar8[3];
        *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)((int)piVar8 + 0xe);
        iVar7 = piVar8[8];
      }
      else if (uVar4 - 2 < 2) {
        *(undefined1 *)(iVar7 + 0xc) = 0;
        if (*(char *)(piVar8[7] + 8) == '\x02') {
          uVar6 = 0x81;
        }
        else {
          uVar6 = 0x82;
        }
        *(undefined1 *)(iVar7 + 0xd) = uVar6;
        *(short *)(iVar7 + 0xe) = (short)piVar8[3];
        *(undefined2 *)(iVar7 + 0x10) = *(undefined2 *)((int)piVar8 + 0xe);
        iVar7 = piVar8[8];
      }
      iVar7 = *(int *)(iVar7 + 4) + iVar7 + 0xc;
      if (*(short *)((int)piVar8 + 0xe) == 1) {
        uVar4 = FUN_0c4ca1c8(0x2c7affb0);
        if (4 < uVar4) {
          draw_alipay_select_list(0x2c7b0398,*(undefined4 *)(piVar8[7] + 0x10));
        }
        if (*(int *)(piVar8[7] + 0x10) != 0) {
          func_0x0c4349f0(*(int *)(piVar8[8] + 8) + iVar7,*(undefined4 *)(piVar8[7] + 0xc));
          *(int *)(piVar8[8] + 8) = *(int *)(piVar8[8] + 8) + *(int *)(piVar8[7] + 0x10);
        }
        uVar4 = FUN_0c4ca1c8(0x2c7affb0);
        if (4 < uVar4) {
          draw_alipay_select_list(0x2c7b03b8,*(undefined4 *)(piVar8[7] + 0x18));
        }
        if (*(int *)(piVar8[7] + 0x18) != 0) {
          func_0x0c4349f0(*(int *)(piVar8[8] + 8) + iVar7,*(undefined4 *)(piVar8[7] + 0x14));
          *(int *)(piVar8[8] + 8) = *(int *)(piVar8[8] + 8) + *(int *)(piVar8[7] + 0x18);
        }
      }
      if (uVar12 != 0) {
        uVar4 = FUN_0c4ca1c8(0x2c7affb0);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b03dc,uVar12,*piVar8);
        }
        iStack_28 = *piVar8;
        iStack_24 = *(int *)(piVar8[8] + 8) + iVar7;
        pcStack_1c = (code *)&UNK_0c548471;
        puStack_20 = (undefined4 *)uVar12;
        if (iStack_28 == 0x3f3f3f3f) {
          FUN_0c06b56e(0x200a095c);
          for (iVar7 = *(int *)(_FUN_0c0ec49c + 4); iVar7 != _FUN_0c0ec49c;
              iVar7 = *(int *)(iVar7 + 4)) {
            if (*(int *)(iVar7 + 0xc) == 0x3f3f3f3f) {
              FUN_0c03cc28(0x200a095c);
              puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x24));
              if (puStack_20 <= puVar9) {
                puVar9 = puStack_20;
              }
              func_0x0c4349f0(iStack_24,*(int *)(iVar7 + 0x1c) + *(int *)(iVar7 + 0x24),puVar9);
              *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + (int)puVar9;
              if (pcStack_1c == (code *)0x0) {
                return 0;
              }
              (*pcStack_1c)(iStack_28,puVar9);
              return 0;
            }
          }
          FUN_0c03cc28(0x200a095c);
        }
        else {
          puVar9 = (undefined4 *)FUN_0c071170(0x10);
          if (puVar9 != (undefined4 *)0x0) {
            func_0x0c4349f0(puVar9,&iStack_28,0x10);
            iVar7 = iRam200ba4d8;
            iStack_30 = puVar9[1];
            uStack_2c = puVar9[2];
            uRam200bb03c = *puVar9;
            uRam200baf84 = 6;
            uRam200bafa0 = 3;
            uRam200bafac = 0;
            uRam200bafb0 = 0;
            uRam200bafb4 = 0;
            uRam200bb038 = 0;
            puRam200bafa8 = &UNK_0c167b95;
            iRam200bafa4 = iRam200ba4d8;
            uRam200bb048 = 1;
            uRam200bb04c = 0x200bb084;
            puRam200baf80 = puVar9;
            func_0x0c4349f0(0x200bb084,&iStack_30,8);
            uRam200bb050 = 0xffffffff;
            uRam200bb054 = 0xffffffff;
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
            FUN_0c096d40(iVar7,0x200bb070,1,&UNK_0c11cea1,&UNK_0c11b9c1);
          }
        }
        return 0;
      }
      iVar7 = *piVar8;
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b01a4,iVar7);
      }
      iVar7 = FUN_0c4c80b4(iVar7);
      if (iVar7 == 0) {
        iVar7 = FUN_0c4ca1c8(0x2c7affb0);
        if (iVar7 == 0) {
          return 0;
        }
        uVar2 = 0x2c7b01d0;
        goto code_r0x0c0ec318;
      }
      piVar11 = *(int **)(iVar7 + 8);
      if (piVar11 == (int *)0x0) {
        iVar7 = FUN_0c4ca1c8(0x2c7affb0);
        if (iVar7 == 0) {
          return 0;
        }
        uVar2 = 0x2c7b01f4;
        goto code_r0x0c0ec318;
      }
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (2 < uVar4) {
        draw_alipay_select_list(0x2c7b0238);
      }
      iVar10 = *(int *)(iVar7 + 0x20);
      if (iVar10 != 0) {
        iVar10 = iVar10 + 0xc + *(int *)(iVar10 + 4);
        *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x20) =
             *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x20);
        uStack_34 = FUN_0c4c9888(iVar10,*(undefined4 *)(*(int *)(iVar7 + 0x20) + 8),
                                 *(undefined4 *)(iVar7 + 0x14));
        *(uint *)(iVar7 + 0x14) = uStack_34;
        if (*(short *)(iVar7 + 0xe) == *(short *)(iVar7 + 0xc)) {
          uStack_34 = ~uStack_34;
          func_0x0c4349f0(*(int *)(*(int *)(iVar7 + 0x20) + 8) + iVar10,&uStack_34,4);
          *(int *)(*(int *)(iVar7 + 0x20) + 8) = *(int *)(*(int *)(iVar7 + 0x20) + 8) + 4;
        }
        uVar4 = (uint)*(byte *)(*(int *)(iVar7 + 0x1c) + 8);
        if (uVar4 < 5) {
          uVar6 = *(undefined1 *)(uVar4 + 0x2c7b08f4);
        }
        else {
          uVar6 = 2;
        }
        uStack_34 = (uint)CONCAT11(2,uVar6);
        iVar10 = *(int *)(iVar7 + 0x20);
        iStack_30 = iVar10 + 0xc;
        puStack_20 = (undefined4 *)&UNK_0c548949;
        uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar10 + 4) +
                                  (short)*(undefined4 *)(iVar10 + 8));
        pcStack_1c = (code *)iVar7;
        uVar4 = FUN_0c4cc844(*piVar11);
        return uVar4;
      }
      iVar10 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar10 != 0) {
        draw_alipay_select_list(0x2c7b0288);
      }
      unlock_timeout_handler(iVar7,0xffffffff);
      *(undefined1 *)(piVar11 + 2) = 0;
    }
  }
  if (piVar11 != (int *)0x0) {
    FUN_0c0ec354(piVar11[1]);
    piVar8 = (int *)((int *)piVar11[3])[1];
    if ((int *)piVar11[3] != piVar8) {
      iVar7 = *piVar8;
      *(int *)piVar8[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar8[1];
      *piVar8 = 0;
      piVar8[1] = 0;
      activity_widget_create(piVar11[1]);
      uVar4 = (uint)*(byte *)(piVar8 + 2);
      if ((uVar4 < 2) || (uVar4 == 4)) {
        uVar12 = 0xffc;
      }
      else {
        uVar12 = 0xffa;
        if (1 < uVar4 - 2) {
          uVar12 = 0x1000;
        }
      }
      uVar4 = piVar8[7] + piVar8[4] + 4 + piVar8[6];
      uVar13 = uVar4 / uVar12;
      if (uVar4 != uVar12 * uVar13) {
        uVar13 = uVar13 + 1;
      }
      puVar9 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
      if (puVar9 == (undefined4 *)0x0) {
        return 0;
      }
      puVar3 = puVar9;
      if (puVar9 == puRam200ee41c) {
        puVar3 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
        FUN_0c0e0aa0(puVar9);
      }
      *(undefined2 *)((int)puVar3 + 0xe) = 1;
      puVar3[5] = 0xffffffff;
      *(undefined2 *)(puVar3 + 4) = 1;
      puVar3[2] = piVar11;
      puVar3[7] = piVar8;
      *(short *)(puVar3 + 3) = (short)uVar13;
      puRam200ee41c = puVar3;
      uVar2 = notification_reply_sms_data_init();
      puVar3[6] = uVar2;
      uVar4 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar4) {
        puStack_20 = puVar3;
        draw_alipay_select_list(0x2c7b0164,0x2c7b092c,piVar8[7],uVar13);
      }
      if (puVar3[7] != 0) {
        FUN_0c4c80f4();
      }
      uVar2 = FUN_0c4c7f58();
      *puVar3 = 0xffffffff;
      puVar3[1] = uVar2;
      FUN_0c4c7f7c(puVar3);
      piVar11[4] = (int)puVar3;
      *(undefined1 *)(piVar11 + 2) = 1;
      puStack_20 = (undefined4 *)&UNK_0c548a79;
      uVar4 = FUN_0c0ec588((char)piVar8[2],piVar8[3],piVar8[4],puVar3[1]);
      return uVar4;
    }
    activity_widget_create(piVar11[1]);
    FUN_0c4ce900(*(undefined2 *)(*piVar11 + 0xe),0x2c7b0120);
  }
  uVar4 = FUN_0c4ca1c8(0x2c7affb0);
  if (uVar4 < 4) {
    return uVar4;
  }
  uVar2 = 0x2c7b0130;
code_r0x0c0ec318:
  pcStack_1c = (code *)&stack0xfffffff4;
  uVar4 = FUN_0c06aeb8(6,uVar2);
  return uVar4;
}


