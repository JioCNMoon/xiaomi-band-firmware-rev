// miwear_unlock_add_cancel_by_hdl @ 0xc4c96c8  (thumb)

void miwear_unlock_add_cancel_by_hdl
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  code *pcVar13;
  
  iVar4 = FUN_0c4cd4ac();
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b0960);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2c7b0c40;
    goto code_r0x0c0ec318;
  }
  puVar9 = *(undefined4 **)(iVar4 + 0x334);
  piVar12 = (int *)(iVar4 + 0x330);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)hula_hoop(0x168);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = *(undefined4 **)(iVar4 + 0x334);
    }
    else {
      func_0x0c4349c0(puVar9,0,0x168);
      puVar9[2] = &UNK_0c54902d;
      puVar9[5] = &UNK_0c548fdd;
      puVar9[3] = &UNK_0c548fd1;
      uVar6 = refresh_pay_nfc_page_for_language();
      puVar9[1] = uVar6;
      FUN_0c4c734c(puVar9);
      puVar9[0x59] = piVar12;
      *puVar9 = 0;
      *(undefined4 **)(iVar4 + 0x334) = puVar9;
    }
  }
  FUN_0c4c7188(piVar12,0x21);
  puVar9[0x58] = param_4;
  if ((param_2 == 0) || ((char)param_3 < '\x01')) {
    *(undefined1 *)(puVar9 + 6) = 0;
  }
  else {
    *(undefined1 *)(puVar9 + 6) = 1;
    func_0x0c4349c0((int)puVar9 + 0x19,0,0x80);
    func_0x0c4349f0((int)puVar9 + 0x19,param_2,param_3);
    *(char *)((int)puVar9 + 0x99) = (char)param_3;
  }
  iVar5 = FUN_0c4c7288(piVar12);
  iVar10 = *(int *)(iVar4 + 0x334);
  pcVar13 = *(code **)(iVar10 + 0x160);
  if (iVar5 == 0) {
    if (pcVar13 != (code *)0x0) {
      uVar8 = 5;
LAB_0c4c9724:
      *(undefined1 *)(iVar10 + 0x10c) = uVar8;
      uVar6 = FUN_0c4c73a8(piVar12);
      (*pcVar13)(uVar6,iVar10 + 0x10c);
    }
  }
  else if (pcVar13 != (code *)0x0) {
    uVar8 = 6;
    goto LAB_0c4c9724;
  }
  miwear_rcvr_unlock_data(puVar9,60000);
  piVar7 = (int *)FUN_0c4c6fd8();
  if (piVar7 == (int *)0x0) {
    *(undefined1 *)(puVar9 + 0x44) = 8;
LAB_0c4c97cc:
    iVar5 = *(int *)(iVar4 + 0x334);
    pcVar13 = *(code **)(iVar5 + 0x160);
    if (pcVar13 != (code *)0x0) {
      *(undefined1 *)(iVar5 + 0x10c) = 8;
      uVar6 = FUN_0c4c73a8(piVar12);
      (*pcVar13)(uVar6,iVar5 + 0x10c);
    }
    FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x344));
    bVar1 = *(byte *)(iVar4 + 0x348);
    activity_widget_create(*(undefined4 *)(iVar4 + 0x344));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar7 = piVar12;
    if ((bVar1 & 0xf0) != 0x10) {
      piVar7 = (int *)(iVar4 + 0x334);
    }
    FUN_0c0e9410(*(undefined4 *)(*piVar7 + 0x10));
    uVar6 = 0;
  }
  else {
    FUN_0c0eb660((int)puVar9 + 0xaa,0x10);
    func_0x0c4349f0(*piVar7 + 2,(int)puVar9 + 0xaa,0x10);
    iVar5 = FUN_0c4d3c74(iVar4 + 0x338,piVar7[1],puVar9 + 0x3f);
    if (iVar5 != 0) {
      iVar5 = FUN_0c4ca1c8(0x2c7b0960);
      if (iVar5 != 0) {
        draw_alipay_select_list(0x2c7b0c6c);
      }
      *(undefined1 *)(puVar9 + 0x44) = 8;
      FUN_0c4c701c(piVar7);
      goto LAB_0c4c97cc;
    }
    cVar2 = *(char *)(puVar9 + 6);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)piVar7 + 9) = 1;
    }
    *(char *)(piVar7 + 2) = cVar2;
    FUN_0c4c6878(param_1,0x1a,0x1e,piVar7);
    FUN_0c4c701c(piVar7);
    uVar6 = 1;
  }
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x344));
  bVar1 = *(byte *)(iVar4 + 0x348);
  activity_widget_create(*(undefined4 *)(iVar4 + 0x344));
  if ((bVar1 & 0xf0) != 0) {
    piVar7 = (int *)(iVar4 + 0x334);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar7 = piVar12;
    }
    puVar9 = (undefined4 *)*piVar7;
    FUN_0c0ec354(puVar9[1]);
    uVar11 = *puVar9;
    *puVar9 = uVar6;
    activity_widget_create(puVar9[1]);
    if (puVar9[3] == 0) {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        uVar6 = 0x2c7af930;
        goto code_r0x0c0ec318;
      }
    }
    else {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        (*(code *)puVar9[3])(uVar11);
        (*(code *)puVar9[3])(uVar6);
        uVar6 = 0x2c7af908;
code_r0x0c0ec318:
        FUN_0c06aeb8(6,uVar6);
        return;
      }
    }
  }
  return;
}


