// cmdline @ 0xc276bed  (thumb)

void cmdline(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_3 >> 3 != 0) {
    puVar1 = param_1 + (param_3 >> 3);
    do {
      uVar2 = *param_1;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      *param_2 = uVar2;
      param_2 = param_2 + 1;
    } while (puVar1 != param_1);
  }
  return;
}


