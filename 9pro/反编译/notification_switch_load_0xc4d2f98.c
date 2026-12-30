// notification_switch_load @ 0xc4d2f98  (thumb)

void notification_switch_load
               (undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
               undefined2 param_5,int param_6,char param_7,undefined4 param_8)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined1 auStack_48 [36];
  
  iVar4 = FUN_0c4cd4ac();
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2c7b4e74;
    goto draw_alipay_select_list;
  }
  puVar12 = *(undefined4 **)(iVar4 + 0x330);
  piVar10 = (int *)(iVar4 + 0x330);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)hula_hoop(0x220);
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = *(undefined4 **)(iVar4 + 0x330);
    }
    else {
      func_0x0c4349c0(puVar12,0,0x220);
      puVar12[2] = &UNK_0c5525d5;
      puVar12[5] = &UNK_0c5524f5;
      puVar12[3] = &UNK_0c5524e9;
      uVar6 = refresh_pay_nfc_page_for_language();
      puVar12[1] = uVar6;
      FUN_0c4c734c(puVar12);
      puVar12[0x87] = piVar10;
      *puVar12 = 0;
      *(undefined4 **)(iVar4 + 0x330) = puVar12;
    }
  }
  FUN_0c4c7188(piVar10,0x12);
  if (param_2 == 0) {
    FUN_0c0669b4(puVar12 + 0x67,0x2c7b855c);
  }
  else {
    FUN_0c0669b4(puVar12 + 0x67,param_2);
  }
  *(undefined1 *)((int)puVar12 + 0x1bb) = param_3;
  puVar12[0x6f] = param_4;
  *(undefined2 *)(puVar12 + 0x70) = param_5;
  puVar12[0x86] = param_8;
  if ((param_6 == 0) || (param_7 < '\x01')) {
    *(undefined1 *)((int)puVar12 + 0xf9) = 0;
  }
  else {
    *(undefined1 *)((int)puVar12 + 0xf9) = 1;
    func_0x0c4349c0((int)puVar12 + 0xfa,0,0x80);
    func_0x0c4349f0((int)puVar12 + 0xfa,param_6,param_7);
    *(char *)((int)puVar12 + 0x17a) = param_7;
  }
  *(undefined1 *)(puVar12 + 0x3e) = 0;
  iVar5 = FUN_0c4c7288(piVar10);
  iVar9 = *(int *)(iVar4 + 0x330);
  pcVar11 = *(code **)(iVar9 + 0x218);
  if (iVar5 == 0) {
    if (pcVar11 != (code *)0x0) {
      uVar8 = 1;
LAB_0c4d3030:
      *(undefined1 *)(iVar9 + 0x1c4) = uVar8;
      uVar6 = FUN_0c4c73a8(piVar10);
      (*pcVar11)(uVar6,iVar9 + 0x1c4);
    }
  }
  else if (pcVar11 != (code *)0x0) {
    uVar8 = 2;
    goto LAB_0c4d3030;
  }
  miwear_rcvr_unlock_data(puVar12,15000);
  puVar7 = (undefined1 *)FUN_0c4c6e68();
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = *(undefined1 *)((int)puVar12 + 0xf9);
    *(undefined4 *)(puVar7 + 4) = 0;
    iVar4 = FUN_0c0e7820(auStack_48,0x1f);
    if (iVar4 != 0) {
      FUN_0c0669b4(auStack_48,0x2c7b0a88);
    }
    FUN_0c0669b4(*(undefined4 *)(puVar7 + 8),auStack_48);
    *(undefined2 *)(puVar7 + 0xe) = uRam200a1740;
    puVar7[0xc] = 1;
    FUN_0c4c6878(param_1,0x11,0xb,puVar7);
    FUN_0c4c6e98(puVar7);
    FUN_0c4c71e4(piVar10,1);
    return;
  }
  *(undefined1 *)(puVar12 + 0x72) = 8;
  iVar5 = *(int *)(iVar4 + 0x330);
  pcVar11 = *(code **)(iVar5 + 0x218);
  if (pcVar11 != (code *)0x0) {
    *(undefined1 *)(iVar5 + 0x1c4) = 4;
    uVar6 = FUN_0c4c73a8(piVar10);
    (*pcVar11)(uVar6,iVar5 + 0x1c4);
  }
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x344));
  bVar1 = *(byte *)(iVar4 + 0x348);
  activity_widget_create(*(undefined4 *)(iVar4 + 0x344));
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = piVar10;
  if ((bVar1 & 0xf0) != 0x10) {
    piVar2 = (int *)(iVar4 + 0x334);
  }
  FUN_0c0e9410(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x344));
  bVar1 = *(byte *)(iVar4 + 0x348);
  activity_widget_create(*(undefined4 *)(iVar4 + 0x344));
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = (int *)(iVar4 + 0x334);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar10;
    }
    puVar12 = (undefined4 *)*piVar2;
    FUN_0c0ec354(puVar12[1]);
    uVar6 = *puVar12;
    *puVar12 = 0;
    activity_widget_create(puVar12[1]);
    if (puVar12[3] == 0) {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        uVar6 = 0x2c7af930;
        goto draw_alipay_select_list;
      }
    }
    else {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        (*(code *)puVar12[3])(uVar6);
        (*(code *)puVar12[3])(0);
        uVar6 = 0x2c7af908;
draw_alipay_select_list:
        FUN_0c06aeb8(6,uVar6);
        return;
      }
    }
  }
  return;
}


