//  @ 0xc18d260  (thumb)

void FUN_0c18d260(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uStack_98;
  uint uStack_90;
  byte bStack_8c;
  char cStack_8b;
  undefined1 uStack_38;
  
  if (param_2 == 0x2c64afbc) {
    bVar1 = (byte)*param_4;
    if (bVar1 == 1) {
      if ((param_4[1] & 6) != 0) {
        iVar8 = (int)cRam200be260;
        create_custom_btn();
        add_list_update();
        list_scroll_pixels(param_1 + 0x18);
        iVar3 = func_0x0c486a24(uRam200bde68,uRam200bde6c,1000000000,0);
        get_worldclock_data();
        iVar4 = func_0x0c486a24(uRam200bde68,uRam200bde6c,1000000000,0);
        uVar11 = iVar4 - iVar3;
        func_0x0c4349c0(&uStack_98,0,0x10);
        uStack_98 = create_worldclock_list();
        uVar10 = (undefined4)((ulonglong)uStack_98 >> 0x20);
        uVar5 = (undefined4)uStack_98;
        bStack_8c = (byte)(((uint)(byte)param_4[1] << 0x1e) >> 0x1f) |
                    (byte)((((uint)(byte)param_4[1] << 0x1d) >> 0x1f) << 1) | bStack_8c & 0xfc;
        uStack_90 = uVar11;
        uVar17 = func_0x0c486a24(uVar5,uVar10,1000000,0);
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        uVar9 = (uint)uVar17;
        iVar15 = uVar9 - uVar11;
        iVar12 = (iVar3 - ((int)uVar11 >> 0x1f)) - (uint)(uVar9 < uVar11);
        iVar3 = func_0x0c0e0ca2(uVar9,iVar3,(int)cRam200be260);
        iVar4 = func_0x0c0e0ca2(iVar15,iVar12,iVar8);
        if (iVar3 == iVar4) {
          lVar18 = func_0x0c486a24(iVar15,iVar12,0xe10,0);
          lVar19 = func_0x0c486a24(uVar5,uVar10,3600000000,0);
          if (lVar18 == lVar19) {
            lVar18 = func_0x0c486a24(iVar15,iVar12,0x3c,0);
            lVar19 = func_0x0c486a24(uVar5,uVar10,60000000,0);
            if (lVar18 != lVar19) {
              cStack_8b = '\x01';
            }
          }
          else {
            cStack_8b = '\x02';
          }
        }
        else {
          cStack_8b = '\x03';
        }
        FUN_0c187aaa(0x2c67305c,*(undefined4 *)(param_1 + 0x10),&uStack_98);
        uVar17 = create_worldclock_list();
        func_0x0c06b0e8(6,0x2c6725ab,0x2c6710c2,(int)(char)*(byte *)((int)param_4 + 5),uVar17,
                        (int)(char)*(byte *)((int)param_4 + 5),uStack_90,cStack_8b);
        if (cStack_8b == '\x03') {
          list_get_num(param_1 + 0x18);
          uVar5 = refresh_cur_watchface();
          watchface_aod_set_data_manager_status(uVar5,uRam200be408);
        }
      }
    }
    else if (bVar1 == 3) {
      func_0x0c4349c0(0x200be3dc,0,0x24);
      puVar7 = param_4;
      for (iVar3 = 0; iVar3 < (int)(uint)(byte)param_4[1]; iVar3 = iVar3 + 1) {
        uVar9 = (uint)(byte)param_4[iVar3 * 2 + 2];
        if (uVar9 == 0x10) {
          iVar4 = 1;
LAB_0c18d42c:
          uStack_98._0_4_ = puVar7[2];
          uStack_98._4_4_ = puVar7[3];
          iVar8 = iVar4 * 0xc;
          *(undefined1 *)(iVar8 + 0x200be3dc) = 1;
          *(uint *)(iVar8 + 0x200be3e0) = (uint)uStack_98;
          *(uint *)(iVar8 + 0x200be3e4) = uStack_98._4_4_;
          func_0x0c06b0e8(6,0x2c6725e1,0x2c670e35,iVar4,(byte)param_4[iVar3 * 2 + 2],
                          *(undefined2 *)((int)param_4 + iVar3 * 8 + 9),(short)puVar7[3]);
        }
        else {
          if (uVar9 < 0x11) {
            if (uVar9 < 2) {
              iVar4 = 0;
              goto LAB_0c18d42c;
            }
          }
          else if (uVar9 - 0x11 < 2) {
            iVar4 = 2;
            goto LAB_0c18d42c;
          }
          func_0x0c06b0e8(3,0x2c6725d1,0x2c670e35);
        }
        puVar7 = puVar7 + 2;
      }
      bRam200be3d8 = (byte)param_4[1];
      uRam200be400 = create_warning_page();
    }
    else if (bVar1 == 0) {
      bRam200be3c2 = (byte)(((uint)(byte)param_4[1] << 0x1e) >> 0x1f);
      func_0x0c06b0e8(6,0x2c6725f6,0x2c6710c2);
    }
  }
  else if (param_2 == 0x2c64a5c0) {
    uVar9 = *param_4;
    uVar11 = (uint)(byte)uVar9;
    if (uVar11 == 0) {
      uStack_98._0_4_ = uVar11;
      uStack_98._4_4_ = uVar11;
      uStack_90 = uVar11;
      iVar3 = func_0x0c2fe30c(0x2c5dab75,1);
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c67260b,0x2c667578,0x2c5dab75,iVar3);
      }
      else {
        uStack_98._0_4_ = CONCAT31(uStack_98._1_3_,9);
        iVar4 = func_0x0c2fe1b4(iVar3,0xe08,&uStack_98);
        if (iVar4 < 0) {
          puVar6 = (undefined4 *)func_0x0c064120();
          uVar10 = *puVar6;
          puVar6 = (undefined4 *)func_0x0c064120();
          uVar5 = func_0x0c068494(*puVar6);
          func_0x0c06b0e8(3,0x2c672621,0x2c667578,uVar10,uVar5);
        }
        func_0x0c2fdba4(iVar3);
      }
      uVar5 = 0x2c67263d;
    }
    else {
      if (uVar11 != 1) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      piVar14 = piRam200be3cc;
      if (0 < iVar3) {
        func_0x0c4349c0(&uStack_98,0,0x68);
        uStack_98._0_4_ = CONCAT31(uStack_98._1_3_,9);
        uStack_90 = CONCAT31(uStack_90._1_3_,(byte)uVar9);
        uStack_38 = 0x2a;
        FUN_0c187aaa(0x2c673004,iVar3,&uStack_98);
        piVar14 = piRam200be3cc;
      }
      while (piVar14 != (int *)0x200be3d0) {
        if ((undefined4 *)piVar14[4] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar14[4])();
        }
        piVar2 = (int *)piVar14[1];
        piVar13 = piVar14;
        if ((int *)piVar14[1] == (int *)0x0) {
          do {
            piVar14 = (int *)piVar13[2];
            bVar16 = piVar13 != (int *)*piVar14;
            piVar13 = piVar14;
          } while (bVar16);
        }
        else {
          do {
            piVar14 = piVar2;
            piVar2 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
        }
      }
      binary_search_dst_data_index(param_1 + 0x18,0);
      binary_search_dst_data_index(param_1 + 0x18,3);
      uVar5 = 0x2c67264b;
    }
    func_0x0c06b0e8(6,uVar5,0x2c6710c2);
  }
  return;
}


