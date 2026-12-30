// FUN_0c4c8fdc @ 0xc4c8fdc  (thumb)

void FUN_0c4c8fdc(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  
  piVar7 = *(int **)(param_1 + 0x164);
  uVar3 = FUN_0c4ca1c8(0x2c7b0960);
  if (1 < uVar3) {
    draw_alipay_select_list(0x2c7b0970,0x2c7b0d40);
  }
  *(undefined1 *)(param_1 + 0x110) = 3;
  iVar6 = piVar7[1];
  pcVar8 = *(code **)(iVar6 + 0x160);
  if (pcVar8 != (code *)0x0) {
    *(undefined1 *)(iVar6 + 0x10c) = 8;
    uVar4 = FUN_0c4c73a8(piVar7);
    (*pcVar8)(uVar4,iVar6 + 0x10c);
  }
  FUN_0c0ec354(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  activity_widget_create(piVar7[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = piVar7;
  if ((bVar1 & 0xf0) != 0x10) {
    piVar2 = piVar7 + 1;
  }
  FUN_0c0e9410(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c0ec354(piVar7[5]);
  bVar1 = *(byte *)(piVar7 + 6);
  activity_widget_create(piVar7[5]);
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = piVar7 + 1;
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar7;
    }
    puVar5 = (undefined4 *)*piVar2;
    FUN_0c0ec354(puVar5[1]);
    uVar4 = *puVar5;
    *puVar5 = 0;
    activity_widget_create(puVar5[1]);
    if (puVar5[3] == 0) {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        uVar4 = 0x2c7af930;
        goto LAB_0c4c724c;
      }
    }
    else {
      uVar3 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        (*(code *)puVar5[3])(uVar4);
        (*(code *)puVar5[3])(0);
        uVar4 = 0x2c7af908;
LAB_0c4c724c:
        FUN_0c06aeb8(6,uVar4);
        return;
      }
    }
  }
  return;
}


