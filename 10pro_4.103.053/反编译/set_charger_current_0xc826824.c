// set_charger_current @ 0xc826824  (thumb)

void set_charger_current(int param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 1) {
    if (*(int *)(param_3 + 0x1f0) != 0) {
      iVar1 = (**(code **)(*(int *)(param_3 + 0x1f0) + 0x38))();
      if (iVar1 == 0) {
        iVar1 = 0x2ccef414;
      }
      (*(code *)0x1c065865)(param_3 + 0x2d4,iVar1);
      return;
    }
  }
  else if (param_1 == 2) {
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)(uint)*param_2;
    }
    (*(code *)0x1c065829)(param_3 + 0x2f4,param_2,param_3,param_4);
    return;
  }
  return;
}


