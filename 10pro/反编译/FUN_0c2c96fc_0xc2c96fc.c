// FUN_0c2c96fc @ 0xc2c96fc  (thumb)

void FUN_0c2c96fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined *puVar1;
  
  if (param_5 - 1U < 4) {
    if (*(int *)(param_1 + 0x2e4) == 0) {
      *(undefined **)(param_1 + 0x2e4) = &UNK_0c3863d5;
      if ((int)(*(byte *)(param_1 + 0x17e) + 7) >> 3 == 1) {
        puVar1 = &UNK_0c38659d;
      }
      else {
        puVar1 = &UNK_0c38660d;
      }
      *(undefined **)(param_1 + 0x2e8) = &UNK_0c386499;
      *(undefined **)(param_1 + 0x2f0) = puVar1;
      *(undefined **)(param_1 + 0x2ec) = &UNK_0c386541;
      (**(code **)(param_1 + param_5 * 4 + 0x2e0))(param_2,param_3,param_4);
    }
    else {
      (**(code **)(param_1 + param_5 * 4 + 0x2e0))(param_2,param_3,param_4);
    }
  }
  return;
}


