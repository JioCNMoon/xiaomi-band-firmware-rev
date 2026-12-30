// FUN_0c4db000 @ 0xc4db000  (thumb)

undefined4 FUN_0c4db000(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  undefined2 *puVar10;
  int iVar11;
  
  iVar11 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar11 + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
    if (1 < uVar4) {
      draw_alipay_select_list(0x2c7b9da4,0x2c7bac28,uVar2,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    FUN_0c0ec354(*(undefined4 *)(iVar11 + 0x2f0));
    if ((*(short **)(param_1 + 0x18) == (short *)0x0) || (**(short **)(param_1 + 0x18) == 0)) {
      activity_widget_create(*(undefined4 *)(iVar11 + 0x2f0));
    }
    else {
      activity_widget_create(*(undefined4 *)(iVar11 + 0x2f0));
      iVar11 = *(int *)(param_1 + 0x2c);
      FUN_0c0ec354(*(undefined4 *)(iVar11 + 0x2f0));
      psVar8 = *(short **)(param_1 + 0x18);
      if (psVar8 == (short *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4db22c);
        (*pcVar1)();
      }
      sVar3 = *psVar8;
      if (sVar3 != 0) {
        sVar7 = 0;
        psVar9 = psVar8 + 1;
        do {
          psVar9 = psVar9 + 1;
          if (*psVar9 == -1) {
            sVar7 = sVar7 + 1;
          }
        } while (psVar9 != psVar8 + (ushort)(sVar3 - 1) + 2);
        if (sVar7 != sVar3) {
          activity_widget_create(*(undefined4 *)(iVar11 + 0x2f0));
          uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (1 < uVar4) {
            draw_alipay_select_list(0x2c7b9dfc,0x2c7bac28,uVar2,*(undefined1 *)(param_1 + 10));
          }
          goto LAB_0c4db098;
        }
      }
      activity_widget_create(*(undefined4 *)(iVar11 + 0x2f0));
    }
    puVar10 = *(undefined2 **)(param_1 + 0x18);
    if (puVar10 == (undefined2 *)0x0) {
      iVar11 = hula_hoop(((*(ushort *)(param_1 + 0xc) - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(param_1 + 0x18) = iVar11;
      if (iVar11 == 0) {
        iVar11 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar11 != 0) {
          draw_alipay_select_list(0x2c7b9bfc,0x2c7bac28,uVar2,0x555);
        }
        goto LAB_0c4db098;
      }
      *(undefined2 *)(iVar11 + 2) = 1;
      puVar10 = *(undefined2 **)(param_1 + 0x18);
    }
    *puVar10 = 0;
    if (*(short *)(param_1 + 6) != 0) {
      *(undefined2 *)(param_1 + 6) = 0;
      puVar5 = (undefined1 *)hula_hoop(*(ushort *)(param_1 + 0xc) + 2);
      if (puVar5 == (undefined1 *)0x0) {
        iVar11 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar11 != 0) {
          draw_alipay_select_list(0x2c7b9bfc,0x2c7bac28,uVar2,0x564);
        }
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        iVar11 = FUN_0c4daeb8(puVar5 + 2,param_1);
        if (iVar11 == 0) {
          iVar11 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar11 != 0) {
            draw_alipay_select_list(0x2c7b9e68,0x2c7bac28,uVar2);
          }
        }
        else {
          uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (1 < uVar4) {
            draw_alipay_select_list
                      (0x2c7b9e9c,0x2c7bac28,uVar2,*(undefined1 *)(param_1 + 10),
                       *(undefined2 *)(*(int *)(param_1 + 0x18) + 2));
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (4 < uVar4) {
            nfc_bridge_app_msgq_init
                      (0x2c7b9f00,*(ushort **)(param_1 + 0x18) + 2,
                       (**(ushort **)(param_1 + 0x18) & 0x7fff) << 1);
          }
          iVar11 = FUN_0c4da720(param_1,puVar5,iVar11);
          if (iVar11 == 0) {
            FUN_0c0e0aa0(puVar5);
            uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
            if (3 < uVar4) {
              draw_alipay_select_list(0x2c7b9f6c,0x2c7bac28,uVar2);
            }
            complete_page_create(*(undefined4 *)(param_1 + 0x1c),6000,param_1);
            uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
            if (uVar4 < 4) {
              return 0;
            }
            draw_alipay_select_list(0x2c7b9fac,0x2c7bac28,uVar2,6);
            return 0;
          }
          iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7b9f28,0x2c7bac28,uVar2,iVar11);
          }
        }
        FUN_0c0e0aa0(puVar5);
      }
    }
  }
LAB_0c4db098:
  uVar4 = FUN_0c4ca1c8(0x2c7b98bc);
  if (1 < uVar4) {
    draw_alipay_select_list(0x2c7b9fec,0x2c7bac28,uVar2,*(undefined1 *)(param_1 + 10));
  }
  FUN_0c4dad54(param_1,2);
  return 2;
}


