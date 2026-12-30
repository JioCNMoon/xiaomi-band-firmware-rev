// FUN_0c75257e @ 0xc75257e  (thumb)

void FUN_0c75257e(undefined2 *param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = 0x11f040f;
  uStack_14 = param_4;
  if ((param_2 != 0) && (uStack_14 = *param_1, param_3 = &uStack_18, param_2 < 0x100)) {
    uStack_18 = CONCAT13(1,CONCAT12((char)param_2,0x40f));
    param_3 = &uStack_18;
  }
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(param_3,*(undefined4 *)(param_1 + 2));
  }
  status_init(param_1);
  return;
}


