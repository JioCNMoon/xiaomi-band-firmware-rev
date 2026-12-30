// FUN_0c4c71e4 @ 0xc4c71e4  (thumb)

void FUN_0c4c71e4(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c0ec354(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  activity_widget_create(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar3 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_0c0ec354(puVar3[1]);
    uVar4 = *puVar3;
    *puVar3 = param_2;
    activity_widget_create(puVar3[1]);
    if (puVar3[3] == 0) {
      uVar2 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar2) {
        uVar4 = 0x2c7af930;
        goto LAB_0c4c724c;
      }
    }
    else {
      uVar2 = FUN_0c4ca1c8(0x2c7af8bc);
      if (2 < uVar2) {
        (*(code *)puVar3[3])(uVar4);
        (*(code *)puVar3[3])(param_2);
        uVar4 = 0x2c7af908;
LAB_0c4c724c:
        FUN_0c06aeb8(6,uVar4);
        return;
      }
    }
  }
  return;
}


