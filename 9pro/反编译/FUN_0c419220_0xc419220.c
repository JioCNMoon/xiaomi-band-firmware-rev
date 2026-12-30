// FUN_0c419220 @ 0xc419220  (thumb)

undefined1 FUN_0c419220(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar3 = (undefined4 *)(param_1 + 0xc);
  fVar4 = (float)FUN_0c3f0db0(puVar3,*(undefined4 *)(param_1 + 0x20));
  iVar5 = (int)fVar4;
  if (iVar5 < 0x28) {
    city_list_create(3,0x2c769edc,0x2c769eef,0x57,0x2c769edc,iVar5);
    iVar5 = 0x28;
  }
  else if (100 < iVar5) {
    city_list_create(3,0x2c769edc,0x2c769f00,0x57,0x2c769edc,iVar5);
    iVar5 = 100;
  }
  if (*(byte *)(param_1 + 0x24) == 0) {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x20); iVar2 = iVar2 + 1) {
      uVar6 = FUN_0c486028(*puVar3);
      city_list_create(2,0x2c769edc,0x2c769f12,0x49,0x2c769edc,iVar2,uVar6);
      puVar3 = puVar3 + 1;
    }
    if ((0x54 < iVar5) && (*(char *)(param_1 + 0x22d) == '\0')) {
      city_list_create(2,0x2c769edc,0x2c769f23,0x49,0x2c769edc);
      return 0;
    }
    uVar1 = 0x2c769f37;
  }
  else {
    iVar2 = 0;
    if ((int)(uint)*(byte *)(param_1 + 0x24) <= iVar5) {
      return 0;
    }
    for (; iVar2 < *(int *)(param_1 + 0x20); iVar2 = iVar2 + 1) {
      uVar6 = FUN_0c486028(*puVar3);
      city_list_create(2,0x2c769edc,0x2c769f12,0x49,0x2c769edc,iVar2,uVar6);
      puVar3 = puVar3 + 1;
    }
    uVar1 = 0x2c769f4b;
  }
  city_list_create(2,0x2c769edc,uVar1,0x49,0x2c769edc);
  *(char *)(param_1 + 0x24) = (char)iVar5;
  if (*(int *)(param_1 + 4) != 0) {
    city_list_create(2,0x2c769edc,0x2c769f5f,0x49,0x2c769edc);
    (**(code **)(param_1 + 4))(0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
  }
  return 1;
}


