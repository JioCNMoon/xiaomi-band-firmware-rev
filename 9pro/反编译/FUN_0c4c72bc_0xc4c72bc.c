// FUN_0c4c72bc @ 0xc4c72bc  (thumb)

void FUN_0c4c72bc(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0c0ec354(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  activity_widget_create(param_1[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  iVar3 = *param_1;
  if ((bVar1 & 0xf0) != 0x10) {
    iVar3 = param_1[1];
  }
  FUN_0c0e9410(*(undefined4 *)(iVar3 + 0x10));
  FUN_0c0ec354(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  activity_widget_create(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar4 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar4 = (undefined4 *)*param_1;
    }
    FUN_0c0ec354(puVar4[1]);
    uVar5 = *puVar4;
    *puVar4 = 0;
    activity_widget_create(puVar4[1]);
    if (puVar4[3] == 0) {
      uVar2 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar2) {
        uVar5 = 0x2c7af930;
        goto LAB_0c4c724c;
      }
    }
    else {
      uVar2 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar2) {
        (*(code *)puVar4[3])(uVar5);
        (*(code *)puVar4[3])(0);
        uVar5 = 0x2c7af908;
LAB_0c4c724c:
        FUN_0c06aeb8(6,uVar5);
        return;
      }
    }
  }
  return;
}


