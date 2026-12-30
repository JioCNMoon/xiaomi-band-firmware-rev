// FUN_0c4dbfac @ 0xc4dbfac  (thumb)

undefined4 FUN_0c4dbfac(ushort *param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  short sVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined2 *puVar12;
  short *psVar13;
  short *psVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar6) {
    draw_alipay_select_list(0x2c7ba94c,0x2c7bac48,uVar2);
  }
  if (param_1[6] + 2 < param_3) {
    iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar16 == 0) {
      return 1;
    }
    draw_alipay_select_list(0x2c7ba988,0x2c7bac48,uVar2,(char)param_1[5],param_1[6] + 2,param_3);
    return 1;
  }
  iVar16 = *(int *)(param_1 + 0x16);
  FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
  if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
  }
  else {
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
    iVar16 = *(int *)(param_1 + 0x16);
    uVar4 = *param_2;
    FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
    puVar11 = *(ushort **)(param_1 + 0xc);
    if (puVar11 == (ushort *)0x0) {
LAB_0c4dc01e:
      activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
      uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
      if (uVar6 < 2) {
        return 1;
      }
      draw_alipay_select_list(0x2c7ba9e0,0x2c7bac48,uVar2,(char)param_1[5]);
      return 1;
    }
    puVar10 = puVar11 + 1;
    puVar11 = puVar10 + *puVar11;
    do {
      if (puVar11 == puVar10) goto LAB_0c4dc01e;
      puVar10 = puVar10 + 1;
    } while (*puVar10 != uVar4);
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
  }
  iVar16 = FUN_0c4dbe58(param_2,param_1,param_3);
  if (iVar16 != 0) {
    iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar16 == 0) {
      return 1;
    }
    draw_alipay_select_list(0x2c7baa2c,0x2c7bac48,uVar2,(char)param_1[5]);
    return 1;
  }
  iVar16 = *(int *)(param_1 + 0x16);
  FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
  if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
LAB_0c4dc0a8:
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
  }
  else {
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
    iVar16 = *(int *)(param_1 + 0x16);
    uVar4 = *param_2;
    FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
    puVar11 = *(ushort **)(param_1 + 0xc);
    if (puVar11 == (ushort *)0x0) goto LAB_0c4dc0a8;
    puVar10 = puVar11 + 1;
    uVar6 = 0;
    do {
      uVar17 = uVar6;
      if (*puVar11 == uVar17) goto LAB_0c4dc0a8;
      puVar10 = puVar10 + 1;
      uVar6 = uVar17 + 1;
    } while (*puVar10 != uVar4);
    puVar11[uVar17 + 2] = 0xffff;
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
  }
  uVar4 = param_1[6];
  uVar3 = param_1[2];
  param_1[3] = param_1[3] + 1;
  uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
  uVar17 = (int)((uint)uVar3 + (uint)uVar4 + -1) / (int)(uint)uVar4 & 0xffff;
  if (3 < uVar6) {
    draw_alipay_select_list(0x2c7baa68,0x2c7bac48,uVar2,param_1[1],*param_1,param_1[3],uVar17);
  }
  if (*param_1 <= uVar17) {
    puVar7 = (undefined1 *)hula_hoop(6);
    if (puVar7 != (undefined1 *)0x0) {
      *(undefined1 *)(param_1 + 7) = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      uVar18 = FUN_0c4daeb8(puVar7 + 2,param_1);
      *(undefined1 *)(param_1 + 7) = 5;
      if ((int)uVar18 == 0) {
        FUN_0c0e0aa0(puVar7,(int)((ulonglong)uVar18 >> 0x20),0);
        iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar16 != 0) {
          draw_alipay_select_list(0x2c7baab0,0x2c7bac48,uVar2);
        }
      }
      else {
        iVar16 = FUN_0c4da720(param_1,puVar7);
        if (iVar16 == 0) {
          FUN_0c0e0aa0(puVar7);
          FUN_0c4dad54(param_1,0);
          return 0;
        }
        FUN_0c0e0aa0(puVar7);
        iVar8 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar8 != 0) {
          draw_alipay_select_list(0x2c7baae8,0x2c7bac48,uVar2,iVar16);
        }
      }
      FUN_0c4dad54(param_1,0);
      return 1;
    }
    iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar16 == 0) {
      return 1;
    }
    uVar15 = 0x4cc;
    goto LAB_0c4dc38a;
  }
  if ((uint)param_1[1] != (uint)*param_1) {
    iVar16 = *(int *)(param_1 + 0x16);
    FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
    if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
LAB_0c4dc21c:
      activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
      goto LAB_0c4dc224;
    }
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
    iVar16 = *(int *)(param_1 + 0x16);
    FUN_0c0ec354(*(undefined4 *)(iVar16 + 0x2f0));
    psVar13 = *(short **)(param_1 + 0xc);
    if (psVar13 == (short *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4dc40a);
      (*pcVar1)();
    }
    sVar5 = *psVar13;
    if (sVar5 != 0) {
      sVar9 = 0;
      psVar14 = psVar13 + 1;
      do {
        psVar14 = psVar14 + 1;
        if (*psVar14 == -1) {
          sVar9 = sVar9 + 1;
        }
      } while (psVar13 + (ushort)(sVar5 - 1) + 2 != psVar14);
      if (sVar5 != sVar9) goto LAB_0c4dc21c;
    }
    activity_widget_create(*(undefined4 *)(iVar16 + 0x2f0));
  }
  puVar12 = *(undefined2 **)(param_1 + 0xc);
  if (puVar12 == (undefined2 *)0x0) {
    iVar16 = hula_hoop(((param_1[6] - 2) * 0x8000 >> 0x10) * 2 + 4);
    *(int *)(param_1 + 0xc) = iVar16;
    if (iVar16 == 0) {
      iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar16 == 0) {
        return 1;
      }
      uVar15 = 0x4fd;
      goto LAB_0c4dc38a;
    }
    *(undefined2 *)(iVar16 + 2) = 1;
    puVar12 = *(undefined2 **)(param_1 + 0xc);
  }
  *puVar12 = 0;
  puVar7 = (undefined1 *)hula_hoop((param_1[6] - 2 & 0xfffe) + 6);
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = 0;
    puVar7[1] = 0;
    iVar16 = FUN_0c4daeb8(puVar7 + 2,param_1);
    if (iVar16 == 0) {
      iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar16 != 0) {
        draw_alipay_select_list(0x2c7b9e68,0x2c7bac48,uVar2);
      }
      FUN_0c0e0aa0(puVar7);
      return 1;
    }
    uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar6) {
      draw_alipay_select_list
                (0x2c7bab34,0x2c7bac48,uVar2,**(undefined2 **)(param_1 + 0xc),
                 (*(undefined2 **)(param_1 + 0xc))[1]);
    }
    uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
    if (4 < uVar6) {
      nfc_bridge_app_msgq_init
                (0x2c7b9f00,*(ushort **)(param_1 + 0xc) + 2,
                 (**(ushort **)(param_1 + 0xc) & 0x7fff) << 1);
    }
    iVar16 = FUN_0c4da720(param_1,puVar7,iVar16);
    if (iVar16 != 0) {
      uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
      if (3 < uVar6) {
        draw_alipay_select_list(0x2c7bab8c,0x2c7bac48,uVar2,iVar16);
      }
      FUN_0c0e0aa0(puVar7);
      return 1;
    }
    uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar6) {
      draw_alipay_select_list(0x2c7b9f6c,0x2c7bac48,uVar2);
    }
    FUN_0c0e0aa0(puVar7);
LAB_0c4dc224:
    complete_page_create(*(undefined4 *)(param_1 + 0xe),6000,param_1);
    uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar6) {
      draw_alipay_select_list(0x2c7b9fac,0x2c7bac48,uVar2,6);
      return 0;
    }
    return 0;
  }
  iVar16 = FUN_0c4ca1c8(0x2c7b98bc);
  if (iVar16 == 0) {
    return 1;
  }
  uVar15 = 0x50c;
LAB_0c4dc38a:
  draw_alipay_select_list(0x2c7b9bfc,0x2c7bac48,uVar2,uVar15);
  return 1;
}


